#ifndef HARL_HPP
# define HARL_HPP

# include <string>

class	Harl {

	public:
		typedef void (Harl::*messages)(void);
		typedef enum e_levels {
			DEBUG,
			INFO,
			WARNING,
			ERROR,
			INVALID
		}	t_levels;

		Harl(void);
		~Harl(void);

		void	complain(std::string level);
		t_levels	filter(std::string level);

	private:
		struct msgName {
			const char	*name;
			messages	msg;
		};
		static msgName	_level[4];

		void		_debug(void);
		void		_info(void);
		void		_warning(void);
		void		_error(void);
};

#endif

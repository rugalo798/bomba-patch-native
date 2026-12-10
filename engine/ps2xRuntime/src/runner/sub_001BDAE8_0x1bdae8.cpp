#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_001BDAE8
// Address: 0x1bdae8 - 0x1bdf60
void sub_001BDAE8_0x1bdae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BDAE8_0x1bdae8");
#endif

    switch (ctx->pc) {
        case 0x1bdae8u: goto label_1bdae8;
        case 0x1bdaecu: goto label_1bdaec;
        case 0x1bdaf0u: goto label_1bdaf0;
        case 0x1bdaf4u: goto label_1bdaf4;
        case 0x1bdaf8u: goto label_1bdaf8;
        case 0x1bdafcu: goto label_1bdafc;
        case 0x1bdb00u: goto label_1bdb00;
        case 0x1bdb04u: goto label_1bdb04;
        case 0x1bdb08u: goto label_1bdb08;
        case 0x1bdb0cu: goto label_1bdb0c;
        case 0x1bdb10u: goto label_1bdb10;
        case 0x1bdb14u: goto label_1bdb14;
        case 0x1bdb18u: goto label_1bdb18;
        case 0x1bdb1cu: goto label_1bdb1c;
        case 0x1bdb20u: goto label_1bdb20;
        case 0x1bdb24u: goto label_1bdb24;
        case 0x1bdb28u: goto label_1bdb28;
        case 0x1bdb2cu: goto label_1bdb2c;
        case 0x1bdb30u: goto label_1bdb30;
        case 0x1bdb34u: goto label_1bdb34;
        case 0x1bdb38u: goto label_1bdb38;
        case 0x1bdb3cu: goto label_1bdb3c;
        case 0x1bdb40u: goto label_1bdb40;
        case 0x1bdb44u: goto label_1bdb44;
        case 0x1bdb48u: goto label_1bdb48;
        case 0x1bdb4cu: goto label_1bdb4c;
        case 0x1bdb50u: goto label_1bdb50;
        case 0x1bdb54u: goto label_1bdb54;
        case 0x1bdb58u: goto label_1bdb58;
        case 0x1bdb5cu: goto label_1bdb5c;
        case 0x1bdb60u: goto label_1bdb60;
        case 0x1bdb64u: goto label_1bdb64;
        case 0x1bdb68u: goto label_1bdb68;
        case 0x1bdb6cu: goto label_1bdb6c;
        case 0x1bdb70u: goto label_1bdb70;
        case 0x1bdb74u: goto label_1bdb74;
        case 0x1bdb78u: goto label_1bdb78;
        case 0x1bdb7cu: goto label_1bdb7c;
        case 0x1bdb80u: goto label_1bdb80;
        case 0x1bdb84u: goto label_1bdb84;
        case 0x1bdb88u: goto label_1bdb88;
        case 0x1bdb8cu: goto label_1bdb8c;
        case 0x1bdb90u: goto label_1bdb90;
        case 0x1bdb94u: goto label_1bdb94;
        case 0x1bdb98u: goto label_1bdb98;
        case 0x1bdb9cu: goto label_1bdb9c;
        case 0x1bdba0u: goto label_1bdba0;
        case 0x1bdba4u: goto label_1bdba4;
        case 0x1bdba8u: goto label_1bdba8;
        case 0x1bdbacu: goto label_1bdbac;
        case 0x1bdbb0u: goto label_1bdbb0;
        case 0x1bdbb4u: goto label_1bdbb4;
        case 0x1bdbb8u: goto label_1bdbb8;
        case 0x1bdbbcu: goto label_1bdbbc;
        case 0x1bdbc0u: goto label_1bdbc0;
        case 0x1bdbc4u: goto label_1bdbc4;
        case 0x1bdbc8u: goto label_1bdbc8;
        case 0x1bdbccu: goto label_1bdbcc;
        case 0x1bdbd0u: goto label_1bdbd0;
        case 0x1bdbd4u: goto label_1bdbd4;
        case 0x1bdbd8u: goto label_1bdbd8;
        case 0x1bdbdcu: goto label_1bdbdc;
        case 0x1bdbe0u: goto label_1bdbe0;
        case 0x1bdbe4u: goto label_1bdbe4;
        case 0x1bdbe8u: goto label_1bdbe8;
        case 0x1bdbecu: goto label_1bdbec;
        case 0x1bdbf0u: goto label_1bdbf0;
        case 0x1bdbf4u: goto label_1bdbf4;
        case 0x1bdbf8u: goto label_1bdbf8;
        case 0x1bdbfcu: goto label_1bdbfc;
        case 0x1bdc00u: goto label_1bdc00;
        case 0x1bdc04u: goto label_1bdc04;
        case 0x1bdc08u: goto label_1bdc08;
        case 0x1bdc0cu: goto label_1bdc0c;
        case 0x1bdc10u: goto label_1bdc10;
        case 0x1bdc14u: goto label_1bdc14;
        case 0x1bdc18u: goto label_1bdc18;
        case 0x1bdc1cu: goto label_1bdc1c;
        case 0x1bdc20u: goto label_1bdc20;
        case 0x1bdc24u: goto label_1bdc24;
        case 0x1bdc28u: goto label_1bdc28;
        case 0x1bdc2cu: goto label_1bdc2c;
        case 0x1bdc30u: goto label_1bdc30;
        case 0x1bdc34u: goto label_1bdc34;
        case 0x1bdc38u: goto label_1bdc38;
        case 0x1bdc3cu: goto label_1bdc3c;
        case 0x1bdc40u: goto label_1bdc40;
        case 0x1bdc44u: goto label_1bdc44;
        case 0x1bdc48u: goto label_1bdc48;
        case 0x1bdc4cu: goto label_1bdc4c;
        case 0x1bdc50u: goto label_1bdc50;
        case 0x1bdc54u: goto label_1bdc54;
        case 0x1bdc58u: goto label_1bdc58;
        case 0x1bdc5cu: goto label_1bdc5c;
        case 0x1bdc60u: goto label_1bdc60;
        case 0x1bdc64u: goto label_1bdc64;
        case 0x1bdc68u: goto label_1bdc68;
        case 0x1bdc6cu: goto label_1bdc6c;
        case 0x1bdc70u: goto label_1bdc70;
        case 0x1bdc74u: goto label_1bdc74;
        case 0x1bdc78u: goto label_1bdc78;
        case 0x1bdc7cu: goto label_1bdc7c;
        case 0x1bdc80u: goto label_1bdc80;
        case 0x1bdc84u: goto label_1bdc84;
        case 0x1bdc88u: goto label_1bdc88;
        case 0x1bdc8cu: goto label_1bdc8c;
        case 0x1bdc90u: goto label_1bdc90;
        case 0x1bdc94u: goto label_1bdc94;
        case 0x1bdc98u: goto label_1bdc98;
        case 0x1bdc9cu: goto label_1bdc9c;
        case 0x1bdca0u: goto label_1bdca0;
        case 0x1bdca4u: goto label_1bdca4;
        case 0x1bdca8u: goto label_1bdca8;
        case 0x1bdcacu: goto label_1bdcac;
        case 0x1bdcb0u: goto label_1bdcb0;
        case 0x1bdcb4u: goto label_1bdcb4;
        case 0x1bdcb8u: goto label_1bdcb8;
        case 0x1bdcbcu: goto label_1bdcbc;
        case 0x1bdcc0u: goto label_1bdcc0;
        case 0x1bdcc4u: goto label_1bdcc4;
        case 0x1bdcc8u: goto label_1bdcc8;
        case 0x1bdcccu: goto label_1bdccc;
        case 0x1bdcd0u: goto label_1bdcd0;
        case 0x1bdcd4u: goto label_1bdcd4;
        case 0x1bdcd8u: goto label_1bdcd8;
        case 0x1bdcdcu: goto label_1bdcdc;
        case 0x1bdce0u: goto label_1bdce0;
        case 0x1bdce4u: goto label_1bdce4;
        case 0x1bdce8u: goto label_1bdce8;
        case 0x1bdcecu: goto label_1bdcec;
        case 0x1bdcf0u: goto label_1bdcf0;
        case 0x1bdcf4u: goto label_1bdcf4;
        case 0x1bdcf8u: goto label_1bdcf8;
        case 0x1bdcfcu: goto label_1bdcfc;
        case 0x1bdd00u: goto label_1bdd00;
        case 0x1bdd04u: goto label_1bdd04;
        case 0x1bdd08u: goto label_1bdd08;
        case 0x1bdd0cu: goto label_1bdd0c;
        case 0x1bdd10u: goto label_1bdd10;
        case 0x1bdd14u: goto label_1bdd14;
        case 0x1bdd18u: goto label_1bdd18;
        case 0x1bdd1cu: goto label_1bdd1c;
        case 0x1bdd20u: goto label_1bdd20;
        case 0x1bdd24u: goto label_1bdd24;
        case 0x1bdd28u: goto label_1bdd28;
        case 0x1bdd2cu: goto label_1bdd2c;
        case 0x1bdd30u: goto label_1bdd30;
        case 0x1bdd34u: goto label_1bdd34;
        case 0x1bdd38u: goto label_1bdd38;
        case 0x1bdd3cu: goto label_1bdd3c;
        case 0x1bdd40u: goto label_1bdd40;
        case 0x1bdd44u: goto label_1bdd44;
        case 0x1bdd48u: goto label_1bdd48;
        case 0x1bdd4cu: goto label_1bdd4c;
        case 0x1bdd50u: goto label_1bdd50;
        case 0x1bdd54u: goto label_1bdd54;
        case 0x1bdd58u: goto label_1bdd58;
        case 0x1bdd5cu: goto label_1bdd5c;
        case 0x1bdd60u: goto label_1bdd60;
        case 0x1bdd64u: goto label_1bdd64;
        case 0x1bdd68u: goto label_1bdd68;
        case 0x1bdd6cu: goto label_1bdd6c;
        case 0x1bdd70u: goto label_1bdd70;
        case 0x1bdd74u: goto label_1bdd74;
        case 0x1bdd78u: goto label_1bdd78;
        case 0x1bdd7cu: goto label_1bdd7c;
        case 0x1bdd80u: goto label_1bdd80;
        case 0x1bdd84u: goto label_1bdd84;
        case 0x1bdd88u: goto label_1bdd88;
        case 0x1bdd8cu: goto label_1bdd8c;
        case 0x1bdd90u: goto label_1bdd90;
        case 0x1bdd94u: goto label_1bdd94;
        case 0x1bdd98u: goto label_1bdd98;
        case 0x1bdd9cu: goto label_1bdd9c;
        case 0x1bdda0u: goto label_1bdda0;
        case 0x1bdda4u: goto label_1bdda4;
        case 0x1bdda8u: goto label_1bdda8;
        case 0x1bddacu: goto label_1bddac;
        case 0x1bddb0u: goto label_1bddb0;
        case 0x1bddb4u: goto label_1bddb4;
        case 0x1bddb8u: goto label_1bddb8;
        case 0x1bddbcu: goto label_1bddbc;
        case 0x1bddc0u: goto label_1bddc0;
        case 0x1bddc4u: goto label_1bddc4;
        case 0x1bddc8u: goto label_1bddc8;
        case 0x1bddccu: goto label_1bddcc;
        case 0x1bddd0u: goto label_1bddd0;
        case 0x1bddd4u: goto label_1bddd4;
        case 0x1bddd8u: goto label_1bddd8;
        case 0x1bdddcu: goto label_1bdddc;
        case 0x1bdde0u: goto label_1bdde0;
        case 0x1bdde4u: goto label_1bdde4;
        case 0x1bdde8u: goto label_1bdde8;
        case 0x1bddecu: goto label_1bddec;
        case 0x1bddf0u: goto label_1bddf0;
        case 0x1bddf4u: goto label_1bddf4;
        case 0x1bddf8u: goto label_1bddf8;
        case 0x1bddfcu: goto label_1bddfc;
        case 0x1bde00u: goto label_1bde00;
        case 0x1bde04u: goto label_1bde04;
        case 0x1bde08u: goto label_1bde08;
        case 0x1bde0cu: goto label_1bde0c;
        case 0x1bde10u: goto label_1bde10;
        case 0x1bde14u: goto label_1bde14;
        case 0x1bde18u: goto label_1bde18;
        case 0x1bde1cu: goto label_1bde1c;
        case 0x1bde20u: goto label_1bde20;
        case 0x1bde24u: goto label_1bde24;
        case 0x1bde28u: goto label_1bde28;
        case 0x1bde2cu: goto label_1bde2c;
        case 0x1bde30u: goto label_1bde30;
        case 0x1bde34u: goto label_1bde34;
        case 0x1bde38u: goto label_1bde38;
        case 0x1bde3cu: goto label_1bde3c;
        case 0x1bde40u: goto label_1bde40;
        case 0x1bde44u: goto label_1bde44;
        case 0x1bde48u: goto label_1bde48;
        case 0x1bde4cu: goto label_1bde4c;
        case 0x1bde50u: goto label_1bde50;
        case 0x1bde54u: goto label_1bde54;
        case 0x1bde58u: goto label_1bde58;
        case 0x1bde5cu: goto label_1bde5c;
        case 0x1bde60u: goto label_1bde60;
        case 0x1bde64u: goto label_1bde64;
        case 0x1bde68u: goto label_1bde68;
        case 0x1bde6cu: goto label_1bde6c;
        case 0x1bde70u: goto label_1bde70;
        case 0x1bde74u: goto label_1bde74;
        case 0x1bde78u: goto label_1bde78;
        case 0x1bde7cu: goto label_1bde7c;
        case 0x1bde80u: goto label_1bde80;
        case 0x1bde84u: goto label_1bde84;
        case 0x1bde88u: goto label_1bde88;
        case 0x1bde8cu: goto label_1bde8c;
        case 0x1bde90u: goto label_1bde90;
        case 0x1bde94u: goto label_1bde94;
        case 0x1bde98u: goto label_1bde98;
        case 0x1bde9cu: goto label_1bde9c;
        case 0x1bdea0u: goto label_1bdea0;
        case 0x1bdea4u: goto label_1bdea4;
        case 0x1bdea8u: goto label_1bdea8;
        case 0x1bdeacu: goto label_1bdeac;
        case 0x1bdeb0u: goto label_1bdeb0;
        case 0x1bdeb4u: goto label_1bdeb4;
        case 0x1bdeb8u: goto label_1bdeb8;
        case 0x1bdebcu: goto label_1bdebc;
        case 0x1bdec0u: goto label_1bdec0;
        case 0x1bdec4u: goto label_1bdec4;
        case 0x1bdec8u: goto label_1bdec8;
        case 0x1bdeccu: goto label_1bdecc;
        case 0x1bded0u: goto label_1bded0;
        case 0x1bded4u: goto label_1bded4;
        case 0x1bded8u: goto label_1bded8;
        case 0x1bdedcu: goto label_1bdedc;
        case 0x1bdee0u: goto label_1bdee0;
        case 0x1bdee4u: goto label_1bdee4;
        case 0x1bdee8u: goto label_1bdee8;
        case 0x1bdeecu: goto label_1bdeec;
        case 0x1bdef0u: goto label_1bdef0;
        case 0x1bdef4u: goto label_1bdef4;
        case 0x1bdef8u: goto label_1bdef8;
        case 0x1bdefcu: goto label_1bdefc;
        case 0x1bdf00u: goto label_1bdf00;
        case 0x1bdf04u: goto label_1bdf04;
        case 0x1bdf08u: goto label_1bdf08;
        case 0x1bdf0cu: goto label_1bdf0c;
        case 0x1bdf10u: goto label_1bdf10;
        case 0x1bdf14u: goto label_1bdf14;
        case 0x1bdf18u: goto label_1bdf18;
        case 0x1bdf1cu: goto label_1bdf1c;
        case 0x1bdf20u: goto label_1bdf20;
        case 0x1bdf24u: goto label_1bdf24;
        case 0x1bdf28u: goto label_1bdf28;
        case 0x1bdf2cu: goto label_1bdf2c;
        case 0x1bdf30u: goto label_1bdf30;
        case 0x1bdf34u: goto label_1bdf34;
        case 0x1bdf38u: goto label_1bdf38;
        case 0x1bdf3cu: goto label_1bdf3c;
        case 0x1bdf40u: goto label_1bdf40;
        case 0x1bdf44u: goto label_1bdf44;
        case 0x1bdf48u: goto label_1bdf48;
        case 0x1bdf4cu: goto label_1bdf4c;
        case 0x1bdf50u: goto label_1bdf50;
        case 0x1bdf54u: goto label_1bdf54;
        case 0x1bdf58u: goto label_1bdf58;
        case 0x1bdf5cu: goto label_1bdf5c;
        default: break;
    }

    ctx->pc = 0x1bdae8u;

label_1bdae8:
    // 0x1bdae8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1bdae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_1bdaec:
    // 0x1bdaec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1bdaecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bdaf0:
    // 0x1bdaf0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1bdaf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1bdaf4:
    // 0x1bdaf4: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x1bdaf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
label_1bdaf8:
    // 0x1bdaf8: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1bdaf8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1bdafc:
    // 0x1bdafc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bdafcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1bdb00:
    // 0x1bdb00: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1bdb00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1bdb04:
    // 0x1bdb04: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1bdb04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_1bdb08:
    // 0x1bdb08: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1bdb08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_1bdb0c:
    // 0x1bdb0c: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1bdb0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_1bdb10:
    // 0x1bdb10: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x1bdb10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
label_1bdb14:
    // 0x1bdb14: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1bdb14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_1bdb18:
    // 0x1bdb18: 0x8ed20008  lw          $s2, 0x8($s6)
    ctx->pc = 0x1bdb18u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_1bdb1c:
    // 0x1bdb1c: 0x124000df  beqz        $s2, . + 4 + (0xDF << 2)
label_1bdb20:
    if (ctx->pc == 0x1BDB20u) {
        ctx->pc = 0x1BDB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDB1Cu;
        // 0x1bdb20: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDB24u;
        goto label_1bdb24;
    }
    ctx->pc = 0x1BDB1Cu;
    {
        const bool branch_taken_0x1bdb1c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BDB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDB1Cu;
        // 0x1bdb20: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdb1c) {
            ctx->pc = 0x1BDE9Cu;
            goto label_1bde9c;
        }
    }
    ctx->pc = 0x1BDB24u;
label_1bdb24:
    // 0x1bdb24: 0x9623000c  lhu         $v1, 0xC($s1)
    ctx->pc = 0x1bdb24u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
label_1bdb28:
    // 0x1bdb28: 0x30620008  andi        $v0, $v1, 0x8
    ctx->pc = 0x1bdb28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
label_1bdb2c:
    // 0x1bdb2c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_1bdb30:
    if (ctx->pc == 0x1BDB30u) {
        ctx->pc = 0x1BDB34u;
        goto label_1bdb34;
    }
    ctx->pc = 0x1BDB2Cu;
    {
        const bool branch_taken_0x1bdb2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bdb2c) {
            ctx->pc = 0x1BDB40u;
            goto label_1bdb40;
        }
    }
    ctx->pc = 0x1BDB34u;
label_1bdb34:
    // 0x1bdb34: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x1bdb34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_1bdb38:
    // 0x1bdb38: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_1bdb3c:
    if (ctx->pc == 0x1BDB3Cu) {
        ctx->pc = 0x1BDB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDB38u;
        // 0x1bdb3c: 0x30620002  andi        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDB40u;
        goto label_1bdb40;
    }
    ctx->pc = 0x1BDB38u;
    {
        const bool branch_taken_0x1bdb38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BDB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDB38u;
        // 0x1bdb3c: 0x30620002  andi        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdb38) {
            ctx->pc = 0x1BDB58u;
            goto label_1bdb58;
        }
    }
    ctx->pc = 0x1BDB40u;
label_1bdb40:
    // 0x1bdb40: 0xc070eaa  jal         func_1C3AA8
label_1bdb44:
    if (ctx->pc == 0x1BDB44u) {
        ctx->pc = 0x1BDB48u;
        goto label_1bdb48;
    }
    ctx->pc = 0x1BDB40u;
    SET_GPR_U32(ctx, 31, 0x1BDB48u);
    ctx->pc = 0x1C3AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3AA8u, 0x1BDB40u, 0x1BDB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDB48u;
label_1bdb48:
    // 0x1bdb48: 0x144000d4  bnez        $v0, . + 4 + (0xD4 << 2)
label_1bdb4c:
    if (ctx->pc == 0x1BDB4Cu) {
        ctx->pc = 0x1BDB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDB48u;
        // 0x1bdb4c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDB50u;
        goto label_1bdb50;
    }
    ctx->pc = 0x1BDB48u;
    {
        const bool branch_taken_0x1bdb48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BDB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDB48u;
        // 0x1bdb4c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdb48) {
            ctx->pc = 0x1BDE9Cu;
            goto label_1bde9c;
        }
    }
    ctx->pc = 0x1BDB50u;
label_1bdb50:
    // 0x1bdb50: 0x9623000c  lhu         $v1, 0xC($s1)
    ctx->pc = 0x1bdb50u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
label_1bdb54:
    // 0x1bdb54: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x1bdb54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_1bdb58:
    // 0x1bdb58: 0x8ed40000  lw          $s4, 0x0($s6)
    ctx->pc = 0x1bdb58u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_1bdb5c:
    // 0x1bdb5c: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
label_1bdb60:
    if (ctx->pc == 0x1BDB60u) {
        ctx->pc = 0x1BDB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDB5Cu;
        // 0x1bdb60: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDB64u;
        goto label_1bdb64;
    }
    ctx->pc = 0x1BDB5Cu;
    {
        const bool branch_taken_0x1bdb5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BDB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDB5Cu;
        // 0x1bdb60: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdb5c) {
            ctx->pc = 0x1BDBD8u;
            goto label_1bdbd8;
        }
    }
    ctx->pc = 0x1BDB64u;
label_1bdb64:
    // 0x1bdb64: 0x24150400  addiu       $s5, $zero, 0x400
    ctx->pc = 0x1bdb64u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_1bdb68:
    // 0x1bdb68: 0x56400009  bnel        $s2, $zero, . + 4 + (0x9 << 2)
label_1bdb6c:
    if (ctx->pc == 0x1BDB6Cu) {
        ctx->pc = 0x1BDB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDB68u;
        // 0x1bdb6c: 0x2e430401  sltiu       $v1, $s2, 0x401 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)1025) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDB70u;
        goto label_1bdb70;
    }
    ctx->pc = 0x1BDB68u;
    {
        const bool branch_taken_0x1bdb68 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bdb68) {
            ctx->pc = 0x1BDB6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BDB68u;
            // 0x1bdb6c: 0x2e430401  sltiu       $v1, $s2, 0x401 (Delay Slot)
            SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)1025) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BDB90u;
            goto label_1bdb90;
        }
    }
    ctx->pc = 0x1BDB70u;
label_1bdb70:
    // 0x1bdb70: 0x8e920004  lw          $s2, 0x4($s4)
    ctx->pc = 0x1bdb70u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_1bdb74:
    // 0x1bdb74: 0x8e930000  lw          $s3, 0x0($s4)
    ctx->pc = 0x1bdb74u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_1bdb78:
    // 0x1bdb78: 0x0  nop
    ctx->pc = 0x1bdb78u;
    // NOP
label_1bdb7c:
    // 0x1bdb7c: 0x0  nop
    ctx->pc = 0x1bdb7cu;
    // NOP
label_1bdb80:
    // 0x1bdb80: 0x0  nop
    ctx->pc = 0x1bdb80u;
    // NOP
label_1bdb84:
    // 0x1bdb84: 0x1240fffa  beqz        $s2, . + 4 + (-0x6 << 2)
label_1bdb88:
    if (ctx->pc == 0x1BDB88u) {
        ctx->pc = 0x1BDB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDB84u;
        // 0x1bdb88: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDB8Cu;
        goto label_1bdb8c;
    }
    ctx->pc = 0x1BDB84u;
    {
        const bool branch_taken_0x1bdb84 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BDB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDB84u;
        // 0x1bdb88: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdb84) {
            ctx->pc = 0x1BDB70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bdb70;
        }
    }
    ctx->pc = 0x1BDB8Cu;
label_1bdb8c:
    // 0x1bdb8c: 0x2e430401  sltiu       $v1, $s2, 0x401
    ctx->pc = 0x1bdb8cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)1025) ? 1 : 0);
label_1bdb90:
    // 0x1bdb90: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x1bdb90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_1bdb94:
    // 0x1bdb94: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x1bdb94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_1bdb98:
    // 0x1bdb98: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1bdb98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1bdb9c:
    // 0x1bdb9c: 0x243300b  movn        $a2, $s2, $v1
    ctx->pc = 0x1bdb9cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 18));
label_1bdba0:
    // 0x1bdba0: 0x40f809  jalr        $v0
label_1bdba4:
    if (ctx->pc == 0x1BDBA4u) {
        ctx->pc = 0x1BDBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDBA0u;
        // 0x1bdba4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDBA8u;
        goto label_1bdba8;
    }
    ctx->pc = 0x1BDBA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1BDBA8u);
        ctx->pc = 0x1BDBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDBA0u;
        // 0x1bdba4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BDBA0u, 0x1BDBA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BDBA8u;
label_1bdba8:
    // 0x1bdba8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bdba8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bdbac:
    // 0x1bdbac: 0x5a0000b8  blezl       $s0, . + 4 + (0xB8 << 2)
label_1bdbb0:
    if (ctx->pc == 0x1BDBB0u) {
        ctx->pc = 0x1BDBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDBACu;
        // 0x1bdbb0: 0x9623000c  lhu         $v1, 0xC($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDBB4u;
        goto label_1bdbb4;
    }
    ctx->pc = 0x1BDBACu;
    {
        const bool branch_taken_0x1bdbac = (GPR_S64(ctx, 16) <= 0);
        if (branch_taken_0x1bdbac) {
            ctx->pc = 0x1BDBB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BDBACu;
            // 0x1bdbb0: 0x9623000c  lhu         $v1, 0xC($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BDE90u;
            goto label_1bde90;
        }
    }
    ctx->pc = 0x1BDBB4u;
label_1bdbb4:
    // 0x1bdbb4: 0x8ec20008  lw          $v0, 0x8($s6)
    ctx->pc = 0x1bdbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_1bdbb8:
    // 0x1bdbb8: 0x2709821  addu        $s3, $s3, $s0
    ctx->pc = 0x1bdbb8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
label_1bdbbc:
    // 0x1bdbbc: 0x2509023  subu        $s2, $s2, $s0
    ctx->pc = 0x1bdbbcu;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
label_1bdbc0:
    // 0x1bdbc0: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x1bdbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_1bdbc4:
    // 0x1bdbc4: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
label_1bdbc8:
    if (ctx->pc == 0x1BDBC8u) {
        ctx->pc = 0x1BDBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDBC4u;
        // 0x1bdbc8: 0xaec20008  sw          $v0, 0x8($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDBCCu;
        goto label_1bdbcc;
    }
    ctx->pc = 0x1BDBC4u;
    {
        const bool branch_taken_0x1bdbc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BDBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDBC4u;
        // 0x1bdbc8: 0xaec20008  sw          $v0, 0x8($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdbc4) {
            ctx->pc = 0x1BDB68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bdb68;
        }
    }
    ctx->pc = 0x1BDBCCu;
label_1bdbcc:
    // 0x1bdbcc: 0x100000b3  b           . + 4 + (0xB3 << 2)
label_1bdbd0:
    if (ctx->pc == 0x1BDBD0u) {
        ctx->pc = 0x1BDBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDBCCu;
        // 0x1bdbd0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDBD4u;
        goto label_1bdbd4;
    }
    ctx->pc = 0x1BDBCCu;
    {
        const bool branch_taken_0x1bdbcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BDBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDBCCu;
        // 0x1bdbd0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdbcc) {
            ctx->pc = 0x1BDE9Cu;
            goto label_1bde9c;
        }
    }
    ctx->pc = 0x1BDBD4u;
label_1bdbd4:
    // 0x1bdbd4: 0x0  nop
    ctx->pc = 0x1bdbd4u;
    // NOP
label_1bdbd8:
    // 0x1bdbd8: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x1bdbd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_1bdbdc:
    // 0x1bdbdc: 0x14400052  bnez        $v0, . + 4 + (0x52 << 2)
label_1bdbe0:
    if (ctx->pc == 0x1BDBE0u) {
        ctx->pc = 0x1BDBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDBDCu;
        // 0x1bdbe0: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDBE4u;
        goto label_1bdbe4;
    }
    ctx->pc = 0x1BDBDCu;
    {
        const bool branch_taken_0x1bdbdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BDBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDBDCu;
        // 0x1bdbe0: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdbdc) {
            ctx->pc = 0x1BDD28u;
            goto label_1bdd28;
        }
    }
    ctx->pc = 0x1BDBE4u;
label_1bdbe4:
    // 0x1bdbe4: 0x10000004  b           . + 4 + (0x4 << 2)
label_1bdbe8:
    if (ctx->pc == 0x1BDBE8u) {
        ctx->pc = 0x1BDBECu;
        goto label_1bdbec;
    }
    ctx->pc = 0x1BDBE4u;
    {
        const bool branch_taken_0x1bdbe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bdbe4) {
            ctx->pc = 0x1BDBF8u;
            goto label_1bdbf8;
        }
    }
    ctx->pc = 0x1BDBECu;
label_1bdbec:
    // 0x1bdbec: 0x0  nop
    ctx->pc = 0x1bdbecu;
    // NOP
label_1bdbf0:
    // 0x1bdbf0: 0x9623000c  lhu         $v1, 0xC($s1)
    ctx->pc = 0x1bdbf0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
label_1bdbf4:
    // 0x1bdbf4: 0x0  nop
    ctx->pc = 0x1bdbf4u;
    // NOP
label_1bdbf8:
    // 0x1bdbf8: 0x16400009  bnez        $s2, . + 4 + (0x9 << 2)
label_1bdbfc:
    if (ctx->pc == 0x1BDBFCu) {
        ctx->pc = 0x1BDBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDBF8u;
        // 0x1bdbfc: 0x30620200  andi        $v0, $v1, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDC00u;
        goto label_1bdc00;
    }
    ctx->pc = 0x1BDBF8u;
    {
        const bool branch_taken_0x1bdbf8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BDBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDBF8u;
        // 0x1bdbfc: 0x30620200  andi        $v0, $v1, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdbf8) {
            ctx->pc = 0x1BDC20u;
            goto label_1bdc20;
        }
    }
    ctx->pc = 0x1BDC00u;
label_1bdc00:
    // 0x1bdc00: 0x8e920004  lw          $s2, 0x4($s4)
    ctx->pc = 0x1bdc00u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_1bdc04:
    // 0x1bdc04: 0x8e930000  lw          $s3, 0x0($s4)
    ctx->pc = 0x1bdc04u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_1bdc08:
    // 0x1bdc08: 0x0  nop
    ctx->pc = 0x1bdc08u;
    // NOP
label_1bdc0c:
    // 0x1bdc0c: 0x0  nop
    ctx->pc = 0x1bdc0cu;
    // NOP
label_1bdc10:
    // 0x1bdc10: 0x0  nop
    ctx->pc = 0x1bdc10u;
    // NOP
label_1bdc14:
    // 0x1bdc14: 0x1240fffa  beqz        $s2, . + 4 + (-0x6 << 2)
label_1bdc18:
    if (ctx->pc == 0x1BDC18u) {
        ctx->pc = 0x1BDC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDC14u;
        // 0x1bdc18: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDC1Cu;
        goto label_1bdc1c;
    }
    ctx->pc = 0x1BDC14u;
    {
        const bool branch_taken_0x1bdc14 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BDC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDC14u;
        // 0x1bdc18: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdc14) {
            ctx->pc = 0x1BDC00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bdc00;
        }
    }
    ctx->pc = 0x1BDC1Cu;
label_1bdc1c:
    // 0x1bdc1c: 0x30620200  andi        $v0, $v1, 0x200
    ctx->pc = 0x1bdc1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
label_1bdc20:
    // 0x1bdc20: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_1bdc24:
    if (ctx->pc == 0x1BDC24u) {
        ctx->pc = 0x1BDC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDC20u;
        // 0x1bdc24: 0x8e300008  lw          $s0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDC28u;
        goto label_1bdc28;
    }
    ctx->pc = 0x1BDC20u;
    {
        const bool branch_taken_0x1bdc20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BDC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDC20u;
        // 0x1bdc24: 0x8e300008  lw          $s0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdc20) {
            ctx->pc = 0x1BDC58u;
            goto label_1bdc58;
        }
    }
    ctx->pc = 0x1BDC28u;
label_1bdc28:
    // 0x1bdc28: 0x250102b  sltu        $v0, $s2, $s0
    ctx->pc = 0x1bdc28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_1bdc2c:
    // 0x1bdc2c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1bdc2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1bdc30:
    // 0x1bdc30: 0x242800b  movn        $s0, $s2, $v0
    ctx->pc = 0x1bdc30u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 18));
label_1bdc34:
    // 0x1bdc34: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1bdc34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1bdc38:
    // 0x1bdc38: 0xc06fb7e  jal         func_1BEDF8
label_1bdc3c:
    if (ctx->pc == 0x1BDC3Cu) {
        ctx->pc = 0x1BDC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDC38u;
        // 0x1bdc3c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDC40u;
        goto label_1bdc40;
    }
    ctx->pc = 0x1BDC38u;
    SET_GPR_U32(ctx, 31, 0x1BDC40u);
    ctx->pc = 0x1BDC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDC38u;
    // 0x1bdc3c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEDF8u, 0x1BDC38u, 0x1BDC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDC40u;
label_1bdc40:
    // 0x1bdc40: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x1bdc40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_1bdc44:
    // 0x1bdc44: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1bdc44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1bdc48:
    // 0x1bdc48: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x1bdc48u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_1bdc4c:
    // 0x1bdc4c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1bdc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_1bdc50:
    // 0x1bdc50: 0x1000002a  b           . + 4 + (0x2A << 2)
label_1bdc54:
    if (ctx->pc == 0x1BDC54u) {
        ctx->pc = 0x1BDC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDC50u;
        // 0x1bdc54: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDC58u;
        goto label_1bdc58;
    }
    ctx->pc = 0x1BDC50u;
    {
        const bool branch_taken_0x1bdc50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BDC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDC50u;
        // 0x1bdc54: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdc50) {
            ctx->pc = 0x1BDCFCu;
            goto label_1bdcfc;
        }
    }
    ctx->pc = 0x1BDC58u;
label_1bdc58:
    // 0x1bdc58: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1bdc58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1bdc5c:
    // 0x1bdc5c: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x1bdc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_1bdc60:
    // 0x1bdc60: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x1bdc60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_1bdc64:
    // 0x1bdc64: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
label_1bdc68:
    if (ctx->pc == 0x1BDC68u) {
        ctx->pc = 0x1BDC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDC64u;
        // 0x1bdc68: 0x8e300014  lw          $s0, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDC6Cu;
        goto label_1bdc6c;
    }
    ctx->pc = 0x1BDC64u;
    {
        const bool branch_taken_0x1bdc64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bdc64) {
            ctx->pc = 0x1BDC68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BDC64u;
            // 0x1bdc68: 0x8e300014  lw          $s0, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BDCA8u;
            goto label_1bdca8;
        }
    }
    ctx->pc = 0x1BDC6Cu;
label_1bdc6c:
    // 0x1bdc6c: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x1bdc6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_1bdc70:
    // 0x1bdc70: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
label_1bdc74:
    if (ctx->pc == 0x1BDC74u) {
        ctx->pc = 0x1BDC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDC70u;
        // 0x1bdc74: 0x8e300014  lw          $s0, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDC78u;
        goto label_1bdc78;
    }
    ctx->pc = 0x1BDC70u;
    {
        const bool branch_taken_0x1bdc70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bdc70) {
            ctx->pc = 0x1BDC74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BDC70u;
            // 0x1bdc74: 0x8e300014  lw          $s0, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BDCA8u;
            goto label_1bdca8;
        }
    }
    ctx->pc = 0x1BDC78u;
label_1bdc78:
    // 0x1bdc78: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1bdc78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1bdc7c:
    // 0x1bdc7c: 0xc06fb7e  jal         func_1BEDF8
label_1bdc80:
    if (ctx->pc == 0x1BDC80u) {
        ctx->pc = 0x1BDC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDC7Cu;
        // 0x1bdc80: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDC84u;
        goto label_1bdc84;
    }
    ctx->pc = 0x1BDC7Cu;
    SET_GPR_U32(ctx, 31, 0x1BDC84u);
    ctx->pc = 0x1BDC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDC7Cu;
    // 0x1bdc80: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEDF8u, 0x1BDC7Cu, 0x1BDC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDC84u;
label_1bdc84:
    // 0x1bdc84: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1bdc84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1bdc88:
    // 0x1bdc88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1bdc88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1bdc8c:
    // 0x1bdc8c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x1bdc8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_1bdc90:
    // 0x1bdc90: 0xc06f49a  jal         func_1BD268
label_1bdc94:
    if (ctx->pc == 0x1BDC94u) {
        ctx->pc = 0x1BDC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDC90u;
        // 0x1bdc94: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDC98u;
        goto label_1bdc98;
    }
    ctx->pc = 0x1BDC90u;
    SET_GPR_U32(ctx, 31, 0x1BDC98u);
    ctx->pc = 0x1BDC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDC90u;
    // 0x1bdc94: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BD268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BD268u, 0x1BDC90u, 0x1BDC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDC98u;
label_1bdc98:
    // 0x1bdc98: 0x5040001b  beql        $v0, $zero, . + 4 + (0x1B << 2)
label_1bdc9c:
    if (ctx->pc == 0x1BDC9Cu) {
        ctx->pc = 0x1BDC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDC98u;
        // 0x1bdc9c: 0x8ec20008  lw          $v0, 0x8($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDCA0u;
        goto label_1bdca0;
    }
    ctx->pc = 0x1BDC98u;
    {
        const bool branch_taken_0x1bdc98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bdc98) {
            ctx->pc = 0x1BDC9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BDC98u;
            // 0x1bdc9c: 0x8ec20008  lw          $v0, 0x8($s6) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BDD08u;
            goto label_1bdd08;
        }
    }
    ctx->pc = 0x1BDCA0u;
label_1bdca0:
    // 0x1bdca0: 0x1000007b  b           . + 4 + (0x7B << 2)
label_1bdca4:
    if (ctx->pc == 0x1BDCA4u) {
        ctx->pc = 0x1BDCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDCA0u;
        // 0x1bdca4: 0x9623000c  lhu         $v1, 0xC($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDCA8u;
        goto label_1bdca8;
    }
    ctx->pc = 0x1BDCA0u;
    {
        const bool branch_taken_0x1bdca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BDCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDCA0u;
        // 0x1bdca4: 0x9623000c  lhu         $v1, 0xC($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdca0) {
            ctx->pc = 0x1BDE90u;
            goto label_1bde90;
        }
    }
    ctx->pc = 0x1BDCA8u;
label_1bdca8:
    // 0x1bdca8: 0x250102b  sltu        $v0, $s2, $s0
    ctx->pc = 0x1bdca8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_1bdcac:
    // 0x1bdcac: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
label_1bdcb0:
    if (ctx->pc == 0x1BDCB0u) {
        ctx->pc = 0x1BDCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDCACu;
        // 0x1bdcb0: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDCB4u;
        goto label_1bdcb4;
    }
    ctx->pc = 0x1BDCACu;
    {
        const bool branch_taken_0x1bdcac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bdcac) {
            ctx->pc = 0x1BDCB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BDCACu;
            // 0x1bdcb0: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BDCE0u;
            goto label_1bdce0;
        }
    }
    ctx->pc = 0x1BDCB4u;
label_1bdcb4:
    // 0x1bdcb4: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x1bdcb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_1bdcb8:
    // 0x1bdcb8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1bdcb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1bdcbc:
    // 0x1bdcbc: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x1bdcbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_1bdcc0:
    // 0x1bdcc0: 0x40f809  jalr        $v0
label_1bdcc4:
    if (ctx->pc == 0x1BDCC4u) {
        ctx->pc = 0x1BDCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDCC0u;
        // 0x1bdcc4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDCC8u;
        goto label_1bdcc8;
    }
    ctx->pc = 0x1BDCC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1BDCC8u);
        ctx->pc = 0x1BDCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDCC0u;
        // 0x1bdcc4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BDCC0u, 0x1BDCC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BDCC8u;
label_1bdcc8:
    // 0x1bdcc8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bdcc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bdccc:
    // 0x1bdccc: 0x5e00000e  bgtzl       $s0, . + 4 + (0xE << 2)
label_1bdcd0:
    if (ctx->pc == 0x1BDCD0u) {
        ctx->pc = 0x1BDCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDCCCu;
        // 0x1bdcd0: 0x8ec20008  lw          $v0, 0x8($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDCD4u;
        goto label_1bdcd4;
    }
    ctx->pc = 0x1BDCCCu;
    {
        const bool branch_taken_0x1bdccc = (GPR_S64(ctx, 16) > 0);
        if (branch_taken_0x1bdccc) {
            ctx->pc = 0x1BDCD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BDCCCu;
            // 0x1bdcd0: 0x8ec20008  lw          $v0, 0x8($s6) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BDD08u;
            goto label_1bdd08;
        }
    }
    ctx->pc = 0x1BDCD4u;
label_1bdcd4:
    // 0x1bdcd4: 0x1000006e  b           . + 4 + (0x6E << 2)
label_1bdcd8:
    if (ctx->pc == 0x1BDCD8u) {
        ctx->pc = 0x1BDCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDCD4u;
        // 0x1bdcd8: 0x9623000c  lhu         $v1, 0xC($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDCDCu;
        goto label_1bdcdc;
    }
    ctx->pc = 0x1BDCD4u;
    {
        const bool branch_taken_0x1bdcd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BDCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDCD4u;
        // 0x1bdcd8: 0x9623000c  lhu         $v1, 0xC($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdcd4) {
            ctx->pc = 0x1BDE90u;
            goto label_1bde90;
        }
    }
    ctx->pc = 0x1BDCDCu;
label_1bdcdc:
    // 0x1bdcdc: 0x0  nop
    ctx->pc = 0x1bdcdcu;
    // NOP
label_1bdce0:
    // 0x1bdce0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1bdce0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1bdce4:
    // 0x1bdce4: 0xc06fb7e  jal         func_1BEDF8
label_1bdce8:
    if (ctx->pc == 0x1BDCE8u) {
        ctx->pc = 0x1BDCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDCE4u;
        // 0x1bdce8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDCECu;
        goto label_1bdcec;
    }
    ctx->pc = 0x1BDCE4u;
    SET_GPR_U32(ctx, 31, 0x1BDCECu);
    ctx->pc = 0x1BDCE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDCE4u;
    // 0x1bdce8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEDF8u, 0x1BDCE4u, 0x1BDCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDCECu;
label_1bdcec:
    // 0x1bdcec: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x1bdcecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_1bdcf0:
    // 0x1bdcf0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1bdcf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1bdcf4:
    // 0x1bdcf4: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x1bdcf4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_1bdcf8:
    // 0x1bdcf8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1bdcf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_1bdcfc:
    // 0x1bdcfc: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x1bdcfcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
label_1bdd00:
    // 0x1bdd00: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1bdd00u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_1bdd04:
    // 0x1bdd04: 0x8ec20008  lw          $v0, 0x8($s6)
    ctx->pc = 0x1bdd04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_1bdd08:
    // 0x1bdd08: 0x2709821  addu        $s3, $s3, $s0
    ctx->pc = 0x1bdd08u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
label_1bdd0c:
    // 0x1bdd0c: 0x2509023  subu        $s2, $s2, $s0
    ctx->pc = 0x1bdd0cu;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
label_1bdd10:
    // 0x1bdd10: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x1bdd10u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_1bdd14:
    // 0x1bdd14: 0x1440ffb6  bnez        $v0, . + 4 + (-0x4A << 2)
label_1bdd18:
    if (ctx->pc == 0x1BDD18u) {
        ctx->pc = 0x1BDD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDD14u;
        // 0x1bdd18: 0xaec20008  sw          $v0, 0x8($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDD1Cu;
        goto label_1bdd1c;
    }
    ctx->pc = 0x1BDD14u;
    {
        const bool branch_taken_0x1bdd14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BDD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDD14u;
        // 0x1bdd18: 0xaec20008  sw          $v0, 0x8($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdd14) {
            ctx->pc = 0x1BDBF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bdbf0;
        }
    }
    ctx->pc = 0x1BDD1Cu;
label_1bdd1c:
    // 0x1bdd1c: 0x1000005f  b           . + 4 + (0x5F << 2)
label_1bdd20:
    if (ctx->pc == 0x1BDD20u) {
        ctx->pc = 0x1BDD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDD1Cu;
        // 0x1bdd20: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDD24u;
        goto label_1bdd24;
    }
    ctx->pc = 0x1BDD1Cu;
    {
        const bool branch_taken_0x1bdd1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BDD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDD1Cu;
        // 0x1bdd20: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdd1c) {
            ctx->pc = 0x1BDE9Cu;
            goto label_1bde9c;
        }
    }
    ctx->pc = 0x1BDD24u;
label_1bdd24:
    // 0x1bdd24: 0x0  nop
    ctx->pc = 0x1bdd24u;
    // NOP
label_1bdd28:
    // 0x1bdd28: 0x1640000a  bnez        $s2, . + 4 + (0xA << 2)
label_1bdd2c:
    if (ctx->pc == 0x1BDD2Cu) {
        ctx->pc = 0x1BDD30u;
        goto label_1bdd30;
    }
    ctx->pc = 0x1BDD28u;
    {
        const bool branch_taken_0x1bdd28 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bdd28) {
            ctx->pc = 0x1BDD54u;
            goto label_1bdd54;
        }
    }
    ctx->pc = 0x1BDD30u;
label_1bdd30:
    // 0x1bdd30: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1bdd30u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bdd34:
    // 0x1bdd34: 0x0  nop
    ctx->pc = 0x1bdd34u;
    // NOP
label_1bdd38:
    // 0x1bdd38: 0x8e920004  lw          $s2, 0x4($s4)
    ctx->pc = 0x1bdd38u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_1bdd3c:
    // 0x1bdd3c: 0x8e930000  lw          $s3, 0x0($s4)
    ctx->pc = 0x1bdd3cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_1bdd40:
    // 0x1bdd40: 0x0  nop
    ctx->pc = 0x1bdd40u;
    // NOP
label_1bdd44:
    // 0x1bdd44: 0x0  nop
    ctx->pc = 0x1bdd44u;
    // NOP
label_1bdd48:
    // 0x1bdd48: 0x0  nop
    ctx->pc = 0x1bdd48u;
    // NOP
label_1bdd4c:
    // 0x1bdd4c: 0x1240fffa  beqz        $s2, . + 4 + (-0x6 << 2)
label_1bdd50:
    if (ctx->pc == 0x1BDD50u) {
        ctx->pc = 0x1BDD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDD4Cu;
        // 0x1bdd50: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDD54u;
        goto label_1bdd54;
    }
    ctx->pc = 0x1BDD4Cu;
    {
        const bool branch_taken_0x1bdd4c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BDD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDD4Cu;
        // 0x1bdd50: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdd4c) {
            ctx->pc = 0x1BDD38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bdd38;
        }
    }
    ctx->pc = 0x1BDD54u;
label_1bdd54:
    // 0x1bdd54: 0x56e0000d  bnel        $s7, $zero, . + 4 + (0xD << 2)
label_1bdd58:
    if (ctx->pc == 0x1BDD58u) {
        ctx->pc = 0x1BDD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDD54u;
        // 0x1bdd58: 0x8e280000  lw          $t0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDD5Cu;
        goto label_1bdd5c;
    }
    ctx->pc = 0x1BDD54u;
    {
        const bool branch_taken_0x1bdd54 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bdd54) {
            ctx->pc = 0x1BDD58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BDD54u;
            // 0x1bdd58: 0x8e280000  lw          $t0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BDD8Cu;
            goto label_1bdd8c;
        }
    }
    ctx->pc = 0x1BDD5Cu;
label_1bdd5c:
    // 0x1bdd5c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1bdd5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1bdd60:
    // 0x1bdd60: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x1bdd60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1bdd64:
    // 0x1bdd64: 0xc06faf4  jal         func_1BEBD0
label_1bdd68:
    if (ctx->pc == 0x1BDD68u) {
        ctx->pc = 0x1BDD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDD64u;
        // 0x1bdd68: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDD6Cu;
        goto label_1bdd6c;
    }
    ctx->pc = 0x1BDD64u;
    SET_GPR_U32(ctx, 31, 0x1BDD6Cu);
    ctx->pc = 0x1BDD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDD64u;
    // 0x1bdd68: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEBD0u, 0x1BDD64u, 0x1BDD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDD6Cu;
label_1bdd6c:
    // 0x1bdd6c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_1bdd70:
    if (ctx->pc == 0x1BDD70u) {
        ctx->pc = 0x1BDD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDD6Cu;
        // 0x1bdd70: 0x531023  subu        $v0, $v0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDD74u;
        goto label_1bdd74;
    }
    ctx->pc = 0x1BDD6Cu;
    {
        const bool branch_taken_0x1bdd6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BDD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDD6Cu;
        // 0x1bdd70: 0x531023  subu        $v0, $v0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdd6c) {
            ctx->pc = 0x1BDD80u;
            goto label_1bdd80;
        }
    }
    ctx->pc = 0x1BDD74u;
label_1bdd74:
    // 0x1bdd74: 0x10000003  b           . + 4 + (0x3 << 2)
label_1bdd78:
    if (ctx->pc == 0x1BDD78u) {
        ctx->pc = 0x1BDD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDD74u;
        // 0x1bdd78: 0x24550001  addiu       $s5, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDD7Cu;
        goto label_1bdd7c;
    }
    ctx->pc = 0x1BDD74u;
    {
        const bool branch_taken_0x1bdd74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BDD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDD74u;
        // 0x1bdd78: 0x24550001  addiu       $s5, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdd74) {
            ctx->pc = 0x1BDD84u;
            goto label_1bdd84;
        }
    }
    ctx->pc = 0x1BDD7Cu;
label_1bdd7c:
    // 0x1bdd7c: 0x0  nop
    ctx->pc = 0x1bdd7cu;
    // NOP
label_1bdd80:
    // 0x1bdd80: 0x26550001  addiu       $s5, $s2, 0x1
    ctx->pc = 0x1bdd80u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1bdd84:
    // 0x1bdd84: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x1bdd84u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1bdd88:
    // 0x1bdd88: 0x8e280000  lw          $t0, 0x0($s1)
    ctx->pc = 0x1bdd88u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1bdd8c:
    // 0x1bdd8c: 0x255102b  sltu        $v0, $s2, $s5
    ctx->pc = 0x1bdd8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_1bdd90:
    // 0x1bdd90: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x1bdd90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_1bdd94:
    // 0x1bdd94: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1bdd94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1bdd98:
    // 0x1bdd98: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x1bdd98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_1bdd9c:
    // 0x1bdd9c: 0x2a2280a  movz        $a1, $s5, $v0
    ctx->pc = 0x1bdd9cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 21));
label_1bdda0:
    // 0x1bdda0: 0x8e270014  lw          $a3, 0x14($s1)
    ctx->pc = 0x1bdda0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_1bdda4:
    // 0x1bdda4: 0x68182b  sltu        $v1, $v1, $t0
    ctx->pc = 0x1bdda4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
label_1bdda8:
    // 0x1bdda8: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
label_1bddac:
    if (ctx->pc == 0x1BDDACu) {
        ctx->pc = 0x1BDDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDDA8u;
        // 0x1bddac: 0x878021  addu        $s0, $a0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDDB0u;
        goto label_1bddb0;
    }
    ctx->pc = 0x1BDDA8u;
    {
        const bool branch_taken_0x1bdda8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BDDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDDA8u;
        // 0x1bddac: 0x878021  addu        $s0, $a0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdda8) {
            ctx->pc = 0x1BDDF0u;
            goto label_1bddf0;
        }
    }
    ctx->pc = 0x1BDDB0u;
label_1bddb0:
    // 0x1bddb0: 0x205102a  slt         $v0, $s0, $a1
    ctx->pc = 0x1bddb0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_1bddb4:
    // 0x1bddb4: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
label_1bddb8:
    if (ctx->pc == 0x1BDDB8u) {
        ctx->pc = 0x1BDDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDDB4u;
        // 0x1bddb8: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDDBCu;
        goto label_1bddbc;
    }
    ctx->pc = 0x1BDDB4u;
    {
        const bool branch_taken_0x1bddb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bddb4) {
            ctx->pc = 0x1BDDB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BDDB4u;
            // 0x1bddb8: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BDDF4u;
            goto label_1bddf4;
        }
    }
    ctx->pc = 0x1BDDBCu;
label_1bddbc:
    // 0x1bddbc: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x1bddbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_1bddc0:
    // 0x1bddc0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1bddc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1bddc4:
    // 0x1bddc4: 0xc06fb7e  jal         func_1BEDF8
label_1bddc8:
    if (ctx->pc == 0x1BDDC8u) {
        ctx->pc = 0x1BDDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDDC4u;
        // 0x1bddc8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDDCCu;
        goto label_1bddcc;
    }
    ctx->pc = 0x1BDDC4u;
    SET_GPR_U32(ctx, 31, 0x1BDDCCu);
    ctx->pc = 0x1BDDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDDC4u;
    // 0x1bddc8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEDF8u, 0x1BDDC4u, 0x1BDDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDDCCu;
label_1bddcc:
    // 0x1bddcc: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1bddccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1bddd0:
    // 0x1bddd0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1bddd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1bddd4:
    // 0x1bddd4: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x1bddd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_1bddd8:
    // 0x1bddd8: 0xc06f49a  jal         func_1BD268
label_1bdddc:
    if (ctx->pc == 0x1BDDDCu) {
        ctx->pc = 0x1BDDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDDD8u;
        // 0x1bdddc: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDDE0u;
        goto label_1bdde0;
    }
    ctx->pc = 0x1BDDD8u;
    SET_GPR_U32(ctx, 31, 0x1BDDE0u);
    ctx->pc = 0x1BDDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDDD8u;
    // 0x1bdddc: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BD268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BD268u, 0x1BDDD8u, 0x1BDDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDDE0u;
label_1bdde0:
    // 0x1bdde0: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
label_1bdde4:
    if (ctx->pc == 0x1BDDE4u) {
        ctx->pc = 0x1BDDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDDE0u;
        // 0x1bdde4: 0x2b0a823  subu        $s5, $s5, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDDE8u;
        goto label_1bdde8;
    }
    ctx->pc = 0x1BDDE0u;
    {
        const bool branch_taken_0x1bdde0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BDDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDDE0u;
        // 0x1bdde4: 0x2b0a823  subu        $s5, $s5, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdde0) {
            ctx->pc = 0x1BDE54u;
            goto label_1bde54;
        }
    }
    ctx->pc = 0x1BDDE8u;
label_1bdde8:
    // 0x1bdde8: 0x10000029  b           . + 4 + (0x29 << 2)
label_1bddec:
    if (ctx->pc == 0x1BDDECu) {
        ctx->pc = 0x1BDDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDDE8u;
        // 0x1bddec: 0x9623000c  lhu         $v1, 0xC($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDDF0u;
        goto label_1bddf0;
    }
    ctx->pc = 0x1BDDE8u;
    {
        const bool branch_taken_0x1bdde8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BDDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDDE8u;
        // 0x1bddec: 0x9623000c  lhu         $v1, 0xC($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdde8) {
            ctx->pc = 0x1BDE90u;
            goto label_1bde90;
        }
    }
    ctx->pc = 0x1BDDF0u;
label_1bddf0:
    // 0x1bddf0: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x1bddf0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1bddf4:
    // 0x1bddf4: 0xb0102a  slt         $v0, $a1, $s0
    ctx->pc = 0x1bddf4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_1bddf8:
    // 0x1bddf8: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
label_1bddfc:
    if (ctx->pc == 0x1BDDFCu) {
        ctx->pc = 0x1BDDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDDF8u;
        // 0x1bddfc: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDE00u;
        goto label_1bde00;
    }
    ctx->pc = 0x1BDDF8u;
    {
        const bool branch_taken_0x1bddf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bddf8) {
            ctx->pc = 0x1BDDFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BDDF8u;
            // 0x1bddfc: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BDE28u;
            goto label_1bde28;
        }
    }
    ctx->pc = 0x1BDE00u;
label_1bde00:
    // 0x1bde00: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x1bde00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_1bde04:
    // 0x1bde04: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1bde04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1bde08:
    // 0x1bde08: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x1bde08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_1bde0c:
    // 0x1bde0c: 0x40f809  jalr        $v0
label_1bde10:
    if (ctx->pc == 0x1BDE10u) {
        ctx->pc = 0x1BDE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDE0Cu;
        // 0x1bde10: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDE14u;
        goto label_1bde14;
    }
    ctx->pc = 0x1BDE0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1BDE14u);
        ctx->pc = 0x1BDE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDE0Cu;
        // 0x1bde10: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BDE0Cu, 0x1BDE14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BDE14u;
label_1bde14:
    // 0x1bde14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bde14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bde18:
    // 0x1bde18: 0x1e00000e  bgtz        $s0, . + 4 + (0xE << 2)
label_1bde1c:
    if (ctx->pc == 0x1BDE1Cu) {
        ctx->pc = 0x1BDE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDE18u;
        // 0x1bde1c: 0x2b0a823  subu        $s5, $s5, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDE20u;
        goto label_1bde20;
    }
    ctx->pc = 0x1BDE18u;
    {
        const bool branch_taken_0x1bde18 = (GPR_S64(ctx, 16) > 0);
        ctx->pc = 0x1BDE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDE18u;
        // 0x1bde1c: 0x2b0a823  subu        $s5, $s5, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bde18) {
            ctx->pc = 0x1BDE54u;
            goto label_1bde54;
        }
    }
    ctx->pc = 0x1BDE20u;
label_1bde20:
    // 0x1bde20: 0x1000001b  b           . + 4 + (0x1B << 2)
label_1bde24:
    if (ctx->pc == 0x1BDE24u) {
        ctx->pc = 0x1BDE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDE20u;
        // 0x1bde24: 0x9623000c  lhu         $v1, 0xC($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDE28u;
        goto label_1bde28;
    }
    ctx->pc = 0x1BDE20u;
    {
        const bool branch_taken_0x1bde20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BDE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDE20u;
        // 0x1bde24: 0x9623000c  lhu         $v1, 0xC($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bde20) {
            ctx->pc = 0x1BDE90u;
            goto label_1bde90;
        }
    }
    ctx->pc = 0x1BDE28u;
label_1bde28:
    // 0x1bde28: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1bde28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1bde2c:
    // 0x1bde2c: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x1bde2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_1bde30:
    // 0x1bde30: 0xc06fb7e  jal         func_1BEDF8
label_1bde34:
    if (ctx->pc == 0x1BDE34u) {
        ctx->pc = 0x1BDE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDE30u;
        // 0x1bde34: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDE38u;
        goto label_1bde38;
    }
    ctx->pc = 0x1BDE30u;
    SET_GPR_U32(ctx, 31, 0x1BDE38u);
    ctx->pc = 0x1BDE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDE30u;
    // 0x1bde34: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEDF8u, 0x1BDE30u, 0x1BDE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDE38u;
label_1bde38:
    // 0x1bde38: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x1bde38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_1bde3c:
    // 0x1bde3c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1bde3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1bde40:
    // 0x1bde40: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x1bde40u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_1bde44:
    // 0x1bde44: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1bde44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_1bde48:
    // 0x1bde48: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x1bde48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
label_1bde4c:
    // 0x1bde4c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1bde4cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_1bde50:
    // 0x1bde50: 0x2b0a823  subu        $s5, $s5, $s0
    ctx->pc = 0x1bde50u;
    SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
label_1bde54:
    // 0x1bde54: 0x56a00007  bnel        $s5, $zero, . + 4 + (0x7 << 2)
label_1bde58:
    if (ctx->pc == 0x1BDE58u) {
        ctx->pc = 0x1BDE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDE54u;
        // 0x1bde58: 0x8ec20008  lw          $v0, 0x8($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDE5Cu;
        goto label_1bde5c;
    }
    ctx->pc = 0x1BDE54u;
    {
        const bool branch_taken_0x1bde54 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bde54) {
            ctx->pc = 0x1BDE58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BDE54u;
            // 0x1bde58: 0x8ec20008  lw          $v0, 0x8($s6) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BDE74u;
            goto label_1bde74;
        }
    }
    ctx->pc = 0x1BDE5Cu;
label_1bde5c:
    // 0x1bde5c: 0xc06f49a  jal         func_1BD268
label_1bde60:
    if (ctx->pc == 0x1BDE60u) {
        ctx->pc = 0x1BDE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDE5Cu;
        // 0x1bde60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDE64u;
        goto label_1bde64;
    }
    ctx->pc = 0x1BDE5Cu;
    SET_GPR_U32(ctx, 31, 0x1BDE64u);
    ctx->pc = 0x1BDE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDE5Cu;
    // 0x1bde60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BD268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BD268u, 0x1BDE5Cu, 0x1BDE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDE64u;
label_1bde64:
    // 0x1bde64: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_1bde68:
    if (ctx->pc == 0x1BDE68u) {
        ctx->pc = 0x1BDE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDE64u;
        // 0x1bde68: 0x9623000c  lhu         $v1, 0xC($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDE6Cu;
        goto label_1bde6c;
    }
    ctx->pc = 0x1BDE64u;
    {
        const bool branch_taken_0x1bde64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bde64) {
            ctx->pc = 0x1BDE68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BDE64u;
            // 0x1bde68: 0x9623000c  lhu         $v1, 0xC($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BDE90u;
            goto label_1bde90;
        }
    }
    ctx->pc = 0x1BDE6Cu;
label_1bde6c:
    // 0x1bde6c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1bde6cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bde70:
    // 0x1bde70: 0x8ec20008  lw          $v0, 0x8($s6)
    ctx->pc = 0x1bde70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_1bde74:
    // 0x1bde74: 0x2709821  addu        $s3, $s3, $s0
    ctx->pc = 0x1bde74u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
label_1bde78:
    // 0x1bde78: 0x2509023  subu        $s2, $s2, $s0
    ctx->pc = 0x1bde78u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
label_1bde7c:
    // 0x1bde7c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x1bde7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_1bde80:
    // 0x1bde80: 0x1440ffa9  bnez        $v0, . + 4 + (-0x57 << 2)
label_1bde84:
    if (ctx->pc == 0x1BDE84u) {
        ctx->pc = 0x1BDE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDE80u;
        // 0x1bde84: 0xaec20008  sw          $v0, 0x8($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDE88u;
        goto label_1bde88;
    }
    ctx->pc = 0x1BDE80u;
    {
        const bool branch_taken_0x1bde80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BDE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDE80u;
        // 0x1bde84: 0xaec20008  sw          $v0, 0x8($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bde80) {
            ctx->pc = 0x1BDD28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bdd28;
        }
    }
    ctx->pc = 0x1BDE88u;
label_1bde88:
    // 0x1bde88: 0x10000004  b           . + 4 + (0x4 << 2)
label_1bde8c:
    if (ctx->pc == 0x1BDE8Cu) {
        ctx->pc = 0x1BDE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDE88u;
        // 0x1bde8c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDE90u;
        goto label_1bde90;
    }
    ctx->pc = 0x1BDE88u;
    {
        const bool branch_taken_0x1bde88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BDE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDE88u;
        // 0x1bde8c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bde88) {
            ctx->pc = 0x1BDE9Cu;
            goto label_1bde9c;
        }
    }
    ctx->pc = 0x1BDE90u;
label_1bde90:
    // 0x1bde90: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1bde90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1bde94:
    // 0x1bde94: 0x34630040  ori         $v1, $v1, 0x40
    ctx->pc = 0x1bde94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
label_1bde98:
    // 0x1bde98: 0xa623000c  sh          $v1, 0xC($s1)
    ctx->pc = 0x1bde98u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 12), (uint16_t)GPR_U32(ctx, 3));
label_1bde9c:
    // 0x1bde9c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bde9cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1bdea0:
    // 0x1bdea0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1bdea0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1bdea4:
    // 0x1bdea4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1bdea4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1bdea8:
    // 0x1bdea8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1bdea8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1bdeac:
    // 0x1bdeac: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1bdeacu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1bdeb0:
    // 0x1bdeb0: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1bdeb0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1bdeb4:
    // 0x1bdeb4: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x1bdeb4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1bdeb8:
    // 0x1bdeb8: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x1bdeb8u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_1bdebc:
    // 0x1bdebc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1bdebcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1bdec0:
    // 0x1bdec0: 0x3e00008  jr          $ra
label_1bdec4:
    if (ctx->pc == 0x1BDEC4u) {
        ctx->pc = 0x1BDEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDEC0u;
        // 0x1bdec4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDEC8u;
        goto label_1bdec8;
    }
    ctx->pc = 0x1BDEC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BDEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDEC0u;
        // 0x1bdec4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BDEC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BDEC8u;
label_1bdec8:
    // 0x1bdec8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1bdec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1bdecc:
    // 0x1bdecc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1bdeccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1bded0:
    // 0x1bded0: 0x249201d8  addiu       $s2, $a0, 0x1D8
    ctx->pc = 0x1bded0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 472));
label_1bded4:
    // 0x1bded4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1bded4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_1bded8:
    // 0x1bded8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1bded8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bdedc:
    // 0x1bdedc: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1bdedcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_1bdee0:
    // 0x1bdee0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1bdee0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1bdee4:
    // 0x1bdee4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bdee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1bdee8:
    // 0x1bdee8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1bdee8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1bdeec:
    // 0x1bdeec: 0x12400012  beqz        $s2, . + 4 + (0x12 << 2)
label_1bdef0:
    if (ctx->pc == 0x1BDEF0u) {
        ctx->pc = 0x1BDEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDEECu;
        // 0x1bdef0: 0xffbf0028  sd          $ra, 0x28($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDEF4u;
        goto label_1bdef4;
    }
    ctx->pc = 0x1BDEECu;
    {
        const bool branch_taken_0x1bdeec = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BDEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDEECu;
        // 0x1bdef0: 0xffbf0028  sd          $ra, 0x28($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdeec) {
            ctx->pc = 0x1BDF38u;
            goto label_1bdf38;
        }
    }
    ctx->pc = 0x1BDEF4u;
label_1bdef4:
    // 0x1bdef4: 0x8e500004  lw          $s0, 0x4($s2)
    ctx->pc = 0x1bdef4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_1bdef8:
    // 0x1bdef8: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x1bdef8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_1bdefc:
    // 0x1bdefc: 0x600000b  bltz        $s0, . + 4 + (0xB << 2)
label_1bdf00:
    if (ctx->pc == 0x1BDF00u) {
        ctx->pc = 0x1BDF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDEFCu;
        // 0x1bdf00: 0x8e510008  lw          $s1, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDF04u;
        goto label_1bdf04;
    }
    ctx->pc = 0x1BDEFCu;
    {
        const bool branch_taken_0x1bdefc = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x1BDF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDEFCu;
        // 0x1bdf00: 0x8e510008  lw          $s1, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdefc) {
            ctx->pc = 0x1BDF2Cu;
            goto label_1bdf2c;
        }
    }
    ctx->pc = 0x1BDF04u;
label_1bdf04:
    // 0x1bdf04: 0x0  nop
    ctx->pc = 0x1bdf04u;
    // NOP
label_1bdf08:
    // 0x1bdf08: 0x8622000c  lh          $v0, 0xC($s1)
    ctx->pc = 0x1bdf08u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
label_1bdf0c:
    // 0x1bdf0c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_1bdf10:
    if (ctx->pc == 0x1BDF10u) {
        ctx->pc = 0x1BDF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDF0Cu;
        // 0x1bdf10: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDF14u;
        goto label_1bdf14;
    }
    ctx->pc = 0x1BDF0Cu;
    {
        const bool branch_taken_0x1bdf0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bdf0c) {
            ctx->pc = 0x1BDF10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BDF0Cu;
            // 0x1bdf10: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BDF24u;
            goto label_1bdf24;
        }
    }
    ctx->pc = 0x1BDF14u;
label_1bdf14:
    // 0x1bdf14: 0x280f809  jalr        $s4
label_1bdf18:
    if (ctx->pc == 0x1BDF18u) {
        ctx->pc = 0x1BDF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDF14u;
        // 0x1bdf18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDF1Cu;
        goto label_1bdf1c;
    }
    ctx->pc = 0x1BDF14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 20);
        SET_GPR_U32(ctx, 31, 0x1BDF1Cu);
        ctx->pc = 0x1BDF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDF14u;
        // 0x1bdf18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BDF14u, 0x1BDF1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BDF1Cu;
label_1bdf1c:
    // 0x1bdf1c: 0x2629825  or          $s3, $s3, $v0
    ctx->pc = 0x1bdf1cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
label_1bdf20:
    // 0x1bdf20: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x1bdf20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_1bdf24:
    // 0x1bdf24: 0x601fff8  bgez        $s0, . + 4 + (-0x8 << 2)
label_1bdf28:
    if (ctx->pc == 0x1BDF28u) {
        ctx->pc = 0x1BDF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDF24u;
        // 0x1bdf28: 0x26310058  addiu       $s1, $s1, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 88));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDF2Cu;
        goto label_1bdf2c;
    }
    ctx->pc = 0x1BDF24u;
    {
        const bool branch_taken_0x1bdf24 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x1BDF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDF24u;
        // 0x1bdf28: 0x26310058  addiu       $s1, $s1, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdf24) {
            ctx->pc = 0x1BDF08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bdf08;
        }
    }
    ctx->pc = 0x1BDF2Cu;
label_1bdf2c:
    // 0x1bdf2c: 0x8e520000  lw          $s2, 0x0($s2)
    ctx->pc = 0x1bdf2cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1bdf30:
    // 0x1bdf30: 0x5640fff1  bnel        $s2, $zero, . + 4 + (-0xF << 2)
label_1bdf34:
    if (ctx->pc == 0x1BDF34u) {
        ctx->pc = 0x1BDF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDF30u;
        // 0x1bdf34: 0x8e500004  lw          $s0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDF38u;
        goto label_1bdf38;
    }
    ctx->pc = 0x1BDF30u;
    {
        const bool branch_taken_0x1bdf30 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bdf30) {
            ctx->pc = 0x1BDF34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BDF30u;
            // 0x1bdf34: 0x8e500004  lw          $s0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BDEF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bdef8;
        }
    }
    ctx->pc = 0x1BDF38u;
label_1bdf38:
    // 0x1bdf38: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x1bdf38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1bdf3c:
    // 0x1bdf3c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bdf3cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1bdf40:
    // 0x1bdf40: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1bdf40u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1bdf44:
    // 0x1bdf44: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1bdf44u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1bdf48:
    // 0x1bdf48: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1bdf48u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1bdf4c:
    // 0x1bdf4c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1bdf4cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1bdf50:
    // 0x1bdf50: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1bdf50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1bdf54:
    // 0x1bdf54: 0x3e00008  jr          $ra
label_1bdf58:
    if (ctx->pc == 0x1BDF58u) {
        ctx->pc = 0x1BDF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDF54u;
        // 0x1bdf58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDF5Cu;
        goto label_1bdf5c;
    }
    ctx->pc = 0x1BDF54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BDF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDF54u;
        // 0x1bdf58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BDF54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BDF5Cu;
label_1bdf5c:
    // 0x1bdf5c: 0x0  nop
    ctx->pc = 0x1bdf5cu;
    // NOP
    ctx->pc = 0x1bdf60u;
}

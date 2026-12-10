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

// Function: sub_00350390
// Address: 0x350390 - 0x350710
void sub_00350390_0x350390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00350390_0x350390");
#endif

    switch (ctx->pc) {
        case 0x3503f4u: goto label_3503f4;
        case 0x350428u: goto label_350428;
        case 0x350498u: goto label_350498;
        case 0x350530u: goto label_350530;
        case 0x350538u: goto label_350538;
        case 0x350544u: goto label_350544;
        case 0x350578u: goto label_350578;
        case 0x350580u: goto label_350580;
        case 0x350588u: goto label_350588;
        case 0x350590u: goto label_350590;
        case 0x3505a0u: goto label_3505a0;
        case 0x3505c8u: goto label_3505c8;
        case 0x3505d0u: goto label_3505d0;
        case 0x350600u: goto label_350600;
        case 0x35061cu: goto label_35061c;
        case 0x350658u: goto label_350658;
        case 0x350660u: goto label_350660;
        case 0x350668u: goto label_350668;
        case 0x3506a8u: goto label_3506a8;
        case 0x3506ccu: goto label_3506cc;
        case 0x3506d4u: goto label_3506d4;
        case 0x3506dcu: goto label_3506dc;
        default: break;
    }

    ctx->pc = 0x350390u;

    // 0x350390: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x350390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x350394: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x350394u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x350398: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x350398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x35039c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x35039cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x3503a0: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x3503a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x3503a4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x3503a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x3503a8: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x3503a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x3503ac: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x3503acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x3503b0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x3503b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x3503b4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x3503b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x3503b8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x3503b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x3503bc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3503bcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3503c0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3503c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x3503c4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3503c4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3503c8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3503c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3503cc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3503ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3503d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3503d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3503d4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3503d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3503d8: 0x828021  addu        $s0, $a0, $v0
    ctx->pc = 0x3503d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x3503dc: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x3503dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3503e0: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x3503e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x3503e4: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x3503e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x3503e8: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x3503e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x3503ec: 0x24060015  addiu       $a2, $zero, 0x15
    ctx->pc = 0x3503ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x3503f0: 0x24070014  addiu       $a3, $zero, 0x14
    ctx->pc = 0x3503f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_3503f4:
    // 0x3503f4: 0x910207ea  lbu         $v0, 0x7EA($t0)
    ctx->pc = 0x3503f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 2026)));
    // 0x3503f8: 0x1047000b  beq         $v0, $a3, . + 4 + (0xB << 2)
    ctx->pc = 0x3503F8u;
    {
        const bool branch_taken_0x3503f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
        if (branch_taken_0x3503f8) {
            ctx->pc = 0x350428u;
            goto label_350428;
        }
    }
    ctx->pc = 0x350400u;
    // 0x350400: 0x10460009  beq         $v0, $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x350400u;
    {
        const bool branch_taken_0x350400 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        if (branch_taken_0x350400) {
            ctx->pc = 0x350428u;
            goto label_350428;
        }
    }
    ctx->pc = 0x350408u;
    // 0x350408: 0x10450007  beq         $v0, $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x350408u;
    {
        const bool branch_taken_0x350408 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x350408) {
            ctx->pc = 0x350428u;
            goto label_350428;
        }
    }
    ctx->pc = 0x350410u;
    // 0x350410: 0x10440005  beq         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x350410u;
    {
        const bool branch_taken_0x350410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x350410) {
            ctx->pc = 0x350428u;
            goto label_350428;
        }
    }
    ctx->pc = 0x350418u;
    // 0x350418: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x350418u;
    {
        const bool branch_taken_0x350418 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x350418) {
            ctx->pc = 0x350428u;
            goto label_350428;
        }
    }
    ctx->pc = 0x350420u;
    // 0x350420: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x350420u;
    {
        const bool branch_taken_0x350420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x350420) {
            ctx->pc = 0x350430u;
            goto label_350430;
        }
    }
    ctx->pc = 0x350428u;
label_350428:
    // 0x350428: 0x25220001  addiu       $v0, $t1, 0x1
    ctx->pc = 0x350428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x35042c: 0x304900ff  andi        $t1, $v0, 0xFF
    ctx->pc = 0x35042cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_350430:
    // 0x350430: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x350430u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x350434: 0x2942000b  slti        $v0, $t2, 0xB
    ctx->pc = 0x350434u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x350438: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x350438u;
    {
        const bool branch_taken_0x350438 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35043Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350438u;
        // 0x35043c: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350438) {
            ctx->pc = 0x3503F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3503f4;
        }
    }
    ctx->pc = 0x350440u;
    // 0x350440: 0x312f00ff  andi        $t7, $t1, 0xFF
    ctx->pc = 0x350440u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x350444: 0xc02d  daddu       $t8, $zero, $zero
    ctx->pc = 0x350444u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x350448: 0x200c82d  daddu       $t9, $s0, $zero
    ctx->pc = 0x350448u;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35044c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x35044cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x350450: 0x240d0026  addiu       $t5, $zero, 0x26
    ctx->pc = 0x350450u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x350454: 0x240c0024  addiu       $t4, $zero, 0x24
    ctx->pc = 0x350454u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x350458: 0x240b0015  addiu       $t3, $zero, 0x15
    ctx->pc = 0x350458u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x35045c: 0x240a0011  addiu       $t2, $zero, 0x11
    ctx->pc = 0x35045cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x350460: 0x24090013  addiu       $t1, $zero, 0x13
    ctx->pc = 0x350460u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x350464: 0x2408000d  addiu       $t0, $zero, 0xD
    ctx->pc = 0x350464u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x350468: 0x2407000e  addiu       $a3, $zero, 0xE
    ctx->pc = 0x350468u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x35046c: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x35046cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x350470: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x350470u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x350474: 0x2416000a  addiu       $s6, $zero, 0xA
    ctx->pc = 0x350474u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x350478: 0x24170006  addiu       $s7, $zero, 0x6
    ctx->pc = 0x350478u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x35047c: 0x241e0007  addiu       $fp, $zero, 0x7
    ctx->pc = 0x35047cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x350480: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x350480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x350484: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x350484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x350488: 0x24130008  addiu       $s3, $zero, 0x8
    ctx->pc = 0x350488u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x35048c: 0x24120010  addiu       $s2, $zero, 0x10
    ctx->pc = 0x35048cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x350490: 0x24140020  addiu       $s4, $zero, 0x20
    ctx->pc = 0x350490u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x350494: 0x240e0028  addiu       $t6, $zero, 0x28
    ctx->pc = 0x350494u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_350498:
    // 0x350498: 0x933507ea  lbu         $s5, 0x7EA($t9)
    ctx->pc = 0x350498u;
    SET_GPR_ZE32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 25), 2026)));
    // 0x35049c: 0x12ae008d  beq         $s5, $t6, . + 4 + (0x8D << 2)
    ctx->pc = 0x35049Cu;
    {
        const bool branch_taken_0x35049c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 14));
        if (branch_taken_0x35049c) {
            ctx->pc = 0x3506D4u;
            goto label_3506d4;
        }
    }
    ctx->pc = 0x3504A4u;
    // 0x3504a4: 0x12ad008b  beq         $s5, $t5, . + 4 + (0x8B << 2)
    ctx->pc = 0x3504A4u;
    {
        const bool branch_taken_0x3504a4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 13));
        if (branch_taken_0x3504a4) {
            ctx->pc = 0x3506D4u;
            goto label_3506d4;
        }
    }
    ctx->pc = 0x3504ACu;
    // 0x3504ac: 0x12ac0089  beq         $s5, $t4, . + 4 + (0x89 << 2)
    ctx->pc = 0x3504ACu;
    {
        const bool branch_taken_0x3504ac = (GPR_U64(ctx, 21) == GPR_U64(ctx, 12));
        if (branch_taken_0x3504ac) {
            ctx->pc = 0x3506D4u;
            goto label_3506d4;
        }
    }
    ctx->pc = 0x3504B4u;
    // 0x3504b4: 0x12ab0020  beq         $s5, $t3, . + 4 + (0x20 << 2)
    ctx->pc = 0x3504B4u;
    {
        const bool branch_taken_0x3504b4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 11));
        if (branch_taken_0x3504b4) {
            ctx->pc = 0x350538u;
            goto label_350538;
        }
    }
    ctx->pc = 0x3504BCu;
    // 0x3504bc: 0x12aa001e  beq         $s5, $t2, . + 4 + (0x1E << 2)
    ctx->pc = 0x3504BCu;
    {
        const bool branch_taken_0x3504bc = (GPR_U64(ctx, 21) == GPR_U64(ctx, 10));
        if (branch_taken_0x3504bc) {
            ctx->pc = 0x350538u;
            goto label_350538;
        }
    }
    ctx->pc = 0x3504C4u;
    // 0x3504c4: 0x12a9001a  beq         $s5, $t1, . + 4 + (0x1A << 2)
    ctx->pc = 0x3504C4u;
    {
        const bool branch_taken_0x3504c4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 9));
        if (branch_taken_0x3504c4) {
            ctx->pc = 0x350530u;
            goto label_350530;
        }
    }
    ctx->pc = 0x3504CCu;
    // 0x3504cc: 0x12a80018  beq         $s5, $t0, . + 4 + (0x18 << 2)
    ctx->pc = 0x3504CCu;
    {
        const bool branch_taken_0x3504cc = (GPR_U64(ctx, 21) == GPR_U64(ctx, 8));
        if (branch_taken_0x3504cc) {
            ctx->pc = 0x350530u;
            goto label_350530;
        }
    }
    ctx->pc = 0x3504D4u;
    // 0x3504d4: 0x12a70016  beq         $s5, $a3, . + 4 + (0x16 << 2)
    ctx->pc = 0x3504D4u;
    {
        const bool branch_taken_0x3504d4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 7));
        if (branch_taken_0x3504d4) {
            ctx->pc = 0x350530u;
            goto label_350530;
        }
    }
    ctx->pc = 0x3504DCu;
    // 0x3504dc: 0x12a60014  beq         $s5, $a2, . + 4 + (0x14 << 2)
    ctx->pc = 0x3504DCu;
    {
        const bool branch_taken_0x3504dc = (GPR_U64(ctx, 21) == GPR_U64(ctx, 6));
        if (branch_taken_0x3504dc) {
            ctx->pc = 0x350530u;
            goto label_350530;
        }
    }
    ctx->pc = 0x3504E4u;
    // 0x3504e4: 0x12a50012  beq         $s5, $a1, . + 4 + (0x12 << 2)
    ctx->pc = 0x3504E4u;
    {
        const bool branch_taken_0x3504e4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 5));
        if (branch_taken_0x3504e4) {
            ctx->pc = 0x350530u;
            goto label_350530;
        }
    }
    ctx->pc = 0x3504ECu;
    // 0x3504ec: 0x12b60010  beq         $s5, $s6, . + 4 + (0x10 << 2)
    ctx->pc = 0x3504ECu;
    {
        const bool branch_taken_0x3504ec = (GPR_U64(ctx, 21) == GPR_U64(ctx, 22));
        if (branch_taken_0x3504ec) {
            ctx->pc = 0x350530u;
            goto label_350530;
        }
    }
    ctx->pc = 0x3504F4u;
    // 0x3504f4: 0x12b7000e  beq         $s5, $s7, . + 4 + (0xE << 2)
    ctx->pc = 0x3504F4u;
    {
        const bool branch_taken_0x3504f4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 23));
        if (branch_taken_0x3504f4) {
            ctx->pc = 0x350530u;
            goto label_350530;
        }
    }
    ctx->pc = 0x3504FCu;
    // 0x3504fc: 0x12be000c  beq         $s5, $fp, . + 4 + (0xC << 2)
    ctx->pc = 0x3504FCu;
    {
        const bool branch_taken_0x3504fc = (GPR_U64(ctx, 21) == GPR_U64(ctx, 30));
        if (branch_taken_0x3504fc) {
            ctx->pc = 0x350530u;
            goto label_350530;
        }
    }
    ctx->pc = 0x350504u;
    // 0x350504: 0x12a4000a  beq         $s5, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x350504u;
    {
        const bool branch_taken_0x350504 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 4));
        if (branch_taken_0x350504) {
            ctx->pc = 0x350530u;
            goto label_350530;
        }
    }
    ctx->pc = 0x35050Cu;
    // 0x35050c: 0x12a30008  beq         $s5, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x35050Cu;
    {
        const bool branch_taken_0x35050c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 3));
        if (branch_taken_0x35050c) {
            ctx->pc = 0x350530u;
            goto label_350530;
        }
    }
    ctx->pc = 0x350514u;
    // 0x350514: 0x12a20006  beq         $s5, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x350514u;
    {
        const bool branch_taken_0x350514 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        if (branch_taken_0x350514) {
            ctx->pc = 0x350530u;
            goto label_350530;
        }
    }
    ctx->pc = 0x35051Cu;
    // 0x35051c: 0x24110004  addiu       $s1, $zero, 0x4
    ctx->pc = 0x35051cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x350520: 0x12b10003  beq         $s5, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x350520u;
    {
        const bool branch_taken_0x350520 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 17));
        if (branch_taken_0x350520) {
            ctx->pc = 0x350530u;
            goto label_350530;
        }
    }
    ctx->pc = 0x350528u;
    // 0x350528: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x350528u;
    {
        const bool branch_taken_0x350528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35052Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350528u;
        // 0x35052c: 0xa3220800  sb          $v0, 0x800($t9) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 25), 2048), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350528) {
            ctx->pc = 0x350544u;
            goto label_350544;
        }
    }
    ctx->pc = 0x350530u;
label_350530:
    // 0x350530: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x350530u;
    {
        const bool branch_taken_0x350530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x350534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350530u;
        // 0x350534: 0xa3200800  sb          $zero, 0x800($t9) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 25), 2048), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350530) {
            ctx->pc = 0x350544u;
            goto label_350544;
        }
    }
    ctx->pc = 0x350538u;
label_350538:
    // 0x350538: 0x55e40002  bnel        $t7, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x350538u;
    {
        const bool branch_taken_0x350538 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 4));
        if (branch_taken_0x350538) {
            ctx->pc = 0x35053Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x350538u;
            // 0x35053c: 0xa3200800  sb          $zero, 0x800($t9) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 25), 2048), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x350544u;
            goto label_350544;
        }
    }
    ctx->pc = 0x350540u;
    // 0x350540: 0xa3220800  sb          $v0, 0x800($t9)
    ctx->pc = 0x350540u;
    WRITE8(ADD32(GPR_U32(ctx, 25), 2048), (uint8_t)GPR_U32(ctx, 2));
label_350544:
    // 0x350544: 0xa32007f5  sb          $zero, 0x7F5($t9)
    ctx->pc = 0x350544u;
    WRITE8(ADD32(GPR_U32(ctx, 25), 2037), (uint8_t)GPR_U32(ctx, 0));
    // 0x350548: 0x933107ea  lbu         $s1, 0x7EA($t9)
    ctx->pc = 0x350548u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 25), 2026)));
    // 0x35054c: 0x2631fff6  addiu       $s1, $s1, -0xA
    ctx->pc = 0x35054cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967286));
    // 0x350550: 0x2e21001f  sltiu       $at, $s1, 0x1F
    ctx->pc = 0x350550u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x350554: 0x10200015  beqz        $at, . + 4 + (0x15 << 2)
    ctx->pc = 0x350554u;
    {
        const bool branch_taken_0x350554 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x350554) {
            ctx->pc = 0x3505ACu;
            goto label_3505ac;
        }
    }
    ctx->pc = 0x35055Cu;
    // 0x35055c: 0x11a880  sll         $s5, $s1, 2
    ctx->pc = 0x35055cu;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x350560: 0x3c11003c  lui         $s1, 0x3C
    ctx->pc = 0x350560u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)60 << 16));
    // 0x350564: 0x263179a0  addiu       $s1, $s1, 0x79A0
    ctx->pc = 0x350564u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 31136));
    // 0x350568: 0x2b18821  addu        $s1, $s5, $s1
    ctx->pc = 0x350568u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x35056c: 0x8e310000  lw          $s1, 0x0($s1)
    ctx->pc = 0x35056cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x350570: 0x2200008  jr          $s1
    ctx->pc = 0x350570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 17);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x350578u: goto label_350578;
            case 0x350580u: goto label_350580;
            case 0x350588u: goto label_350588;
            case 0x350590u: goto label_350590;
            case 0x3505A0u: goto label_3505a0;
            case 0x3505ACu: goto label_3505ac;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x350570u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x350578u;
label_350578:
    // 0x350578: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x350578u;
    {
        const bool branch_taken_0x350578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35057Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350578u;
        // 0x35057c: 0xa33407f5  sb          $s4, 0x7F5($t9) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 25), 2037), (uint8_t)GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350578) {
            ctx->pc = 0x3505ACu;
            goto label_3505ac;
        }
    }
    ctx->pc = 0x350580u;
label_350580:
    // 0x350580: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x350580u;
    {
        const bool branch_taken_0x350580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x350584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350580u;
        // 0x350584: 0xa33307f5  sb          $s3, 0x7F5($t9) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 25), 2037), (uint8_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350580) {
            ctx->pc = 0x3505ACu;
            goto label_3505ac;
        }
    }
    ctx->pc = 0x350588u;
label_350588:
    // 0x350588: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x350588u;
    {
        const bool branch_taken_0x350588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35058Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350588u;
        // 0x35058c: 0xa33207f5  sb          $s2, 0x7F5($t9) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 25), 2037), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350588) {
            ctx->pc = 0x3505ACu;
            goto label_3505ac;
        }
    }
    ctx->pc = 0x350590u;
label_350590:
    // 0x350590: 0x51e40006  beql        $t7, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x350590u;
    {
        const bool branch_taken_0x350590 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 4));
        if (branch_taken_0x350590) {
            ctx->pc = 0x350594u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x350590u;
            // 0x350594: 0xa33407f5  sb          $s4, 0x7F5($t9) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 25), 2037), (uint8_t)GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3505ACu;
            goto label_3505ac;
        }
    }
    ctx->pc = 0x350598u;
    // 0x350598: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x350598u;
    {
        const bool branch_taken_0x350598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35059Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350598u;
        // 0x35059c: 0xa33207f5  sb          $s2, 0x7F5($t9) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 25), 2037), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350598) {
            ctx->pc = 0x3505ACu;
            goto label_3505ac;
        }
    }
    ctx->pc = 0x3505A0u;
label_3505a0:
    // 0x3505a0: 0x51e40002  beql        $t7, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3505A0u;
    {
        const bool branch_taken_0x3505a0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 4));
        if (branch_taken_0x3505a0) {
            ctx->pc = 0x3505A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3505A0u;
            // 0x3505a4: 0xa33307f5  sb          $s3, 0x7F5($t9) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 25), 2037), (uint8_t)GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3505ACu;
            goto label_3505ac;
        }
    }
    ctx->pc = 0x3505A8u;
    // 0x3505a8: 0xa33207f5  sb          $s2, 0x7F5($t9)
    ctx->pc = 0x3505a8u;
    WRITE8(ADD32(GPR_U32(ctx, 25), 2037), (uint8_t)GPR_U32(ctx, 18));
label_3505ac:
    // 0x3505ac: 0x27180001  addiu       $t8, $t8, 0x1
    ctx->pc = 0x3505acu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 1));
    // 0x3505b0: 0x2b11000b  slti        $s1, $t8, 0xB
    ctx->pc = 0x3505b0u;
    SET_GPR_U64(ctx, 17, ((int64_t)GPR_S64(ctx, 24) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x3505b4: 0x1620ffb8  bnez        $s1, . + 4 + (-0x48 << 2)
    ctx->pc = 0x3505B4u;
    {
        const bool branch_taken_0x3505b4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3505B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3505B4u;
        // 0x3505b8: 0x27390001  addiu       $t9, $t9, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3505b4) {
            ctx->pc = 0x350498u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_350498;
        }
    }
    ctx->pc = 0x3505BCu;
    // 0x3505bc: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x3505bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3505c0: 0x26130001  addiu       $s3, $s0, 0x1
    ctx->pc = 0x3505c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3505c4: 0x26120002  addiu       $s2, $s0, 0x2
    ctx->pc = 0x3505c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
label_3505c8:
    // 0x3505c8: 0xc0a1e64  jal         func_287990
    ctx->pc = 0x3505C8u;
    SET_GPR_U32(ctx, 31, 0x3505D0u);
    ctx->pc = 0x3505CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3505C8u;
    // 0x3505cc: 0x926407ea  lbu         $a0, 0x7EA($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2026)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x287990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287990u, 0x3505C8u, 0x3505D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3505D0u;
label_3505d0:
    // 0x3505d0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x3505d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3505d4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3505d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3505d8: 0x10620023  beq         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x3505D8u;
    {
        const bool branch_taken_0x3505d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3505d8) {
            ctx->pc = 0x350668u;
            goto label_350668;
        }
    }
    ctx->pc = 0x3505E0u;
    // 0x3505e0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3505e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3505e4: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3505E4u;
    {
        const bool branch_taken_0x3505e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3505e4) {
            ctx->pc = 0x350610u;
            goto label_350610;
        }
    }
    ctx->pc = 0x3505ECu;
    // 0x3505ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3505ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3505f0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3505F0u;
    {
        const bool branch_taken_0x3505f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3505f0) {
            ctx->pc = 0x350600u;
            goto label_350600;
        }
    }
    ctx->pc = 0x3505F8u;
    // 0x3505f8: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x3505F8u;
    {
        const bool branch_taken_0x3505f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3505f8) {
            ctx->pc = 0x350678u;
            goto label_350678;
        }
    }
    ctx->pc = 0x350600u;
label_350600:
    // 0x350600: 0x2414000f  addiu       $s4, $zero, 0xF
    ctx->pc = 0x350600u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x350604: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x350604u;
    {
        const bool branch_taken_0x350604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x350608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350604u;
        // 0x350608: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350604) {
            ctx->pc = 0x350680u;
            goto label_350680;
        }
    }
    ctx->pc = 0x35060Cu;
    // 0x35060c: 0x0  nop
    ctx->pc = 0x35060cu;
    // NOP
label_350610:
    // 0x350610: 0x926407ea  lbu         $a0, 0x7EA($s3)
    ctx->pc = 0x350610u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2026)));
    // 0x350614: 0xc0a208c  jal         func_288230
    ctx->pc = 0x350614u;
    SET_GPR_U32(ctx, 31, 0x35061Cu);
    ctx->pc = 0x350618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350614u;
    // 0x350618: 0x24140022  addiu       $s4, $zero, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x288230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x288230u, 0x350614u, 0x35061Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35061Cu;
label_35061c:
    // 0x35061c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x35061cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x350620: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x350620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x350624: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x350624u;
    {
        const bool branch_taken_0x350624 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x350624) {
            ctx->pc = 0x350658u;
            goto label_350658;
        }
    }
    ctx->pc = 0x35062Cu;
    // 0x35062c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x35062cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x350630: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x350630u;
    {
        const bool branch_taken_0x350630 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x350630) {
            ctx->pc = 0x350650u;
            goto label_350650;
        }
    }
    ctx->pc = 0x350638u;
    // 0x350638: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x350638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x35063c: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x35063Cu;
    {
        const bool branch_taken_0x35063c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x35063c) {
            ctx->pc = 0x350650u;
            goto label_350650;
        }
    }
    ctx->pc = 0x350644u;
    // 0x350644: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x350644u;
    {
        const bool branch_taken_0x350644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x350644) {
            ctx->pc = 0x350660u;
            goto label_350660;
        }
    }
    ctx->pc = 0x35064Cu;
    // 0x35064c: 0x0  nop
    ctx->pc = 0x35064cu;
    // NOP
label_350650:
    // 0x350650: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x350650u;
    {
        const bool branch_taken_0x350650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x350654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350650u;
        // 0x350654: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350650) {
            ctx->pc = 0x350680u;
            goto label_350680;
        }
    }
    ctx->pc = 0x350658u;
label_350658:
    // 0x350658: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x350658u;
    {
        const bool branch_taken_0x350658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35065Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350658u;
        // 0x35065c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350658) {
            ctx->pc = 0x350680u;
            goto label_350680;
        }
    }
    ctx->pc = 0x350660u;
label_350660:
    // 0x350660: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x350660u;
    {
        const bool branch_taken_0x350660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x350664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350660u;
        // 0x350664: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350660) {
            ctx->pc = 0x350680u;
            goto label_350680;
        }
    }
    ctx->pc = 0x350668u;
label_350668:
    // 0x350668: 0x2414002f  addiu       $s4, $zero, 0x2F
    ctx->pc = 0x350668u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x35066c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x35066Cu;
    {
        const bool branch_taken_0x35066c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x350670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35066Cu;
        // 0x350670: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35066c) {
            ctx->pc = 0x350680u;
            goto label_350680;
        }
    }
    ctx->pc = 0x350674u;
    // 0x350674: 0x0  nop
    ctx->pc = 0x350674u;
    // NOP
label_350678:
    // 0x350678: 0x2414002f  addiu       $s4, $zero, 0x2F
    ctx->pc = 0x350678u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x35067c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x35067cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_350680:
    // 0x350680: 0x924207d4  lbu         $v0, 0x7D4($s2)
    ctx->pc = 0x350680u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2004)));
    // 0x350684: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x350684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x350688: 0x54082a  slt         $at, $v0, $s4
    ctx->pc = 0x350688u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x35068c: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x35068Cu;
    {
        const bool branch_taken_0x35068c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x35068c) {
            ctx->pc = 0x3506A8u;
            goto label_3506a8;
        }
    }
    ctx->pc = 0x350694u;
    // 0x350694: 0x924207d4  lbu         $v0, 0x7D4($s2)
    ctx->pc = 0x350694u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2004)));
    // 0x350698: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x350698u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x35069c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x35069cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3506a0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3506A0u;
    {
        const bool branch_taken_0x3506a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3506A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3506A0u;
        // 0x3506a4: 0xa24207d4  sb          $v0, 0x7D4($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 2004), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3506a0) {
            ctx->pc = 0x3506B0u;
            goto label_3506b0;
        }
    }
    ctx->pc = 0x3506A8u;
label_3506a8:
    // 0x3506a8: 0xa25407d4  sb          $s4, 0x7D4($s2)
    ctx->pc = 0x3506a8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2004), (uint8_t)GPR_U32(ctx, 20));
    // 0x3506ac: 0x0  nop
    ctx->pc = 0x3506acu;
    // NOP
label_3506b0:
    // 0x3506b0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3506b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x3506b4: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x3506b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x3506b8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x3506b8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x3506bc: 0x1440ffc2  bnez        $v0, . + 4 + (-0x3E << 2)
    ctx->pc = 0x3506BCu;
    {
        const bool branch_taken_0x3506bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3506C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3506BCu;
        // 0x3506c0: 0x26520002  addiu       $s2, $s2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3506bc) {
            ctx->pc = 0x3505C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3505c8;
        }
    }
    ctx->pc = 0x3506C4u;
    // 0x3506c4: 0xc0d4460  jal         func_351180
    ctx->pc = 0x3506C4u;
    SET_GPR_U32(ctx, 31, 0x3506CCu);
    ctx->pc = 0x3506C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3506C4u;
    // 0x3506c8: 0x260407d6  addiu       $a0, $s0, 0x7D6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2006));
    ctx->in_delay_slot = false;
    ctx->pc = 0x351180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x351180u, 0x3506C4u, 0x3506CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3506CCu;
label_3506cc:
    // 0x3506cc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3506CCu;
    {
        const bool branch_taken_0x3506cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3506D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3506CCu;
        // 0x3506d0: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3506cc) {
            ctx->pc = 0x3506DCu;
            goto label_3506dc;
        }
    }
    ctx->pc = 0x3506D4u;
label_3506d4:
    // 0x3506d4: 0x1000ff9b  b           . + 4 + (-0x65 << 2)
    ctx->pc = 0x3506D4u;
    {
        const bool branch_taken_0x3506d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3506D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3506D4u;
        // 0x3506d8: 0xa3230800  sb          $v1, 0x800($t9) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 25), 2048), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3506d4) {
            ctx->pc = 0x350544u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_350544;
        }
    }
    ctx->pc = 0x3506DCu;
label_3506dc:
    // 0x3506dc: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x3506dcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3506e0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x3506e0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3506e4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x3506e4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3506e8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x3506e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3506ec: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3506ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3506f0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3506f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3506f4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3506f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3506f8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3506f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3506fc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3506fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x350700: 0x3e00008  jr          $ra
    ctx->pc = 0x350700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x350704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350700u;
        // 0x350704: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x350700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x350708u;
    // 0x350708: 0x0  nop
    ctx->pc = 0x350708u;
    // NOP
    // 0x35070c: 0x0  nop
    ctx->pc = 0x35070cu;
    // NOP
    ctx->pc = 0x350710u;
}

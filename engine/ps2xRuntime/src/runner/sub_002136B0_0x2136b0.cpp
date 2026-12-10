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

// Function: sub_002136B0
// Address: 0x2136b0 - 0x213e80
void sub_002136B0_0x2136b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002136B0_0x2136b0");
#endif

    switch (ctx->pc) {
        case 0x213700u: goto label_213700;
        case 0x213718u: goto label_213718;
        case 0x213738u: goto label_213738;
        case 0x213748u: goto label_213748;
        case 0x213790u: goto label_213790;
        case 0x2137b4u: goto label_2137b4;
        case 0x2137ccu: goto label_2137cc;
        case 0x2137dcu: goto label_2137dc;
        case 0x21385cu: goto label_21385c;
        case 0x2138b4u: goto label_2138b4;
        case 0x2138ccu: goto label_2138cc;
        case 0x2138ecu: goto label_2138ec;
        case 0x213900u: goto label_213900;
        case 0x213914u: goto label_213914;
        case 0x213950u: goto label_213950;
        case 0x213974u: goto label_213974;
        case 0x21398cu: goto label_21398c;
        case 0x21399cu: goto label_21399c;
        case 0x2139acu: goto label_2139ac;
        case 0x2139ccu: goto label_2139cc;
        case 0x2139f4u: goto label_2139f4;
        case 0x213a18u: goto label_213a18;
        case 0x213a20u: goto label_213a20;
        case 0x213a30u: goto label_213a30;
        case 0x213a6cu: goto label_213a6c;
        case 0x213a74u: goto label_213a74;
        case 0x213a88u: goto label_213a88;
        case 0x213a90u: goto label_213a90;
        case 0x213a98u: goto label_213a98;
        case 0x213aa0u: goto label_213aa0;
        case 0x213b6cu: goto label_213b6c;
        case 0x213b7cu: goto label_213b7c;
        case 0x213b8cu: goto label_213b8c;
        case 0x213b98u: goto label_213b98;
        case 0x213be0u: goto label_213be0;
        case 0x213c20u: goto label_213c20;
        case 0x213c78u: goto label_213c78;
        case 0x213c90u: goto label_213c90;
        case 0x213cb0u: goto label_213cb0;
        case 0x213cc0u: goto label_213cc0;
        case 0x213cf0u: goto label_213cf0;
        case 0x213cfcu: goto label_213cfc;
        case 0x213d28u: goto label_213d28;
        case 0x213d4cu: goto label_213d4c;
        case 0x213d64u: goto label_213d64;
        case 0x213d6cu: goto label_213d6c;
        case 0x213dd0u: goto label_213dd0;
        case 0x213e40u: goto label_213e40;
        case 0x213e50u: goto label_213e50;
        case 0x213e58u: goto label_213e58;
        case 0x213e64u: goto label_213e64;
        case 0x213810u: goto label_213810;
        case 0x213820u: goto label_213820;
        case 0x213af0u: goto label_213af0;
        case 0x213bb0u: goto label_213bb0;
        case 0x213bc0u: goto label_213bc0;
        case 0x213bd0u: goto label_213bd0;
        default: break;
    }

    ctx->pc = 0x2136b0u;

label_2136b0:
    // 0x2136b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2136b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2136b4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x2136b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x2136b8: 0x8c477c04  lw          $a3, 0x7C04($v0)
    ctx->pc = 0x2136b8u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x517C04u));
    // 0x2136bc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2136bcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2136c0: 0x8486000c  lh          $a2, 0xC($a0)
    ctx->pc = 0x2136c0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x2136c4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x2136c4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2136c8: 0x8485000e  lh          $a1, 0xE($a0)
    ctx->pc = 0x2136c8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x2136cc: 0x7082a  slt         $at, $zero, $a3
    ctx->pc = 0x2136ccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x2136d0: 0xa7a6000c  sh          $a2, 0xC($sp)
    ctx->pc = 0x2136d0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 12), (uint16_t)GPR_U32(ctx, 6));
    // 0x2136d4: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2136D4u;
    {
        const bool branch_taken_0x2136d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2136D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2136D4u;
        // 0x2136d8: 0xa7a5000e  sh          $a1, 0xE($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 14), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2136d4) {
            ctx->pc = 0x2136E4u;
            goto label_2136e4;
        }
    }
    ctx->pc = 0x2136DCu;
    // 0x2136dc: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x2136dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x2136e0: 0x8c4a7c00  lw          $t2, 0x7C00($v0)
    ctx->pc = 0x2136e0u;
    SET_GPR_S32(ctx, 10, (int32_t)FAST_READ32(0x517C00u));
label_2136e4:
    // 0x2136e4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x2136e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x2136e8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2136e8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2136ec: 0x8c427c00  lw          $v0, 0x7C00($v0)
    ctx->pc = 0x2136ecu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517C00u));
    // 0x2136f0: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x2136F0u;
    {
        const bool branch_taken_0x2136f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2136F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2136F0u;
        // 0x2136f4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2136f0) {
            ctx->pc = 0x2137B4u;
            goto label_2137b4;
        }
    }
    ctx->pc = 0x2136F8u;
    // 0x2136f8: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x2136F8u;
    {
        const bool branch_taken_0x2136f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2136FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2136F8u;
        // 0x2136fc: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2136f8) {
            ctx->pc = 0x2137B4u;
            goto label_2137b4;
        }
    }
    ctx->pc = 0x213700u;
label_213700:
    // 0x213700: 0x84a50000  lh          $a1, 0x0($a1)
    ctx->pc = 0x213700u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x213704: 0x10a20010  beq         $a1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x213704u;
    {
        const bool branch_taken_0x213704 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x213704) {
            ctx->pc = 0x213748u;
            goto label_213748;
        }
    }
    ctx->pc = 0x21370Cu;
    // 0x21370c: 0x8082a  slt         $at, $zero, $t0
    ctx->pc = 0x21370cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x213710: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x213710u;
    {
        const bool branch_taken_0x213710 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x213714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213710u;
        // 0x213714: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213710) {
            ctx->pc = 0x213748u;
            goto label_213748;
        }
    }
    ctx->pc = 0x213718u;
label_213718:
    // 0x213718: 0x85420002  lh          $v0, 0x2($t2)
    ctx->pc = 0x213718u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x21371c: 0x14450006  bne         $v0, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x21371Cu;
    {
        const bool branch_taken_0x21371c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x21371c) {
            ctx->pc = 0x213738u;
            goto label_213738;
        }
    }
    ctx->pc = 0x213724u;
    // 0x213724: 0x85420000  lh          $v0, 0x0($t2)
    ctx->pc = 0x213724u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x213728: 0x14460003  bne         $v0, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x213728u;
    {
        const bool branch_taken_0x213728 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x213728) {
            ctx->pc = 0x213738u;
            goto label_213738;
        }
    }
    ctx->pc = 0x213730u;
    // 0x213730: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x213730u;
    {
        const bool branch_taken_0x213730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x213734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213730u;
        // 0x213734: 0x140482d  daddu       $t1, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213730) {
            ctx->pc = 0x213748u;
            goto label_213748;
        }
    }
    ctx->pc = 0x213738u;
label_213738:
    // 0x213738: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x213738u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x21373c: 0xe8102a  slt         $v0, $a3, $t0
    ctx->pc = 0x21373cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x213740: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x213740u;
    {
        const bool branch_taken_0x213740 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x213744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213740u;
        // 0x213744: 0x254a0010  addiu       $t2, $t2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213740) {
            ctx->pc = 0x213718u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_213718;
        }
    }
    ctx->pc = 0x213748u;
label_213748:
    // 0x213748: 0x85250004  lh          $a1, 0x4($t1)
    ctx->pc = 0x213748u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x21374c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x21374cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x213750: 0x14a20002  bne         $a1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x213750u;
    {
        const bool branch_taken_0x213750 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x213754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213750u;
        // 0x213754: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213750) {
            ctx->pc = 0x21375Cu;
            goto label_21375c;
        }
    }
    ctx->pc = 0x213758u;
    // 0x213758: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x213758u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21375c:
    // 0x21375c: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x21375Cu;
    {
        const bool branch_taken_0x21375c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x21375c) {
            ctx->pc = 0x213768u;
            goto label_213768;
        }
    }
    ctx->pc = 0x213764u;
    // 0x213764: 0x2403ff82  addiu       $v1, $zero, -0x7E
    ctx->pc = 0x213764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
label_213768:
    // 0x213768: 0x10600024  beqz        $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x213768u;
    {
        const bool branch_taken_0x213768 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x21376Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213768u;
        // 0x21376c: 0x2402ff82  addiu       $v0, $zero, -0x7E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213768) {
            ctx->pc = 0x2137FCu;
            goto label_2137fc;
        }
    }
    ctx->pc = 0x213770u;
    // 0x213770: 0xac830020  sw          $v1, 0x20($a0)
    ctx->pc = 0x213770u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 3));
    // 0x213774: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x213774u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213778: 0x8c8600a8  lw          $a2, 0xA8($a0)
    ctx->pc = 0x213778u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 168)));
    // 0x21377c: 0x8c8300ac  lw          $v1, 0xAC($a0)
    ctx->pc = 0x21377cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 172)));
    // 0x213780: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x213780u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x213784: 0x10830011  beq         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x213784u;
    {
        const bool branch_taken_0x213784 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x213788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213784u;
        // 0x213788: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213784) {
            ctx->pc = 0x2137CCu;
            goto label_2137cc;
        }
    }
    ctx->pc = 0x21378Cu;
    // 0x21378c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x21378cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_213790:
    // 0x213790: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x213790u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x213794: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x213794u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x213798: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x213798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x21379c: 0x0  nop
    ctx->pc = 0x21379cu;
    // NOP
    // 0x2137a0: 0x0  nop
    ctx->pc = 0x2137a0u;
    // NOP
    // 0x2137a4: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2137A4u;
    {
        const bool branch_taken_0x2137a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2137a4) {
            ctx->pc = 0x213790u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_213790;
        }
    }
    ctx->pc = 0x2137ACu;
    // 0x2137ac: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2137ACu;
    {
        const bool branch_taken_0x2137ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2137ac) {
            ctx->pc = 0x2137CCu;
            goto label_2137cc;
        }
    }
    ctx->pc = 0x2137B4u;
label_2137b4:
    // 0x2137b4: 0x87a6000c  lh          $a2, 0xC($sp)
    ctx->pc = 0x2137b4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2137b8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2137b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2137bc: 0x10c2ffe2  beq         $a2, $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x2137BCu;
    {
        const bool branch_taken_0x2137bc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x2137bc) {
            ctx->pc = 0x213748u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_213748;
        }
    }
    ctx->pc = 0x2137C4u;
    // 0x2137c4: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    ctx->pc = 0x2137C4u;
    {
        const bool branch_taken_0x2137c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2137C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2137C4u;
        // 0x2137c8: 0x27a5000e  addiu       $a1, $sp, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2137c4) {
            ctx->pc = 0x213700u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_213700;
        }
    }
    ctx->pc = 0x2137CCu;
label_2137cc:
    // 0x2137cc: 0x3c030021  lui         $v1, 0x21
    ctx->pc = 0x2137ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)33 << 16));
    // 0x2137d0: 0x24630320  addiu       $v1, $v1, 0x320
    ctx->pc = 0x2137d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 800));
    // 0x2137d4: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2137D4u;
    {
        const bool branch_taken_0x2137d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2137d4) {
            ctx->pc = 0x2137F8u;
            goto label_2137f8;
        }
    }
    ctx->pc = 0x2137DCu;
label_2137dc:
    // 0x2137dc: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x2137dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x2137e0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2137e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2137e4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2137e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2137e8: 0x0  nop
    ctx->pc = 0x2137e8u;
    // NOP
    // 0x2137ec: 0x0  nop
    ctx->pc = 0x2137ecu;
    // NOP
    // 0x2137f0: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2137F0u;
    {
        const bool branch_taken_0x2137f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2137f0) {
            ctx->pc = 0x2137DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2137dc;
        }
    }
    ctx->pc = 0x2137F8u;
label_2137f8:
    // 0x2137f8: 0xe81023  subu        $v0, $a3, $t0
    ctx->pc = 0x2137f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
label_2137fc:
    // 0x2137fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2137FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x213800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2137FCu;
        // 0x213800: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2137FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x213804u;
    // 0x213804: 0x0  nop
    ctx->pc = 0x213804u;
    // NOP
    // 0x213808: 0x0  nop
    ctx->pc = 0x213808u;
    // NOP
    // 0x21380c: 0x0  nop
    ctx->pc = 0x21380cu;
    // NOP
label_213810:
    // 0x213810: 0x8084dac  j           func_2136B0
    ctx->pc = 0x213810u;
    ctx->pc = 0x2136B0u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_2136b0;
    ctx->pc = 0x213818u;
    // 0x213818: 0x0  nop
    ctx->pc = 0x213818u;
    // NOP
    // 0x21381c: 0x0  nop
    ctx->pc = 0x21381cu;
    // NOP
label_213820:
    // 0x213820: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x213820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x213824: 0x2407000d  addiu       $a3, $zero, 0xD
    ctx->pc = 0x213824u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x213828: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x213828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x21382c: 0x27a5005c  addiu       $a1, $sp, 0x5C
    ctx->pc = 0x21382cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x213830: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x213830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x213834: 0x27a60058  addiu       $a2, $sp, 0x58
    ctx->pc = 0x213834u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x213838: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x213838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x21383c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x21383cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213840: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x213840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x213844: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x213844u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x213848: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x213848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21384c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x21384cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213850: 0x3c100021  lui         $s0, 0x21
    ctx->pc = 0x213850u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)33 << 16));
    // 0x213854: 0xc08517c  jal         func_2145F0
    ctx->pc = 0x213854u;
    SET_GPR_U32(ctx, 31, 0x21385Cu);
    ctx->pc = 0x213858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213854u;
    // 0x213858: 0x26100320  addiu       $s0, $s0, 0x320 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2145F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2145F0u, 0x213854u, 0x21385Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21385Cu;
label_21385c:
    // 0x21385c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x21385cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213860: 0x2402ff82  addiu       $v0, $zero, -0x7E
    ctx->pc = 0x213860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
    // 0x213864: 0x16420097  bne         $s2, $v0, . + 4 + (0x97 << 2)
    ctx->pc = 0x213864u;
    {
        const bool branch_taken_0x213864 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x213864) {
            ctx->pc = 0x213AC4u;
            goto label_213ac4;
        }
    }
    ctx->pc = 0x21386Cu;
    // 0x21386c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x21386cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x213870: 0x8664000c  lh          $a0, 0xC($s3)
    ctx->pc = 0x213870u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x213874: 0x8c457c04  lw          $a1, 0x7C04($v0)
    ctx->pc = 0x213874u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x517C04u));
    // 0x213878: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x213878u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21387c: 0x8663000e  lh          $v1, 0xE($s3)
    ctx->pc = 0x21387cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 14)));
    // 0x213880: 0xa7a40054  sh          $a0, 0x54($sp)
    ctx->pc = 0x213880u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 4));
    // 0x213884: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x213884u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x213888: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x213888u;
    {
        const bool branch_taken_0x213888 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x21388Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213888u;
        // 0x21388c: 0xa7a30056  sh          $v1, 0x56($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 86), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213888) {
            ctx->pc = 0x213898u;
            goto label_213898;
        }
    }
    ctx->pc = 0x213890u;
    // 0x213890: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x213890u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x213894: 0x8c487c00  lw          $t0, 0x7C00($v0)
    ctx->pc = 0x213894u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x517C00u));
label_213898:
    // 0x213898: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x213898u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x21389c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21389cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2138a0: 0x8c427c00  lw          $v0, 0x7C00($v0)
    ctx->pc = 0x2138a0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517C00u));
    // 0x2138a4: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x2138A4u;
    {
        const bool branch_taken_0x2138a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2138A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2138A4u;
        // 0x2138a8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2138a4) {
            ctx->pc = 0x213974u;
            goto label_213974;
        }
    }
    ctx->pc = 0x2138ACu;
    // 0x2138ac: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x2138ACu;
    {
        const bool branch_taken_0x2138ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2138B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2138ACu;
        // 0x2138b0: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2138ac) {
            ctx->pc = 0x213974u;
            goto label_213974;
        }
    }
    ctx->pc = 0x2138B4u;
label_2138b4:
    // 0x2138b4: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x2138b4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2138b8: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2138B8u;
    {
        const bool branch_taken_0x2138b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2138b8) {
            ctx->pc = 0x213900u;
            goto label_213900;
        }
    }
    ctx->pc = 0x2138C0u;
    // 0x2138c0: 0x6082a  slt         $at, $zero, $a2
    ctx->pc = 0x2138c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x2138c4: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x2138C4u;
    {
        const bool branch_taken_0x2138c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2138C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2138C4u;
        // 0x2138c8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2138c4) {
            ctx->pc = 0x213900u;
            goto label_213900;
        }
    }
    ctx->pc = 0x2138CCu;
label_2138cc:
    // 0x2138cc: 0x85020002  lh          $v0, 0x2($t0)
    ctx->pc = 0x2138ccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x2138d0: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2138D0u;
    {
        const bool branch_taken_0x2138d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2138d0) {
            ctx->pc = 0x2138ECu;
            goto label_2138ec;
        }
    }
    ctx->pc = 0x2138D8u;
    // 0x2138d8: 0x85020000  lh          $v0, 0x0($t0)
    ctx->pc = 0x2138d8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2138dc: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2138DCu;
    {
        const bool branch_taken_0x2138dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x2138dc) {
            ctx->pc = 0x2138ECu;
            goto label_2138ec;
        }
    }
    ctx->pc = 0x2138E4u;
    // 0x2138e4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2138E4u;
    {
        const bool branch_taken_0x2138e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2138E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2138E4u;
        // 0x2138e8: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2138e4) {
            ctx->pc = 0x213900u;
            goto label_213900;
        }
    }
    ctx->pc = 0x2138ECu;
label_2138ec:
    // 0x2138ec: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2138ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2138f0: 0xe6102a  slt         $v0, $a3, $a2
    ctx->pc = 0x2138f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x2138f4: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x2138F4u;
    {
        const bool branch_taken_0x2138f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2138F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2138F4u;
        // 0x2138f8: 0x25080010  addiu       $t0, $t0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2138f4) {
            ctx->pc = 0x2138CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2138cc;
        }
    }
    ctx->pc = 0x2138FCu;
    // 0x2138fc: 0x0  nop
    ctx->pc = 0x2138fcu;
    // NOP
label_213900:
    // 0x213900: 0x8fa50058  lw          $a1, 0x58($sp)
    ctx->pc = 0x213900u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x213904: 0x4a00046  bltz        $a1, . + 4 + (0x46 << 2)
    ctx->pc = 0x213904u;
    {
        const bool branch_taken_0x213904 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x213908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213904u;
        // 0x213908: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213904) {
            ctx->pc = 0x213A20u;
            goto label_213a20;
        }
    }
    ctx->pc = 0x21390Cu;
    // 0x21390c: 0x1ca0001f  bgtz        $a1, . + 4 + (0x1F << 2)
    ctx->pc = 0x21390Cu;
    {
        const bool branch_taken_0x21390c = (GPR_S64(ctx, 5) > 0);
        if (branch_taken_0x21390c) {
            ctx->pc = 0x21398Cu;
            goto label_21398c;
        }
    }
    ctx->pc = 0x213914u;
label_213914:
    // 0x213914: 0x8e620030  lw          $v0, 0x30($s3)
    ctx->pc = 0x213914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x213918: 0x5040003f  beql        $v0, $zero, . + 4 + (0x3F << 2)
    ctx->pc = 0x213918u;
    {
        const bool branch_taken_0x213918 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x213918) {
            ctx->pc = 0x21391Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x213918u;
            // 0x21391c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x213A18u;
            goto label_213a18;
        }
    }
    ctx->pc = 0x213920u;
    // 0x213920: 0x8e630034  lw          $v1, 0x34($s3)
    ctx->pc = 0x213920u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
    // 0x213924: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x213924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x213928: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x213928u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x21392c: 0x54620027  bnel        $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x21392Cu;
    {
        const bool branch_taken_0x21392c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21392c) {
            ctx->pc = 0x213930u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21392Cu;
            // 0x213930: 0x2411ff87  addiu       $s1, $zero, -0x79 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967175));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2139CCu;
            goto label_2139cc;
        }
    }
    ctx->pc = 0x213934u;
    // 0x213934: 0x8e6600a8  lw          $a2, 0xA8($s3)
    ctx->pc = 0x213934u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 168)));
    // 0x213938: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x213938u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21393c: 0x8e6300ac  lw          $v1, 0xAC($s3)
    ctx->pc = 0x21393cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 172)));
    // 0x213940: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x213940u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x213944: 0x10830015  beq         $a0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x213944u;
    {
        const bool branch_taken_0x213944 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x213948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213944u;
        // 0x213948: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213944) {
            ctx->pc = 0x21399Cu;
            goto label_21399c;
        }
    }
    ctx->pc = 0x21394Cu;
    // 0x21394c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x21394cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_213950:
    // 0x213950: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x213950u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x213954: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x213954u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x213958: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x213958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x21395c: 0x0  nop
    ctx->pc = 0x21395cu;
    // NOP
    // 0x213960: 0x0  nop
    ctx->pc = 0x213960u;
    // NOP
    // 0x213964: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x213964u;
    {
        const bool branch_taken_0x213964 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x213964) {
            ctx->pc = 0x213950u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_213950;
        }
    }
    ctx->pc = 0x21396Cu;
    // 0x21396c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x21396Cu;
    {
        const bool branch_taken_0x21396c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21396c) {
            ctx->pc = 0x21399Cu;
            goto label_21399c;
        }
    }
    ctx->pc = 0x213974u;
label_213974:
    // 0x213974: 0x87a50054  lh          $a1, 0x54($sp)
    ctx->pc = 0x213974u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x213978: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x213978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21397c: 0x10a2ffe0  beq         $a1, $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x21397Cu;
    {
        const bool branch_taken_0x21397c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x21397c) {
            ctx->pc = 0x213900u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_213900;
        }
    }
    ctx->pc = 0x213984u;
    // 0x213984: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x213984u;
    {
        const bool branch_taken_0x213984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x213988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213984u;
        // 0x213988: 0x27a30056  addiu       $v1, $sp, 0x56 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 86));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213984) {
            ctx->pc = 0x2138B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2138b4;
        }
    }
    ctx->pc = 0x21398Cu;
label_21398c:
    // 0x21398c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x21398cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x213990: 0x24427600  addiu       $v0, $v0, 0x7600
    ctx->pc = 0x213990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30208));
    // 0x213994: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x213994u;
    {
        const bool branch_taken_0x213994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x213998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213994u;
        // 0x213998: 0xae620030  sw          $v0, 0x30($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213994) {
            ctx->pc = 0x213914u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_213914;
        }
    }
    ctx->pc = 0x21399Cu;
label_21399c:
    // 0x21399c: 0x3c030021  lui         $v1, 0x21
    ctx->pc = 0x21399cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)33 << 16));
    // 0x2139a0: 0x24632c90  addiu       $v1, $v1, 0x2C90
    ctx->pc = 0x2139a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11408));
    // 0x2139a4: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2139A4u;
    {
        const bool branch_taken_0x2139a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2139a4) {
            ctx->pc = 0x2139C8u;
            goto label_2139c8;
        }
    }
    ctx->pc = 0x2139ACu;
label_2139ac:
    // 0x2139ac: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x2139acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x2139b0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2139b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2139b4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2139b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2139b8: 0x0  nop
    ctx->pc = 0x2139b8u;
    // NOP
    // 0x2139bc: 0x0  nop
    ctx->pc = 0x2139bcu;
    // NOP
    // 0x2139c0: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2139C0u;
    {
        const bool branch_taken_0x2139c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2139c0) {
            ctx->pc = 0x2139ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2139ac;
        }
    }
    ctx->pc = 0x2139C8u;
label_2139c8:
    // 0x2139c8: 0xe89023  subu        $s2, $a3, $t0
    ctx->pc = 0x2139c8u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
label_2139cc:
    // 0x2139cc: 0x1220003d  beqz        $s1, . + 4 + (0x3D << 2)
    ctx->pc = 0x2139CCu;
    {
        const bool branch_taken_0x2139cc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2139cc) {
            ctx->pc = 0x213AC4u;
            goto label_213ac4;
        }
    }
    ctx->pc = 0x2139D4u;
    // 0x2139d4: 0xae710020  sw          $s1, 0x20($s3)
    ctx->pc = 0x2139d4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 17));
    // 0x2139d8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2139d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2139dc: 0x8e6600a8  lw          $a2, 0xA8($s3)
    ctx->pc = 0x2139dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 168)));
    // 0x2139e0: 0x8e6400ac  lw          $a0, 0xAC($s3)
    ctx->pc = 0x2139e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 172)));
    // 0x2139e4: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x2139e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2139e8: 0x1064002b  beq         $v1, $a0, . + 4 + (0x2B << 2)
    ctx->pc = 0x2139E8u;
    {
        const bool branch_taken_0x2139e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x2139ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2139E8u;
        // 0x2139ec: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2139e8) {
            ctx->pc = 0x213A98u;
            goto label_213a98;
        }
    }
    ctx->pc = 0x2139F0u;
    // 0x2139f0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2139f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2139f4:
    // 0x2139f4: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x2139f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x2139f8: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x2139f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x2139fc: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2139fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x213a00: 0x0  nop
    ctx->pc = 0x213a00u;
    // NOP
    // 0x213a04: 0x0  nop
    ctx->pc = 0x213a04u;
    // NOP
    // 0x213a08: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x213A08u;
    {
        const bool branch_taken_0x213a08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x213a08) {
            ctx->pc = 0x2139F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2139f4;
        }
    }
    ctx->pc = 0x213A10u;
    // 0x213a10: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x213A10u;
    {
        const bool branch_taken_0x213a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x213a10) {
            ctx->pc = 0x213A98u;
            goto label_213a98;
        }
    }
    ctx->pc = 0x213A18u;
label_213a18:
    // 0x213a18: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x213A18u;
    {
        const bool branch_taken_0x213a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x213A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213A18u;
        // 0x213a1c: 0xae6200b4  sw          $v0, 0xB4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 180), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213a18) {
            ctx->pc = 0x2139CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2139cc;
        }
    }
    ctx->pc = 0x213A20u;
label_213a20:
    // 0x213a20: 0x18a00014  blez        $a1, . + 4 + (0x14 << 2)
    ctx->pc = 0x213A20u;
    {
        const bool branch_taken_0x213a20 = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x213A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213A20u;
        // 0x213a24: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213a20) {
            ctx->pc = 0x213A74u;
            goto label_213a74;
        }
    }
    ctx->pc = 0x213A28u;
    // 0x213a28: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x213A28u;
    {
        const bool branch_taken_0x213a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x213A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213A28u;
        // 0x213a2c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213a28) {
            ctx->pc = 0x213A74u;
            goto label_213a74;
        }
    }
    ctx->pc = 0x213A30u;
label_213a30:
    // 0x213a30: 0x21023  negu        $v0, $v0
    ctx->pc = 0x213a30u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x213a34: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x213a34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x213a38: 0x23080  sll         $a2, $v0, 2
    ctx->pc = 0x213a38u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x213a3c: 0x2463b9e0  addiu       $v1, $v1, -0x4620
    ctx->pc = 0x213a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949344));
    // 0x213a40: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x213a40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x213a44: 0x2402ff83  addiu       $v0, $zero, -0x7D
    ctx->pc = 0x213a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967171));
    // 0x213a48: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x213a48u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x213a4c: 0x1222000e  beq         $s1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x213A4Cu;
    {
        const bool branch_taken_0x213a4c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x213a4c) {
            ctx->pc = 0x213A88u;
            goto label_213a88;
        }
    }
    ctx->pc = 0x213A54u;
    // 0x213a54: 0x2402ff84  addiu       $v0, $zero, -0x7C
    ctx->pc = 0x213a54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967172));
    // 0x213a58: 0x1222000b  beq         $s1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x213A58u;
    {
        const bool branch_taken_0x213a58 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x213a58) {
            ctx->pc = 0x213A88u;
            goto label_213a88;
        }
    }
    ctx->pc = 0x213A60u;
    // 0x213a60: 0x2402ff81  addiu       $v0, $zero, -0x7F
    ctx->pc = 0x213a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
    // 0x213a64: 0x12220008  beq         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x213A64u;
    {
        const bool branch_taken_0x213a64 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x213a64) {
            ctx->pc = 0x213A88u;
            goto label_213a88;
        }
    }
    ctx->pc = 0x213A6Cu;
label_213a6c:
    // 0x213a6c: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x213A6Cu;
    {
        const bool branch_taken_0x213a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x213a6c) {
            ctx->pc = 0x2139CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2139cc;
        }
    }
    ctx->pc = 0x213A74u;
label_213a74:
    // 0x213a74: 0x28a1fff6  slti        $at, $a1, -0xA
    ctx->pc = 0x213a74u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294967286) ? 1 : 0);
    // 0x213a78: 0x1020ffed  beqz        $at, . + 4 + (-0x13 << 2)
    ctx->pc = 0x213A78u;
    {
        const bool branch_taken_0x213a78 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x213a78) {
            ctx->pc = 0x213A30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_213a30;
        }
    }
    ctx->pc = 0x213A80u;
    // 0x213a80: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x213A80u;
    {
        const bool branch_taken_0x213a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x213A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213A80u;
        // 0x213a84: 0x2402fff6  addiu       $v0, $zero, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213a80) {
            ctx->pc = 0x213A30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_213a30;
        }
    }
    ctx->pc = 0x213A88u;
label_213a88:
    // 0x213a88: 0xc085234  jal         func_2148D0
    ctx->pc = 0x213A88u;
    SET_GPR_U32(ctx, 31, 0x213A90u);
    ctx->pc = 0x2148D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2148D0u, 0x213A88u, 0x213A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213A90u;
label_213a90:
    // 0x213a90: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x213A90u;
    {
        const bool branch_taken_0x213a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x213a90) {
            ctx->pc = 0x213A6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_213a6c;
        }
    }
    ctx->pc = 0x213A98u;
label_213a98:
    // 0x213a98: 0x10700009  beq         $v1, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x213A98u;
    {
        const bool branch_taken_0x213a98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x213a98) {
            ctx->pc = 0x213AC0u;
            goto label_213ac0;
        }
    }
    ctx->pc = 0x213AA0u;
label_213aa0:
    // 0x213aa0: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x213aa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x213aa4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x213aa4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x213aa8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x213aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x213aac: 0x0  nop
    ctx->pc = 0x213aacu;
    // NOP
    // 0x213ab0: 0x0  nop
    ctx->pc = 0x213ab0u;
    // NOP
    // 0x213ab4: 0x1450fffa  bne         $v0, $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x213AB4u;
    {
        const bool branch_taken_0x213ab4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x213ab4) {
            ctx->pc = 0x213AA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_213aa0;
        }
    }
    ctx->pc = 0x213ABCu;
    // 0x213abc: 0x0  nop
    ctx->pc = 0x213abcu;
    // NOP
label_213ac0:
    // 0x213ac0: 0xe89023  subu        $s2, $a3, $t0
    ctx->pc = 0x213ac0u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
label_213ac4:
    // 0x213ac4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x213ac4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213ac8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x213ac8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x213acc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x213accu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x213ad0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x213ad0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x213ad4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x213ad4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x213ad8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x213ad8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x213adc: 0x3e00008  jr          $ra
    ctx->pc = 0x213ADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x213AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213ADCu;
        // 0x213ae0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x213ADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x213AE4u;
    // 0x213ae4: 0x0  nop
    ctx->pc = 0x213ae4u;
    // NOP
    // 0x213ae8: 0x0  nop
    ctx->pc = 0x213ae8u;
    // NOP
    // 0x213aec: 0x0  nop
    ctx->pc = 0x213aecu;
    // NOP
label_213af0:
    // 0x213af0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x213af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x213af4: 0x3c090051  lui         $t1, 0x51
    ctx->pc = 0x213af4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)81 << 16));
    // 0x213af8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x213af8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x213afc: 0x25297600  addiu       $t1, $t1, 0x7600
    ctx->pc = 0x213afcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 30208));
    // 0x213b00: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x213b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x213b04: 0x3c0e0051  lui         $t6, 0x51
    ctx->pc = 0x213b04u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)81 << 16));
    // 0x213b08: 0x8485000e  lh          $a1, 0xE($a0)
    ctx->pc = 0x213b08u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x213b0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x213b0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213b10: 0x26060038  addiu       $a2, $s0, 0x38
    ctx->pc = 0x213b10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
    // 0x213b14: 0x3c0d0051  lui         $t5, 0x51
    ctx->pc = 0x213b14u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)81 << 16));
    // 0x213b18: 0x3c0c0051  lui         $t4, 0x51
    ctx->pc = 0x213b18u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)81 << 16));
    // 0x213b1c: 0x3c0b0051  lui         $t3, 0x51
    ctx->pc = 0x213b1cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)81 << 16));
    // 0x213b20: 0x3c0a0051  lui         $t2, 0x51
    ctx->pc = 0x213b20u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)81 << 16));
    // 0x213b24: 0x24080018  addiu       $t0, $zero, 0x18
    ctx->pc = 0x213b24u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x213b28: 0x3c070051  lui         $a3, 0x51
    ctx->pc = 0x213b28u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)81 << 16));
    // 0x213b2c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x213b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x213b30: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x213b30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x213b34: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x213b34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213b38: 0x8484000c  lh          $a0, 0xC($a0)
    ctx->pc = 0x213b38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x213b3c: 0xadc07c28  sw          $zero, 0x7C28($t6)
    ctx->pc = 0x213b3cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517C28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C28u, _value); } while (0);
    // 0x213b40: 0xada47c2c  sw          $a0, 0x7C2C($t5)
    ctx->pc = 0x213b40u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x517C2Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C2Cu, _value); } while (0);
    // 0x213b44: 0xad857c30  sw          $a1, 0x7C30($t4)
    ctx->pc = 0x213b44u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x517C30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C30u, _value); } while (0);
    // 0x213b48: 0xad667c34  sw          $a2, 0x7C34($t3)
    ctx->pc = 0x213b48u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x517C34u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C34u, _value); } while (0);
    // 0x213b4c: 0xad407c38  sw          $zero, 0x7C38($t2)
    ctx->pc = 0x213b4cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517C38u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C38u, _value); } while (0);
    // 0x213b50: 0xace87c3c  sw          $t0, 0x7C3C($a3)
    ctx->pc = 0x213b50u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x517C3Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C3Cu, _value); } while (0);
    // 0x213b54: 0x108f0005  beq         $a0, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x213B54u;
    {
        const bool branch_taken_0x213b54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        ctx->pc = 0x213B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213B54u;
        // 0x213b58: 0xac697c40  sw          $t1, 0x7C40($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 31808), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213b54) {
            ctx->pc = 0x213B6Cu;
            goto label_213b6c;
        }
    }
    ctx->pc = 0x213B5Cu;
    // 0x213b5c: 0x10af0003  beq         $a1, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x213B5Cu;
    {
        const bool branch_taken_0x213b5c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        if (branch_taken_0x213b5c) {
            ctx->pc = 0x213B6Cu;
            goto label_213b6c;
        }
    }
    ctx->pc = 0x213B64u;
    // 0x213b64: 0xc04584a  jal         func_116128
    ctx->pc = 0x213B64u;
    SET_GPR_U32(ctx, 31, 0x213B6Cu);
    ctx->pc = 0x213B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213B64u;
    // 0x213b68: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116128u, 0x213B64u, 0x213B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213B6Cu;
label_213b6c:
    // 0x213b6c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x213b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x213b70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x213b70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213b74: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x213B74u;
    {
        const bool branch_taken_0x213b74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x213B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213B74u;
        // 0x213b78: 0xac607c24  sw          $zero, 0x7C24($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 31780), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213b74) {
            ctx->pc = 0x213B8Cu;
            goto label_213b8c;
        }
    }
    ctx->pc = 0x213B7Cu;
label_213b7c:
    // 0x213b7c: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x213b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x213b80: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x213b80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213b84: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x213B84u;
    {
        const bool branch_taken_0x213b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x213B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213B84u;
        // 0x213b88: 0xae030018  sw          $v1, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213b84) {
            ctx->pc = 0x213B98u;
            goto label_213b98;
        }
    }
    ctx->pc = 0x213B8Cu;
label_213b8c:
    // 0x213b8c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x213b8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x213b90: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x213B90u;
    {
        const bool branch_taken_0x213b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x213B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213B90u;
        // 0x213b94: 0x2404ff81  addiu       $a0, $zero, -0x7F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213b90) {
            ctx->pc = 0x213B7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_213b7c;
        }
    }
    ctx->pc = 0x213B98u;
label_213b98:
    // 0x213b98: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x213b98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x213b9c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x213b9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x213ba0: 0x3e00008  jr          $ra
    ctx->pc = 0x213BA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x213BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213BA0u;
        // 0x213ba4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x213BA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x213BA8u;
    // 0x213ba8: 0x0  nop
    ctx->pc = 0x213ba8u;
    // NOP
    // 0x213bac: 0x0  nop
    ctx->pc = 0x213bacu;
    // NOP
label_213bb0:
    // 0x213bb0: 0x3e00008  jr          $ra
    ctx->pc = 0x213BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x213BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213BB0u;
        // 0x213bb4: 0x2402ff82  addiu       $v0, $zero, -0x7E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x213BB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x213BB8u;
    // 0x213bb8: 0x0  nop
    ctx->pc = 0x213bb8u;
    // NOP
    // 0x213bbc: 0x0  nop
    ctx->pc = 0x213bbcu;
    // NOP
label_213bc0:
    // 0x213bc0: 0x3e00008  jr          $ra
    ctx->pc = 0x213BC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x213BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213BC0u;
        // 0x213bc4: 0x2402ff82  addiu       $v0, $zero, -0x7E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x213BC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x213BC8u;
    // 0x213bc8: 0x0  nop
    ctx->pc = 0x213bc8u;
    // NOP
    // 0x213bcc: 0x0  nop
    ctx->pc = 0x213bccu;
    // NOP
label_213bd0:
    // 0x213bd0: 0x3c060021  lui         $a2, 0x21
    ctx->pc = 0x213bd0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)33 << 16));
    // 0x213bd4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x213bd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213bd8: 0x8084ef8  j           func_213BE0
    ctx->pc = 0x213BD8u;
    ctx->pc = 0x213BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213BD8u;
    // 0x213bdc: 0x24c60320  addiu       $a2, $a2, 0x320 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213BE0u;
    goto label_213be0;
    ctx->pc = 0x213BE0u;
label_213be0:
    // 0x213be0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x213be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x213be4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x213be4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x213be8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x213be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x213bec: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x213becu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x213bf0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x213bf0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213bf4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x213bf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x213bf8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x213bf8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213bfc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x213bfcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213c00: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x213c00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x213c04: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x213c04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x213c08: 0x27a5006c  addiu       $a1, $sp, 0x6C
    ctx->pc = 0x213c08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x213c0c: 0x27a60068  addiu       $a2, $sp, 0x68
    ctx->pc = 0x213c0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x213c10: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x213c10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213c14: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x213c14u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213c18: 0xc08517c  jal         func_2145F0
    ctx->pc = 0x213C18u;
    SET_GPR_U32(ctx, 31, 0x213C20u);
    ctx->pc = 0x213C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213C18u;
    // 0x213c1c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2145F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2145F0u, 0x213C18u, 0x213C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213C20u;
label_213c20:
    // 0x213c20: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x213c20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213c24: 0x2402ff82  addiu       $v0, $zero, -0x7E
    ctx->pc = 0x213c24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
    // 0x213c28: 0x16220060  bne         $s1, $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x213C28u;
    {
        const bool branch_taken_0x213c28 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x213c28) {
            ctx->pc = 0x213DACu;
            goto label_213dac;
        }
    }
    ctx->pc = 0x213C30u;
    // 0x213c30: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x213c30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x213c34: 0x8684000c  lh          $a0, 0xC($s4)
    ctx->pc = 0x213c34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x213c38: 0x8c457c04  lw          $a1, 0x7C04($v0)
    ctx->pc = 0x213c38u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x517C04u));
    // 0x213c3c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x213c3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213c40: 0x8683000e  lh          $v1, 0xE($s4)
    ctx->pc = 0x213c40u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 14)));
    // 0x213c44: 0xa7a40064  sh          $a0, 0x64($sp)
    ctx->pc = 0x213c44u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 100), (uint16_t)GPR_U32(ctx, 4));
    // 0x213c48: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x213c48u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x213c4c: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x213C4Cu;
    {
        const bool branch_taken_0x213c4c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x213C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213C4Cu;
        // 0x213c50: 0xa7a30066  sh          $v1, 0x66($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 102), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213c4c) {
            ctx->pc = 0x213C5Cu;
            goto label_213c5c;
        }
    }
    ctx->pc = 0x213C54u;
    // 0x213c54: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x213c54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x213c58: 0x8c477c00  lw          $a3, 0x7C00($v0)
    ctx->pc = 0x213c58u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x517C00u));
label_213c5c:
    // 0x213c5c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x213c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x213c60: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x213c60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213c64: 0x8c427c00  lw          $v0, 0x7C00($v0)
    ctx->pc = 0x213c64u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517C00u));
    // 0x213c68: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x213C68u;
    {
        const bool branch_taken_0x213c68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x213C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213C68u;
        // 0x213c6c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213c68) {
            ctx->pc = 0x213D4Cu;
            goto label_213d4c;
        }
    }
    ctx->pc = 0x213C70u;
    // 0x213c70: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x213C70u;
    {
        const bool branch_taken_0x213c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x213C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213C70u;
        // 0x213c74: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213c70) {
            ctx->pc = 0x213D4Cu;
            goto label_213d4c;
        }
    }
    ctx->pc = 0x213C78u;
label_213c78:
    // 0x213c78: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x213c78u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x213c7c: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x213C7Cu;
    {
        const bool branch_taken_0x213c7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x213c7c) {
            ctx->pc = 0x213CC0u;
            goto label_213cc0;
        }
    }
    ctx->pc = 0x213C84u;
    // 0x213c84: 0x6082a  slt         $at, $zero, $a2
    ctx->pc = 0x213c84u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x213c88: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x213C88u;
    {
        const bool branch_taken_0x213c88 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x213C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213C88u;
        // 0x213c8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213c88) {
            ctx->pc = 0x213CC0u;
            goto label_213cc0;
        }
    }
    ctx->pc = 0x213C90u;
label_213c90:
    // 0x213c90: 0x84e20002  lh          $v0, 0x2($a3)
    ctx->pc = 0x213c90u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x213c94: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x213C94u;
    {
        const bool branch_taken_0x213c94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x213c94) {
            ctx->pc = 0x213CB0u;
            goto label_213cb0;
        }
    }
    ctx->pc = 0x213C9Cu;
    // 0x213c9c: 0x84e20000  lh          $v0, 0x0($a3)
    ctx->pc = 0x213c9cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x213ca0: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x213CA0u;
    {
        const bool branch_taken_0x213ca0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x213ca0) {
            ctx->pc = 0x213CB0u;
            goto label_213cb0;
        }
    }
    ctx->pc = 0x213CA8u;
    // 0x213ca8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x213CA8u;
    {
        const bool branch_taken_0x213ca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x213CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213CA8u;
        // 0x213cac: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213ca8) {
            ctx->pc = 0x213CC0u;
            goto label_213cc0;
        }
    }
    ctx->pc = 0x213CB0u;
label_213cb0:
    // 0x213cb0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x213cb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x213cb4: 0xa6102a  slt         $v0, $a1, $a2
    ctx->pc = 0x213cb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x213cb8: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x213CB8u;
    {
        const bool branch_taken_0x213cb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x213CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213CB8u;
        // 0x213cbc: 0x24e70010  addiu       $a3, $a3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213cb8) {
            ctx->pc = 0x213C90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_213c90;
        }
    }
    ctx->pc = 0x213CC0u;
label_213cc0:
    // 0x213cc0: 0x8e860028  lw          $a2, 0x28($s4)
    ctx->pc = 0x213cc0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
    // 0x213cc4: 0x8fa50068  lw          $a1, 0x68($sp)
    ctx->pc = 0x213cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x213cc8: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x213CC8u;
    {
        const bool branch_taken_0x213cc8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x213CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213CC8u;
        // 0x213ccc: 0x8e830024  lw          $v1, 0x24($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213cc8) {
            ctx->pc = 0x213CF0u;
            goto label_213cf0;
        }
    }
    ctx->pc = 0x213CD0u;
    // 0x213cd0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x213cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x213cd4: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x213CD4u;
    {
        const bool branch_taken_0x213cd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x213cd4) {
            ctx->pc = 0x213CE0u;
            goto label_213ce0;
        }
    }
    ctx->pc = 0x213CDCu;
    // 0x213cdc: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x213cdcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_213ce0:
    // 0x213ce0: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x213ce0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x213ce4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x213ce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213ce8: 0xc085234  jal         func_2148D0
    ctx->pc = 0x213CE8u;
    SET_GPR_U32(ctx, 31, 0x213CF0u);
    ctx->pc = 0x213CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213CE8u;
    // 0x213cec: 0xae060008  sw          $a2, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2148D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2148D0u, 0x213CE8u, 0x213CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213CF0u;
label_213cf0:
    // 0x213cf0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x213cf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213cf4: 0xc085210  jal         func_214840
    ctx->pc = 0x213CF4u;
    SET_GPR_U32(ctx, 31, 0x213CFCu);
    ctx->pc = 0x213CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213CF4u;
    // 0x213cf8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214840u, 0x213CF4u, 0x213CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213CFCu;
label_213cfc:
    // 0x213cfc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x213cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x213d00: 0x1043002a  beq         $v0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x213D00u;
    {
        const bool branch_taken_0x213d00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x213d00) {
            ctx->pc = 0x213DACu;
            goto label_213dac;
        }
    }
    ctx->pc = 0x213D08u;
    // 0x213d08: 0xae820020  sw          $v0, 0x20($s4)
    ctx->pc = 0x213d08u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 32), GPR_U32(ctx, 2));
    // 0x213d0c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x213d0cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213d10: 0x8e8700a8  lw          $a3, 0xA8($s4)
    ctx->pc = 0x213d10u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 168)));
    // 0x213d14: 0x8e8500ac  lw          $a1, 0xAC($s4)
    ctx->pc = 0x213d14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 172)));
    // 0x213d18: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x213d18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x213d1c: 0x10850011  beq         $a0, $a1, . + 4 + (0x11 << 2)
    ctx->pc = 0x213D1Cu;
    {
        const bool branch_taken_0x213d1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x213D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213D1Cu;
        // 0x213d20: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213d1c) {
            ctx->pc = 0x213D64u;
            goto label_213d64;
        }
    }
    ctx->pc = 0x213D24u;
    // 0x213d24: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x213d24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_213d28:
    // 0x213d28: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x213d28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x213d2c: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x213d2cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x213d30: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x213d30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x213d34: 0x0  nop
    ctx->pc = 0x213d34u;
    // NOP
    // 0x213d38: 0x0  nop
    ctx->pc = 0x213d38u;
    // NOP
    // 0x213d3c: 0x1465fffa  bne         $v1, $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x213D3Cu;
    {
        const bool branch_taken_0x213d3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x213d3c) {
            ctx->pc = 0x213D28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_213d28;
        }
    }
    ctx->pc = 0x213D44u;
    // 0x213d44: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x213D44u;
    {
        const bool branch_taken_0x213d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x213d44) {
            ctx->pc = 0x213D64u;
            goto label_213d64;
        }
    }
    ctx->pc = 0x213D4Cu;
label_213d4c:
    // 0x213d4c: 0x87a40064  lh          $a0, 0x64($sp)
    ctx->pc = 0x213d4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x213d50: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x213d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x213d54: 0x1082ffda  beq         $a0, $v0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x213D54u;
    {
        const bool branch_taken_0x213d54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x213d54) {
            ctx->pc = 0x213CC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_213cc0;
        }
    }
    ctx->pc = 0x213D5Cu;
    // 0x213d5c: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x213D5Cu;
    {
        const bool branch_taken_0x213d5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x213D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213D5Cu;
        // 0x213d60: 0x27a30066  addiu       $v1, $sp, 0x66 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 102));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213d5c) {
            ctx->pc = 0x213C78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_213c78;
        }
    }
    ctx->pc = 0x213D64u;
label_213d64:
    // 0x213d64: 0x10920008  beq         $a0, $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x213D64u;
    {
        const bool branch_taken_0x213d64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 18));
        if (branch_taken_0x213d64) {
            ctx->pc = 0x213D88u;
            goto label_213d88;
        }
    }
    ctx->pc = 0x213D6Cu;
label_213d6c:
    // 0x213d6c: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x213d6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x213d70: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x213d70u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x213d74: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x213d74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x213d78: 0x0  nop
    ctx->pc = 0x213d78u;
    // NOP
    // 0x213d7c: 0x0  nop
    ctx->pc = 0x213d7cu;
    // NOP
    // 0x213d80: 0x1472fffa  bne         $v1, $s2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x213D80u;
    {
        const bool branch_taken_0x213d80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        if (branch_taken_0x213d80) {
            ctx->pc = 0x213D6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_213d6c;
        }
    }
    ctx->pc = 0x213D88u;
label_213d88:
    // 0x213d88: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x213d88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x213d8c: 0x8c637560  lw          $v1, 0x7560($v1)
    ctx->pc = 0x213d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x517560u));
    // 0x213d90: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x213D90u;
    {
        const bool branch_taken_0x213d90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x213D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213D90u;
        // 0x213d94: 0x1098823  subu        $s1, $t0, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213d90) {
            ctx->pc = 0x213DACu;
            goto label_213dac;
        }
    }
    ctx->pc = 0x213D98u;
    // 0x213d98: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x213d98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x213d9c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x213d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x213da0: 0xac647560  sw          $a0, 0x7560($v1)
    ctx->pc = 0x213da0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x517560u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517560u, _value); } while (0);
    // 0x213da4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x213da4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x213da8: 0xac627564  sw          $v0, 0x7564($v1)
    ctx->pc = 0x213da8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x517564u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517564u, _value); } while (0);
label_213dac:
    // 0x213dac: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x213dacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213db0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x213db0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x213db4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x213db4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x213db8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x213db8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x213dbc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x213dbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x213dc0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x213dc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x213dc4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x213dc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x213dc8: 0x3e00008  jr          $ra
    ctx->pc = 0x213DC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x213DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213DC8u;
        // 0x213dcc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x213DC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x213DD0u;
label_213dd0:
    // 0x213dd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x213dd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x213dd4: 0x3c0d0051  lui         $t5, 0x51
    ctx->pc = 0x213dd4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)81 << 16));
    // 0x213dd8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x213dd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x213ddc: 0x3c0c0051  lui         $t4, 0x51
    ctx->pc = 0x213ddcu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)81 << 16));
    // 0x213de0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x213de0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x213de4: 0x3c0b0051  lui         $t3, 0x51
    ctx->pc = 0x213de4u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)81 << 16));
    // 0x213de8: 0x8485000e  lh          $a1, 0xE($a0)
    ctx->pc = 0x213de8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x213dec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x213decu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213df0: 0x26060024  addiu       $a2, $s0, 0x24
    ctx->pc = 0x213df0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x213df4: 0x26070028  addiu       $a3, $s0, 0x28
    ctx->pc = 0x213df4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x213df8: 0x2608002c  addiu       $t0, $s0, 0x2C
    ctx->pc = 0x213df8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    // 0x213dfc: 0x3c0a0051  lui         $t2, 0x51
    ctx->pc = 0x213dfcu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)81 << 16));
    // 0x213e00: 0x3c090051  lui         $t1, 0x51
    ctx->pc = 0x213e00u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)81 << 16));
    // 0x213e04: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x213e04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x213e08: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x213e08u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x213e0c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x213e0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213e10: 0x8484000c  lh          $a0, 0xC($a0)
    ctx->pc = 0x213e10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x213e14: 0xada07c28  sw          $zero, 0x7C28($t5)
    ctx->pc = 0x213e14u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517C28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C28u, _value); } while (0);
    // 0x213e18: 0xad847c2c  sw          $a0, 0x7C2C($t4)
    ctx->pc = 0x213e18u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x517C2Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C2Cu, _value); } while (0);
    // 0x213e1c: 0xad657c30  sw          $a1, 0x7C30($t3)
    ctx->pc = 0x213e1cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x517C30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C30u, _value); } while (0);
    // 0x213e20: 0xad467c34  sw          $a2, 0x7C34($t2)
    ctx->pc = 0x213e20u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x517C34u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C34u, _value); } while (0);
    // 0x213e24: 0xad277c38  sw          $a3, 0x7C38($t1)
    ctx->pc = 0x213e24u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x517C38u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C38u, _value); } while (0);
    // 0x213e28: 0x108e0005  beq         $a0, $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x213E28u;
    {
        const bool branch_taken_0x213e28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 14));
        ctx->pc = 0x213E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213E28u;
        // 0x213e2c: 0xac687c3c  sw          $t0, 0x7C3C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 31804), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213e28) {
            ctx->pc = 0x213E40u;
            goto label_213e40;
        }
    }
    ctx->pc = 0x213E30u;
    // 0x213e30: 0x10ae0003  beq         $a1, $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x213E30u;
    {
        const bool branch_taken_0x213e30 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 14));
        if (branch_taken_0x213e30) {
            ctx->pc = 0x213E40u;
            goto label_213e40;
        }
    }
    ctx->pc = 0x213E38u;
    // 0x213e38: 0xc0457ce  jal         func_115F38
    ctx->pc = 0x213E38u;
    SET_GPR_U32(ctx, 31, 0x213E40u);
    ctx->pc = 0x115F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115F38u, 0x213E38u, 0x213E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213E40u;
label_213e40:
    // 0x213e40: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x213e40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x213e44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x213e44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213e48: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x213E48u;
    {
        const bool branch_taken_0x213e48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x213E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213E48u;
        // 0x213e4c: 0xac607c24  sw          $zero, 0x7C24($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 31780), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213e48) {
            ctx->pc = 0x213E58u;
            goto label_213e58;
        }
    }
    ctx->pc = 0x213E50u;
label_213e50:
    // 0x213e50: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x213E50u;
    {
        const bool branch_taken_0x213e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x213E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213E50u;
        // 0x213e54: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213e50) {
            ctx->pc = 0x213E64u;
            goto label_213e64;
        }
    }
    ctx->pc = 0x213E58u;
label_213e58:
    // 0x213e58: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x213e58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x213e5c: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x213E5Cu;
    {
        const bool branch_taken_0x213e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x213E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213E5Cu;
        // 0x213e60: 0x2404ff81  addiu       $a0, $zero, -0x7F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213e5c) {
            ctx->pc = 0x213E50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_213e50;
        }
    }
    ctx->pc = 0x213E64u;
label_213e64:
    // 0x213e64: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x213e64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x213e68: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x213e68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x213e6c: 0x3e00008  jr          $ra
    ctx->pc = 0x213E6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x213E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213E6Cu;
        // 0x213e70: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x213E6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x213E74u;
    // 0x213e74: 0x0  nop
    ctx->pc = 0x213e74u;
    // NOP
    // 0x213e78: 0x0  nop
    ctx->pc = 0x213e78u;
    // NOP
    // 0x213e7c: 0x0  nop
    ctx->pc = 0x213e7cu;
    // NOP
    ctx->pc = 0x213e80u;
}

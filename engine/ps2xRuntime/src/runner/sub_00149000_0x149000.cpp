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

// Function: sub_00149000
// Address: 0x149000 - 0x1493f0
void sub_00149000_0x149000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00149000_0x149000");
#endif

    switch (ctx->pc) {
        case 0x14902cu: goto label_14902c;
        case 0x149038u: goto label_149038;
        case 0x149058u: goto label_149058;
        case 0x149068u: goto label_149068;
        case 0x1493bcu: goto label_1493bc;
        case 0x1493c8u: goto label_1493c8;
        case 0x1493d4u: goto label_1493d4;
        default: break;
    }

    ctx->pc = 0x149000u;

    // 0x149000: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x149000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x149004: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x149004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x149008: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x149008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14900c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14900cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x149010: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x149010u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149014: 0x120000ef  beqz        $s0, . + 4 + (0xEF << 2)
    ctx->pc = 0x149014u;
    {
        const bool branch_taken_0x149014 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x149018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149014u;
        // 0x149018: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149014) {
            ctx->pc = 0x1493D4u;
            goto label_1493d4;
        }
    }
    ctx->pc = 0x14901Cu;
    // 0x14901c: 0x122000ed  beqz        $s1, . + 4 + (0xED << 2)
    ctx->pc = 0x14901Cu;
    {
        const bool branch_taken_0x14901c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x14901c) {
            ctx->pc = 0x1493D4u;
            goto label_1493d4;
        }
    }
    ctx->pc = 0x149024u;
    // 0x149024: 0xc050230  jal         func_1408C0
    ctx->pc = 0x149024u;
    SET_GPR_U32(ctx, 31, 0x14902Cu);
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x149024u, 0x14902Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14902Cu;
label_14902c:
    // 0x14902c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14902cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149030: 0xc050244  jal         func_140910
    ctx->pc = 0x149030u;
    SET_GPR_U32(ctx, 31, 0x149038u);
    ctx->pc = 0x149034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149030u;
    // 0x149034: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140910u, 0x149030u, 0x149038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149038u;
label_149038:
    // 0x149038: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x149038u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x14903c: 0x504300df  beql        $v0, $v1, . + 4 + (0xDF << 2)
    ctx->pc = 0x14903Cu;
    {
        const bool branch_taken_0x14903c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14903c) {
            ctx->pc = 0x149040u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14903Cu;
            // 0x149040: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1493BCu;
            goto label_1493bc;
        }
    }
    ctx->pc = 0x149044u;
    // 0x149044: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x149044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x149048: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x149048u;
    {
        const bool branch_taken_0x149048 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x149048) {
            ctx->pc = 0x149058u;
            goto label_149058;
        }
    }
    ctx->pc = 0x149050u;
    // 0x149050: 0x100000e1  b           . + 4 + (0xE1 << 2)
    ctx->pc = 0x149050u;
    {
        const bool branch_taken_0x149050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x149054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149050u;
        // 0x149054: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149050) {
            ctx->pc = 0x1493D8u;
            goto label_1493d8;
        }
    }
    ctx->pc = 0x149058u;
label_149058:
    // 0x149058: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x149058u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x14905c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x14905cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149060: 0x220182d  daddu       $v1, $s1, $zero
    ctx->pc = 0x149060u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149064: 0x244291b0  addiu       $v0, $v0, -0x6E50
    ctx->pc = 0x149064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939056));
label_149068:
    // 0x149068: 0x308800ff  andi        $t0, $a0, 0xFF
    ctx->pc = 0x149068u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x14906c: 0x5010004  bgez        $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x14906Cu;
    {
        const bool branch_taken_0x14906c = (GPR_S64(ctx, 8) >= 0);
        ctx->pc = 0x149070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14906Cu;
        // 0x149070: 0x3106001f  andi        $a2, $t0, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)31);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14906c) {
            ctx->pc = 0x149080u;
            goto label_149080;
        }
    }
    ctx->pc = 0x149074u;
    // 0x149074: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x149074u;
    {
        const bool branch_taken_0x149074 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x149074) {
            ctx->pc = 0x149080u;
            goto label_149080;
        }
    }
    ctx->pc = 0x14907Cu;
    // 0x14907c: 0x24c6ffe0  addiu       $a2, $a2, -0x20
    ctx->pc = 0x14907cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967264));
label_149080:
    // 0x149080: 0x4c10003  bgez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x149080u;
    {
        const bool branch_taken_0x149080 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x149084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149080u;
        // 0x149084: 0x628c3  sra         $a1, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149080) {
            ctx->pc = 0x149090u;
            goto label_149090;
        }
    }
    ctx->pc = 0x149088u;
    // 0x149088: 0x24c50007  addiu       $a1, $a2, 0x7
    ctx->pc = 0x149088u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 7));
    // 0x14908c: 0x528c3  sra         $a1, $a1, 3
    ctx->pc = 0x14908cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 3));
label_149090:
    // 0x149090: 0x53080  sll         $a2, $a1, 2
    ctx->pc = 0x149090u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x149094: 0x24850001  addiu       $a1, $a0, 0x1
    ctx->pc = 0x149094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x149098: 0x463021  addu        $a2, $v0, $a2
    ctx->pc = 0x149098u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x14909c: 0x30a700ff  andi        $a3, $a1, 0xFF
    ctx->pc = 0x14909cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1490a0: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x1490a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1490a4: 0x1052821  addu        $a1, $t0, $a1
    ctx->pc = 0x1490a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x1490a8: 0x30e6001f  andi        $a2, $a3, 0x1F
    ctx->pc = 0x1490a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)31);
    // 0x1490ac: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x1490acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1490b0: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x1490b0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1490b4: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x1490b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x1490b8: 0x90aa0000  lbu         $t2, 0x0($a1)
    ctx->pc = 0x1490b8u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1490bc: 0x90a90001  lbu         $t1, 0x1($a1)
    ctx->pc = 0x1490bcu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x1490c0: 0x90a80002  lbu         $t0, 0x2($a1)
    ctx->pc = 0x1490c0u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x1490c4: 0x90a50003  lbu         $a1, 0x3($a1)
    ctx->pc = 0x1490c4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x1490c8: 0xa06a0000  sb          $t2, 0x0($v1)
    ctx->pc = 0x1490c8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 10));
    // 0x1490cc: 0xa0690001  sb          $t1, 0x1($v1)
    ctx->pc = 0x1490ccu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 9));
    // 0x1490d0: 0xa0680002  sb          $t0, 0x2($v1)
    ctx->pc = 0x1490d0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 8));
    // 0x1490d4: 0x4e10004  bgez        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1490D4u;
    {
        const bool branch_taken_0x1490d4 = (GPR_S64(ctx, 7) >= 0);
        ctx->pc = 0x1490D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1490D4u;
        // 0x1490d8: 0xa0650003  sb          $a1, 0x3($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1490d4) {
            ctx->pc = 0x1490E8u;
            goto label_1490e8;
        }
    }
    ctx->pc = 0x1490DCu;
    // 0x1490dc: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x1490DCu;
    {
        const bool branch_taken_0x1490dc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1490dc) {
            ctx->pc = 0x1490E8u;
            goto label_1490e8;
        }
    }
    ctx->pc = 0x1490E4u;
    // 0x1490e4: 0x24c6ffe0  addiu       $a2, $a2, -0x20
    ctx->pc = 0x1490e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967264));
label_1490e8:
    // 0x1490e8: 0x4c10003  bgez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1490E8u;
    {
        const bool branch_taken_0x1490e8 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x1490ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1490E8u;
        // 0x1490ec: 0x628c3  sra         $a1, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1490e8) {
            ctx->pc = 0x1490F8u;
            goto label_1490f8;
        }
    }
    ctx->pc = 0x1490F0u;
    // 0x1490f0: 0x24c50007  addiu       $a1, $a2, 0x7
    ctx->pc = 0x1490f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 7));
    // 0x1490f4: 0x528c3  sra         $a1, $a1, 3
    ctx->pc = 0x1490f4u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 3));
label_1490f8:
    // 0x1490f8: 0x53080  sll         $a2, $a1, 2
    ctx->pc = 0x1490f8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1490fc: 0x24850002  addiu       $a1, $a0, 0x2
    ctx->pc = 0x1490fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x149100: 0x463021  addu        $a2, $v0, $a2
    ctx->pc = 0x149100u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x149104: 0x30a800ff  andi        $t0, $a1, 0xFF
    ctx->pc = 0x149104u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x149108: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x149108u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x14910c: 0xe52821  addu        $a1, $a3, $a1
    ctx->pc = 0x14910cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x149110: 0x3106001f  andi        $a2, $t0, 0x1F
    ctx->pc = 0x149110u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)31);
    // 0x149114: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x149114u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x149118: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x149118u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x14911c: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x14911cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x149120: 0x90aa0000  lbu         $t2, 0x0($a1)
    ctx->pc = 0x149120u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x149124: 0x90a90001  lbu         $t1, 0x1($a1)
    ctx->pc = 0x149124u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x149128: 0x90a70002  lbu         $a3, 0x2($a1)
    ctx->pc = 0x149128u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x14912c: 0x90a50003  lbu         $a1, 0x3($a1)
    ctx->pc = 0x14912cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x149130: 0xa06a0004  sb          $t2, 0x4($v1)
    ctx->pc = 0x149130u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 10));
    // 0x149134: 0xa0690005  sb          $t1, 0x5($v1)
    ctx->pc = 0x149134u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 9));
    // 0x149138: 0xa0670006  sb          $a3, 0x6($v1)
    ctx->pc = 0x149138u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 6), (uint8_t)GPR_U32(ctx, 7));
    // 0x14913c: 0x5010004  bgez        $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x14913Cu;
    {
        const bool branch_taken_0x14913c = (GPR_S64(ctx, 8) >= 0);
        ctx->pc = 0x149140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14913Cu;
        // 0x149140: 0xa0650007  sb          $a1, 0x7($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 7), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14913c) {
            ctx->pc = 0x149150u;
            goto label_149150;
        }
    }
    ctx->pc = 0x149144u;
    // 0x149144: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x149144u;
    {
        const bool branch_taken_0x149144 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x149144) {
            ctx->pc = 0x149150u;
            goto label_149150;
        }
    }
    ctx->pc = 0x14914Cu;
    // 0x14914c: 0x24c6ffe0  addiu       $a2, $a2, -0x20
    ctx->pc = 0x14914cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967264));
label_149150:
    // 0x149150: 0x4c10003  bgez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x149150u;
    {
        const bool branch_taken_0x149150 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x149154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149150u;
        // 0x149154: 0x628c3  sra         $a1, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149150) {
            ctx->pc = 0x149160u;
            goto label_149160;
        }
    }
    ctx->pc = 0x149158u;
    // 0x149158: 0x24c50007  addiu       $a1, $a2, 0x7
    ctx->pc = 0x149158u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 7));
    // 0x14915c: 0x528c3  sra         $a1, $a1, 3
    ctx->pc = 0x14915cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 3));
label_149160:
    // 0x149160: 0x53080  sll         $a2, $a1, 2
    ctx->pc = 0x149160u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x149164: 0x24850003  addiu       $a1, $a0, 0x3
    ctx->pc = 0x149164u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
    // 0x149168: 0x463021  addu        $a2, $v0, $a2
    ctx->pc = 0x149168u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x14916c: 0x30a700ff  andi        $a3, $a1, 0xFF
    ctx->pc = 0x14916cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x149170: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x149170u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x149174: 0x1052821  addu        $a1, $t0, $a1
    ctx->pc = 0x149174u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x149178: 0x30e6001f  andi        $a2, $a3, 0x1F
    ctx->pc = 0x149178u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)31);
    // 0x14917c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x14917cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x149180: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x149180u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x149184: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x149184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x149188: 0x90aa0000  lbu         $t2, 0x0($a1)
    ctx->pc = 0x149188u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x14918c: 0x90a90001  lbu         $t1, 0x1($a1)
    ctx->pc = 0x14918cu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x149190: 0x90a80002  lbu         $t0, 0x2($a1)
    ctx->pc = 0x149190u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x149194: 0x90a50003  lbu         $a1, 0x3($a1)
    ctx->pc = 0x149194u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x149198: 0xa06a0008  sb          $t2, 0x8($v1)
    ctx->pc = 0x149198u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 10));
    // 0x14919c: 0xa0690009  sb          $t1, 0x9($v1)
    ctx->pc = 0x14919cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 9));
    // 0x1491a0: 0xa068000a  sb          $t0, 0xA($v1)
    ctx->pc = 0x1491a0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 10), (uint8_t)GPR_U32(ctx, 8));
    // 0x1491a4: 0x4e10004  bgez        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1491A4u;
    {
        const bool branch_taken_0x1491a4 = (GPR_S64(ctx, 7) >= 0);
        ctx->pc = 0x1491A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1491A4u;
        // 0x1491a8: 0xa065000b  sb          $a1, 0xB($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 11), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1491a4) {
            ctx->pc = 0x1491B8u;
            goto label_1491b8;
        }
    }
    ctx->pc = 0x1491ACu;
    // 0x1491ac: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x1491ACu;
    {
        const bool branch_taken_0x1491ac = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1491ac) {
            ctx->pc = 0x1491B8u;
            goto label_1491b8;
        }
    }
    ctx->pc = 0x1491B4u;
    // 0x1491b4: 0x24c6ffe0  addiu       $a2, $a2, -0x20
    ctx->pc = 0x1491b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967264));
label_1491b8:
    // 0x1491b8: 0x4c10003  bgez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1491B8u;
    {
        const bool branch_taken_0x1491b8 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x1491BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1491B8u;
        // 0x1491bc: 0x628c3  sra         $a1, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1491b8) {
            ctx->pc = 0x1491C8u;
            goto label_1491c8;
        }
    }
    ctx->pc = 0x1491C0u;
    // 0x1491c0: 0x24c50007  addiu       $a1, $a2, 0x7
    ctx->pc = 0x1491c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 7));
    // 0x1491c4: 0x528c3  sra         $a1, $a1, 3
    ctx->pc = 0x1491c4u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 3));
label_1491c8:
    // 0x1491c8: 0x53080  sll         $a2, $a1, 2
    ctx->pc = 0x1491c8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1491cc: 0x24850004  addiu       $a1, $a0, 0x4
    ctx->pc = 0x1491ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1491d0: 0x463021  addu        $a2, $v0, $a2
    ctx->pc = 0x1491d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1491d4: 0x30a800ff  andi        $t0, $a1, 0xFF
    ctx->pc = 0x1491d4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1491d8: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x1491d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1491dc: 0xe52821  addu        $a1, $a3, $a1
    ctx->pc = 0x1491dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x1491e0: 0x3106001f  andi        $a2, $t0, 0x1F
    ctx->pc = 0x1491e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)31);
    // 0x1491e4: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x1491e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1491e8: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x1491e8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1491ec: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x1491ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x1491f0: 0x90aa0000  lbu         $t2, 0x0($a1)
    ctx->pc = 0x1491f0u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1491f4: 0x90a90001  lbu         $t1, 0x1($a1)
    ctx->pc = 0x1491f4u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x1491f8: 0x90a70002  lbu         $a3, 0x2($a1)
    ctx->pc = 0x1491f8u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x1491fc: 0x90a50003  lbu         $a1, 0x3($a1)
    ctx->pc = 0x1491fcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x149200: 0xa06a000c  sb          $t2, 0xC($v1)
    ctx->pc = 0x149200u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 10));
    // 0x149204: 0xa069000d  sb          $t1, 0xD($v1)
    ctx->pc = 0x149204u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 13), (uint8_t)GPR_U32(ctx, 9));
    // 0x149208: 0xa067000e  sb          $a3, 0xE($v1)
    ctx->pc = 0x149208u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 14), (uint8_t)GPR_U32(ctx, 7));
    // 0x14920c: 0x5010004  bgez        $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x14920Cu;
    {
        const bool branch_taken_0x14920c = (GPR_S64(ctx, 8) >= 0);
        ctx->pc = 0x149210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14920Cu;
        // 0x149210: 0xa065000f  sb          $a1, 0xF($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 15), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14920c) {
            ctx->pc = 0x149220u;
            goto label_149220;
        }
    }
    ctx->pc = 0x149214u;
    // 0x149214: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x149214u;
    {
        const bool branch_taken_0x149214 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x149214) {
            ctx->pc = 0x149220u;
            goto label_149220;
        }
    }
    ctx->pc = 0x14921Cu;
    // 0x14921c: 0x24c6ffe0  addiu       $a2, $a2, -0x20
    ctx->pc = 0x14921cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967264));
label_149220:
    // 0x149220: 0x4c10003  bgez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x149220u;
    {
        const bool branch_taken_0x149220 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x149224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149220u;
        // 0x149224: 0x628c3  sra         $a1, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149220) {
            ctx->pc = 0x149230u;
            goto label_149230;
        }
    }
    ctx->pc = 0x149228u;
    // 0x149228: 0x24c50007  addiu       $a1, $a2, 0x7
    ctx->pc = 0x149228u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 7));
    // 0x14922c: 0x528c3  sra         $a1, $a1, 3
    ctx->pc = 0x14922cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 3));
label_149230:
    // 0x149230: 0x53080  sll         $a2, $a1, 2
    ctx->pc = 0x149230u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x149234: 0x24850005  addiu       $a1, $a0, 0x5
    ctx->pc = 0x149234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 5));
    // 0x149238: 0x463021  addu        $a2, $v0, $a2
    ctx->pc = 0x149238u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x14923c: 0x30a700ff  andi        $a3, $a1, 0xFF
    ctx->pc = 0x14923cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x149240: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x149240u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x149244: 0x1052821  addu        $a1, $t0, $a1
    ctx->pc = 0x149244u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x149248: 0x30e6001f  andi        $a2, $a3, 0x1F
    ctx->pc = 0x149248u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)31);
    // 0x14924c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x14924cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x149250: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x149250u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x149254: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x149254u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x149258: 0x90aa0000  lbu         $t2, 0x0($a1)
    ctx->pc = 0x149258u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x14925c: 0x90a90001  lbu         $t1, 0x1($a1)
    ctx->pc = 0x14925cu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x149260: 0x90a80002  lbu         $t0, 0x2($a1)
    ctx->pc = 0x149260u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x149264: 0x90a50003  lbu         $a1, 0x3($a1)
    ctx->pc = 0x149264u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x149268: 0xa06a0010  sb          $t2, 0x10($v1)
    ctx->pc = 0x149268u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 16), (uint8_t)GPR_U32(ctx, 10));
    // 0x14926c: 0xa0690011  sb          $t1, 0x11($v1)
    ctx->pc = 0x14926cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 17), (uint8_t)GPR_U32(ctx, 9));
    // 0x149270: 0xa0680012  sb          $t0, 0x12($v1)
    ctx->pc = 0x149270u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 18), (uint8_t)GPR_U32(ctx, 8));
    // 0x149274: 0x4e10004  bgez        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x149274u;
    {
        const bool branch_taken_0x149274 = (GPR_S64(ctx, 7) >= 0);
        ctx->pc = 0x149278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149274u;
        // 0x149278: 0xa0650013  sb          $a1, 0x13($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 19), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149274) {
            ctx->pc = 0x149288u;
            goto label_149288;
        }
    }
    ctx->pc = 0x14927Cu;
    // 0x14927c: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x14927Cu;
    {
        const bool branch_taken_0x14927c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x14927c) {
            ctx->pc = 0x149288u;
            goto label_149288;
        }
    }
    ctx->pc = 0x149284u;
    // 0x149284: 0x24c6ffe0  addiu       $a2, $a2, -0x20
    ctx->pc = 0x149284u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967264));
label_149288:
    // 0x149288: 0x4c10003  bgez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x149288u;
    {
        const bool branch_taken_0x149288 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x14928Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149288u;
        // 0x14928c: 0x628c3  sra         $a1, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149288) {
            ctx->pc = 0x149298u;
            goto label_149298;
        }
    }
    ctx->pc = 0x149290u;
    // 0x149290: 0x24c50007  addiu       $a1, $a2, 0x7
    ctx->pc = 0x149290u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 7));
    // 0x149294: 0x528c3  sra         $a1, $a1, 3
    ctx->pc = 0x149294u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 3));
label_149298:
    // 0x149298: 0x53080  sll         $a2, $a1, 2
    ctx->pc = 0x149298u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x14929c: 0x24850006  addiu       $a1, $a0, 0x6
    ctx->pc = 0x14929cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 6));
    // 0x1492a0: 0x463021  addu        $a2, $v0, $a2
    ctx->pc = 0x1492a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1492a4: 0x30a800ff  andi        $t0, $a1, 0xFF
    ctx->pc = 0x1492a4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1492a8: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x1492a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1492ac: 0xe52821  addu        $a1, $a3, $a1
    ctx->pc = 0x1492acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x1492b0: 0x3106001f  andi        $a2, $t0, 0x1F
    ctx->pc = 0x1492b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)31);
    // 0x1492b4: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x1492b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1492b8: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x1492b8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1492bc: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x1492bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x1492c0: 0x90aa0000  lbu         $t2, 0x0($a1)
    ctx->pc = 0x1492c0u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1492c4: 0x90a90001  lbu         $t1, 0x1($a1)
    ctx->pc = 0x1492c4u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x1492c8: 0x90a70002  lbu         $a3, 0x2($a1)
    ctx->pc = 0x1492c8u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x1492cc: 0x90a50003  lbu         $a1, 0x3($a1)
    ctx->pc = 0x1492ccu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x1492d0: 0xa06a0014  sb          $t2, 0x14($v1)
    ctx->pc = 0x1492d0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 20), (uint8_t)GPR_U32(ctx, 10));
    // 0x1492d4: 0xa0690015  sb          $t1, 0x15($v1)
    ctx->pc = 0x1492d4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 21), (uint8_t)GPR_U32(ctx, 9));
    // 0x1492d8: 0xa0670016  sb          $a3, 0x16($v1)
    ctx->pc = 0x1492d8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 22), (uint8_t)GPR_U32(ctx, 7));
    // 0x1492dc: 0x5010004  bgez        $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1492DCu;
    {
        const bool branch_taken_0x1492dc = (GPR_S64(ctx, 8) >= 0);
        ctx->pc = 0x1492E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1492DCu;
        // 0x1492e0: 0xa0650017  sb          $a1, 0x17($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 23), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1492dc) {
            ctx->pc = 0x1492F0u;
            goto label_1492f0;
        }
    }
    ctx->pc = 0x1492E4u;
    // 0x1492e4: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x1492E4u;
    {
        const bool branch_taken_0x1492e4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1492e4) {
            ctx->pc = 0x1492F0u;
            goto label_1492f0;
        }
    }
    ctx->pc = 0x1492ECu;
    // 0x1492ec: 0x24c6ffe0  addiu       $a2, $a2, -0x20
    ctx->pc = 0x1492ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967264));
label_1492f0:
    // 0x1492f0: 0x4c10003  bgez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1492F0u;
    {
        const bool branch_taken_0x1492f0 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x1492F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1492F0u;
        // 0x1492f4: 0x628c3  sra         $a1, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1492f0) {
            ctx->pc = 0x149300u;
            goto label_149300;
        }
    }
    ctx->pc = 0x1492F8u;
    // 0x1492f8: 0x24c50007  addiu       $a1, $a2, 0x7
    ctx->pc = 0x1492f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 7));
    // 0x1492fc: 0x528c3  sra         $a1, $a1, 3
    ctx->pc = 0x1492fcu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 3));
label_149300:
    // 0x149300: 0x53080  sll         $a2, $a1, 2
    ctx->pc = 0x149300u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x149304: 0x24850007  addiu       $a1, $a0, 0x7
    ctx->pc = 0x149304u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 7));
    // 0x149308: 0x463021  addu        $a2, $v0, $a2
    ctx->pc = 0x149308u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x14930c: 0x30a700ff  andi        $a3, $a1, 0xFF
    ctx->pc = 0x14930cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x149310: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x149310u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x149314: 0x1052821  addu        $a1, $t0, $a1
    ctx->pc = 0x149314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x149318: 0x30e6001f  andi        $a2, $a3, 0x1F
    ctx->pc = 0x149318u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)31);
    // 0x14931c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x14931cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x149320: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x149320u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x149324: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x149324u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x149328: 0x90aa0000  lbu         $t2, 0x0($a1)
    ctx->pc = 0x149328u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x14932c: 0x90a90001  lbu         $t1, 0x1($a1)
    ctx->pc = 0x14932cu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x149330: 0x90a80002  lbu         $t0, 0x2($a1)
    ctx->pc = 0x149330u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x149334: 0x90a50003  lbu         $a1, 0x3($a1)
    ctx->pc = 0x149334u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x149338: 0xa06a0018  sb          $t2, 0x18($v1)
    ctx->pc = 0x149338u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 24), (uint8_t)GPR_U32(ctx, 10));
    // 0x14933c: 0xa0690019  sb          $t1, 0x19($v1)
    ctx->pc = 0x14933cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 25), (uint8_t)GPR_U32(ctx, 9));
    // 0x149340: 0xa068001a  sb          $t0, 0x1A($v1)
    ctx->pc = 0x149340u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 26), (uint8_t)GPR_U32(ctx, 8));
    // 0x149344: 0x4e10004  bgez        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x149344u;
    {
        const bool branch_taken_0x149344 = (GPR_S64(ctx, 7) >= 0);
        ctx->pc = 0x149348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149344u;
        // 0x149348: 0xa065001b  sb          $a1, 0x1B($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 27), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149344) {
            ctx->pc = 0x149358u;
            goto label_149358;
        }
    }
    ctx->pc = 0x14934Cu;
    // 0x14934c: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x14934Cu;
    {
        const bool branch_taken_0x14934c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x14934c) {
            ctx->pc = 0x149358u;
            goto label_149358;
        }
    }
    ctx->pc = 0x149354u;
    // 0x149354: 0x24c6ffe0  addiu       $a2, $a2, -0x20
    ctx->pc = 0x149354u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967264));
label_149358:
    // 0x149358: 0x4c10003  bgez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x149358u;
    {
        const bool branch_taken_0x149358 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x14935Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149358u;
        // 0x14935c: 0x628c3  sra         $a1, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149358) {
            ctx->pc = 0x149368u;
            goto label_149368;
        }
    }
    ctx->pc = 0x149360u;
    // 0x149360: 0x24c50007  addiu       $a1, $a2, 0x7
    ctx->pc = 0x149360u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 7));
    // 0x149364: 0x528c3  sra         $a1, $a1, 3
    ctx->pc = 0x149364u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 3));
label_149368:
    // 0x149368: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x149368u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x14936c: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x14936cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x149370: 0x453021  addu        $a2, $v0, $a1
    ctx->pc = 0x149370u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x149374: 0x8cc60000  lw          $a2, 0x0($a2)
    ctx->pc = 0x149374u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x149378: 0x28850100  slti        $a1, $a0, 0x100
    ctx->pc = 0x149378u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x14937c: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x14937cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x149380: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x149380u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x149384: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x149384u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x149388: 0x2063021  addu        $a2, $s0, $a2
    ctx->pc = 0x149388u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x14938c: 0x90c90000  lbu         $t1, 0x0($a2)
    ctx->pc = 0x14938cu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x149390: 0x90c80001  lbu         $t0, 0x1($a2)
    ctx->pc = 0x149390u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x149394: 0x90c70002  lbu         $a3, 0x2($a2)
    ctx->pc = 0x149394u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x149398: 0x90c60003  lbu         $a2, 0x3($a2)
    ctx->pc = 0x149398u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 3)));
    // 0x14939c: 0xa069001c  sb          $t1, 0x1C($v1)
    ctx->pc = 0x14939cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 28), (uint8_t)GPR_U32(ctx, 9));
    // 0x1493a0: 0xa068001d  sb          $t0, 0x1D($v1)
    ctx->pc = 0x1493a0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 29), (uint8_t)GPR_U32(ctx, 8));
    // 0x1493a4: 0xa067001e  sb          $a3, 0x1E($v1)
    ctx->pc = 0x1493a4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 30), (uint8_t)GPR_U32(ctx, 7));
    // 0x1493a8: 0xa066001f  sb          $a2, 0x1F($v1)
    ctx->pc = 0x1493a8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 31), (uint8_t)GPR_U32(ctx, 6));
    // 0x1493ac: 0x14a0ff2e  bnez        $a1, . + 4 + (-0xD2 << 2)
    ctx->pc = 0x1493ACu;
    {
        const bool branch_taken_0x1493ac = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1493B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1493ACu;
        // 0x1493b0: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1493ac) {
            ctx->pc = 0x149068u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_149068;
        }
    }
    ctx->pc = 0x1493B4u;
    // 0x1493b4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1493B4u;
    {
        const bool branch_taken_0x1493b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1493B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1493B4u;
        // 0x1493b8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1493b4) {
            ctx->pc = 0x1493CCu;
            goto label_1493cc;
        }
    }
    ctx->pc = 0x1493BCu;
label_1493bc:
    // 0x1493bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1493bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1493c0: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1493C0u;
    SET_GPR_U32(ctx, 31, 0x1493C8u);
    ctx->pc = 0x1493C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1493C0u;
    // 0x1493c4: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1493C0u, 0x1493C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1493C8u;
label_1493c8:
    // 0x1493c8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1493c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1493cc:
    // 0x1493cc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1493CCu;
    {
        const bool branch_taken_0x1493cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1493D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1493CCu;
        // 0x1493d0: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1493cc) {
            ctx->pc = 0x1493DCu;
            goto label_1493dc;
        }
    }
    ctx->pc = 0x1493D4u;
label_1493d4:
    // 0x1493d4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1493d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1493d8:
    // 0x1493d8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1493d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1493dc:
    // 0x1493dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1493dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1493e0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1493e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1493e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1493E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1493E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1493E4u;
        // 0x1493e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1493E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1493ECu;
    // 0x1493ec: 0x0  nop
    ctx->pc = 0x1493ecu;
    // NOP
    ctx->pc = 0x1493f0u;
}

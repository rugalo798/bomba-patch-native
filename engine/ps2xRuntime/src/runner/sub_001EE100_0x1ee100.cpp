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

// Function: sub_001EE100
// Address: 0x1ee100 - 0x1ee3b0
void sub_001EE100_0x1ee100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EE100_0x1ee100");
#endif

    switch (ctx->pc) {
        case 0x1ee1c0u: goto label_1ee1c0;
        case 0x1ee1f8u: goto label_1ee1f8;
        case 0x1ee244u: goto label_1ee244;
        case 0x1ee264u: goto label_1ee264;
        case 0x1ee298u: goto label_1ee298;
        case 0x1ee2d8u: goto label_1ee2d8;
        case 0x1ee308u: goto label_1ee308;
        case 0x1ee338u: goto label_1ee338;
        case 0x1ee358u: goto label_1ee358;
        case 0x1ee360u: goto label_1ee360;
        case 0x1ee368u: goto label_1ee368;
        case 0x1ee370u: goto label_1ee370;
        case 0x1ee378u: goto label_1ee378;
        case 0x1ee380u: goto label_1ee380;
        case 0x1ee388u: goto label_1ee388;
        case 0x1ee390u: goto label_1ee390;
        case 0x1ee398u: goto label_1ee398;
        case 0x1ee3a0u: goto label_1ee3a0;
        default: break;
    }

    ctx->pc = 0x1ee100u;

    // 0x1ee100: 0x108000a7  beqz        $a0, . + 4 + (0xA7 << 2)
    ctx->pc = 0x1EE100u;
    {
        const bool branch_taken_0x1ee100 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee100) {
            ctx->pc = 0x1EE3A0u;
            goto label_1ee3a0;
        }
    }
    ctx->pc = 0x1EE108u;
    // 0x1ee108: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x1ee108u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1ee10c: 0x4183c  dsll32      $v1, $a0, 0
    ctx->pc = 0x1ee10cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1ee110: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EE110u;
    {
        const bool branch_taken_0x1ee110 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE110u;
        // 0x1ee114: 0x3183e  dsrl32      $v1, $v1, 0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee110) {
            ctx->pc = 0x1EE138u;
            goto label_1ee138;
        }
    }
    ctx->pc = 0x1EE118u;
    // 0x1ee118: 0x6283c  dsll32      $a1, $a2, 0
    ctx->pc = 0x1ee118u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) << (32 + 0));
    // 0x1ee11c: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x1ee11cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
    // 0x1ee120: 0x65082b  sltu        $at, $v1, $a1
    ctx->pc = 0x1ee120u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1ee124: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EE124u;
    {
        const bool branch_taken_0x1ee124 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ee124) {
            ctx->pc = 0x1EE138u;
            goto label_1ee138;
        }
    }
    ctx->pc = 0x1EE12Cu;
    // 0x1ee12c: 0xa3282d  daddu       $a1, $a1, $v1
    ctx->pc = 0x1ee12cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 3));
    // 0x1ee130: 0x5303c  dsll32      $a2, $a1, 0
    ctx->pc = 0x1ee130u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 0));
    // 0x1ee134: 0x6303f  dsra32      $a2, $a2, 0
    ctx->pc = 0x1ee134u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
label_1ee138:
    // 0x1ee138: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x1ee138u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x1ee13c: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x1ee13cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1ee140: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EE140u;
    {
        const bool branch_taken_0x1ee140 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee140) {
            ctx->pc = 0x1EE168u;
            goto label_1ee168;
        }
    }
    ctx->pc = 0x1EE148u;
    // 0x1ee148: 0x6283c  dsll32      $a1, $a2, 0
    ctx->pc = 0x1ee148u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) << (32 + 0));
    // 0x1ee14c: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x1ee14cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
    // 0x1ee150: 0x65082b  sltu        $at, $v1, $a1
    ctx->pc = 0x1ee150u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1ee154: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EE154u;
    {
        const bool branch_taken_0x1ee154 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ee154) {
            ctx->pc = 0x1EE168u;
            goto label_1ee168;
        }
    }
    ctx->pc = 0x1EE15Cu;
    // 0x1ee15c: 0xa3282d  daddu       $a1, $a1, $v1
    ctx->pc = 0x1ee15cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 3));
    // 0x1ee160: 0x5303c  dsll32      $a2, $a1, 0
    ctx->pc = 0x1ee160u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 0));
    // 0x1ee164: 0x6303f  dsra32      $a2, $a2, 0
    ctx->pc = 0x1ee164u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
label_1ee168:
    // 0x1ee168: 0xac860004  sw          $a2, 0x4($a0)
    ctx->pc = 0x1ee168u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 6));
    // 0x1ee16c: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x1ee16cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1ee170: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x1ee170u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x1ee174: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EE174u;
    {
        const bool branch_taken_0x1ee174 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee174) {
            ctx->pc = 0x1EE19Cu;
            goto label_1ee19c;
        }
    }
    ctx->pc = 0x1EE17Cu;
    // 0x1ee17c: 0x6283c  dsll32      $a1, $a2, 0
    ctx->pc = 0x1ee17cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) << (32 + 0));
    // 0x1ee180: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x1ee180u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
    // 0x1ee184: 0x65082b  sltu        $at, $v1, $a1
    ctx->pc = 0x1ee184u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1ee188: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EE188u;
    {
        const bool branch_taken_0x1ee188 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ee188) {
            ctx->pc = 0x1EE19Cu;
            goto label_1ee19c;
        }
    }
    ctx->pc = 0x1EE190u;
    // 0x1ee190: 0xa3282d  daddu       $a1, $a1, $v1
    ctx->pc = 0x1ee190u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 3));
    // 0x1ee194: 0x5303c  dsll32      $a2, $a1, 0
    ctx->pc = 0x1ee194u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 0));
    // 0x1ee198: 0x6303f  dsra32      $a2, $a2, 0
    ctx->pc = 0x1ee198u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
label_1ee19c:
    // 0x1ee19c: 0xace60004  sw          $a2, 0x4($a3)
    ctx->pc = 0x1ee19cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 6));
    // 0x1ee1a0: 0x8ce50000  lw          $a1, 0x0($a3)
    ctx->pc = 0x1ee1a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1ee1a4: 0x5082b  sltu        $at, $zero, $a1
    ctx->pc = 0x1ee1a4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1ee1a8: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x1EE1A8u;
    {
        const bool branch_taken_0x1ee1a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE1A8u;
        // 0x1ee1ac: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee1a8) {
            ctx->pc = 0x1EE210u;
            goto label_1ee210;
        }
    }
    ctx->pc = 0x1EE1B0u;
    // 0x1ee1b0: 0x5082b  sltu        $at, $zero, $a1
    ctx->pc = 0x1ee1b0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1ee1b4: 0x10200016  beqz        $at, . + 4 + (0x16 << 2)
    ctx->pc = 0x1EE1B4u;
    {
        const bool branch_taken_0x1ee1b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee1b4) {
            ctx->pc = 0x1EE210u;
            goto label_1ee210;
        }
    }
    ctx->pc = 0x1EE1BCu;
    // 0x1ee1bc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1ee1bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ee1c0:
    // 0x1ee1c0: 0x8ce50004  lw          $a1, 0x4($a3)
    ctx->pc = 0x1ee1c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x1ee1c4: 0xa83021  addu        $a2, $a1, $t0
    ctx->pc = 0x1ee1c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x1ee1c8: 0x8cc90000  lw          $t1, 0x0($a2)
    ctx->pc = 0x1ee1c8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1ee1cc: 0x1120000a  beqz        $t1, . + 4 + (0xA << 2)
    ctx->pc = 0x1EE1CCu;
    {
        const bool branch_taken_0x1ee1cc = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee1cc) {
            ctx->pc = 0x1EE1F8u;
            goto label_1ee1f8;
        }
    }
    ctx->pc = 0x1EE1D4u;
    // 0x1ee1d4: 0x9283c  dsll32      $a1, $t1, 0
    ctx->pc = 0x1ee1d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 9) << (32 + 0));
    // 0x1ee1d8: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x1ee1d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
    // 0x1ee1dc: 0x65082b  sltu        $at, $v1, $a1
    ctx->pc = 0x1ee1dcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1ee1e0: 0x1420005d  bnez        $at, . + 4 + (0x5D << 2)
    ctx->pc = 0x1EE1E0u;
    {
        const bool branch_taken_0x1ee1e0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ee1e0) {
            ctx->pc = 0x1EE358u;
            goto label_1ee358;
        }
    }
    ctx->pc = 0x1EE1E8u;
    // 0x1ee1e8: 0xa3282d  daddu       $a1, $a1, $v1
    ctx->pc = 0x1ee1e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 3));
    // 0x1ee1ec: 0x5483c  dsll32      $t1, $a1, 0
    ctx->pc = 0x1ee1ecu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 5) << (32 + 0));
    // 0x1ee1f0: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x1ee1f0u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x1ee1f4: 0x0  nop
    ctx->pc = 0x1ee1f4u;
    // NOP
label_1ee1f8:
    // 0x1ee1f8: 0xacc90000  sw          $t1, 0x0($a2)
    ctx->pc = 0x1ee1f8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 9));
    // 0x1ee1fc: 0x8ce50000  lw          $a1, 0x0($a3)
    ctx->pc = 0x1ee1fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1ee200: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x1ee200u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x1ee204: 0x145282b  sltu        $a1, $t2, $a1
    ctx->pc = 0x1ee204u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1ee208: 0x14a0ffed  bnez        $a1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1EE208u;
    {
        const bool branch_taken_0x1ee208 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EE20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE208u;
        // 0x1ee20c: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee208) {
            ctx->pc = 0x1EE1C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee1c0;
        }
    }
    ctx->pc = 0x1EE210u;
label_1ee210:
    // 0x1ee210: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x1ee210u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1ee214: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x1ee214u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1ee218: 0x10a00051  beqz        $a1, . + 4 + (0x51 << 2)
    ctx->pc = 0x1EE218u;
    {
        const bool branch_taken_0x1ee218 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee218) {
            ctx->pc = 0x1EE360u;
            goto label_1ee360;
        }
    }
    ctx->pc = 0x1EE220u;
    // 0x1ee220: 0x5203c  dsll32      $a0, $a1, 0
    ctx->pc = 0x1ee220u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 0));
    // 0x1ee224: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x1ee224u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x1ee228: 0x64082b  sltu        $at, $v1, $a0
    ctx->pc = 0x1ee228u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1ee22c: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EE22Cu;
    {
        const bool branch_taken_0x1ee22c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ee22c) {
            ctx->pc = 0x1EE240u;
            goto label_1ee240;
        }
    }
    ctx->pc = 0x1EE234u;
    // 0x1ee234: 0x83202d  daddu       $a0, $a0, $v1
    ctx->pc = 0x1ee234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 3));
    // 0x1ee238: 0x4283c  dsll32      $a1, $a0, 0
    ctx->pc = 0x1ee238u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1ee23c: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x1ee23cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
label_1ee240:
    // 0x1ee240: 0xacc50004  sw          $a1, 0x4($a2)
    ctx->pc = 0x1ee240u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 5));
label_1ee244:
    // 0x1ee244: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x1ee244u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1ee248: 0x4082b  sltu        $at, $zero, $a0
    ctx->pc = 0x1ee248u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1ee24c: 0x10200040  beqz        $at, . + 4 + (0x40 << 2)
    ctx->pc = 0x1EE24Cu;
    {
        const bool branch_taken_0x1ee24c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE24Cu;
        // 0x1ee250: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee24c) {
            ctx->pc = 0x1EE350u;
            goto label_1ee350;
        }
    }
    ctx->pc = 0x1EE254u;
    // 0x1ee254: 0x4082b  sltu        $at, $zero, $a0
    ctx->pc = 0x1ee254u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1ee258: 0x1020003d  beqz        $at, . + 4 + (0x3D << 2)
    ctx->pc = 0x1EE258u;
    {
        const bool branch_taken_0x1ee258 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee258) {
            ctx->pc = 0x1EE350u;
            goto label_1ee350;
        }
    }
    ctx->pc = 0x1EE260u;
    // 0x1ee260: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1ee260u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ee264:
    // 0x1ee264: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x1ee264u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1ee268: 0x882821  addu        $a1, $a0, $t0
    ctx->pc = 0x1ee268u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x1ee26c: 0x8ca90000  lw          $t1, 0x0($a1)
    ctx->pc = 0x1ee26cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1ee270: 0x11200009  beqz        $t1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EE270u;
    {
        const bool branch_taken_0x1ee270 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee270) {
            ctx->pc = 0x1EE298u;
            goto label_1ee298;
        }
    }
    ctx->pc = 0x1EE278u;
    // 0x1ee278: 0x9203c  dsll32      $a0, $t1, 0
    ctx->pc = 0x1ee278u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 9) << (32 + 0));
    // 0x1ee27c: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x1ee27cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x1ee280: 0x64082b  sltu        $at, $v1, $a0
    ctx->pc = 0x1ee280u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1ee284: 0x14200038  bnez        $at, . + 4 + (0x38 << 2)
    ctx->pc = 0x1EE284u;
    {
        const bool branch_taken_0x1ee284 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ee284) {
            ctx->pc = 0x1EE368u;
            goto label_1ee368;
        }
    }
    ctx->pc = 0x1EE28Cu;
    // 0x1ee28c: 0x83202d  daddu       $a0, $a0, $v1
    ctx->pc = 0x1ee28cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 3));
    // 0x1ee290: 0x4483c  dsll32      $t1, $a0, 0
    ctx->pc = 0x1ee290u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1ee294: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x1ee294u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
label_1ee298:
    // 0x1ee298: 0xaca90000  sw          $t1, 0x0($a1)
    ctx->pc = 0x1ee298u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 9));
    // 0x1ee29c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x1ee29cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1ee2a0: 0x882021  addu        $a0, $a0, $t0
    ctx->pc = 0x1ee2a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x1ee2a4: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x1ee2a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1ee2a8: 0x8ca90004  lw          $t1, 0x4($a1)
    ctx->pc = 0x1ee2a8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1ee2ac: 0x11200030  beqz        $t1, . + 4 + (0x30 << 2)
    ctx->pc = 0x1EE2ACu;
    {
        const bool branch_taken_0x1ee2ac = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee2ac) {
            ctx->pc = 0x1EE370u;
            goto label_1ee370;
        }
    }
    ctx->pc = 0x1EE2B4u;
    // 0x1ee2b4: 0x9203c  dsll32      $a0, $t1, 0
    ctx->pc = 0x1ee2b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 9) << (32 + 0));
    // 0x1ee2b8: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x1ee2b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x1ee2bc: 0x64082b  sltu        $at, $v1, $a0
    ctx->pc = 0x1ee2bcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1ee2c0: 0x1420002d  bnez        $at, . + 4 + (0x2D << 2)
    ctx->pc = 0x1EE2C0u;
    {
        const bool branch_taken_0x1ee2c0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ee2c0) {
            ctx->pc = 0x1EE378u;
            goto label_1ee378;
        }
    }
    ctx->pc = 0x1EE2C8u;
    // 0x1ee2c8: 0x83202d  daddu       $a0, $a0, $v1
    ctx->pc = 0x1ee2c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 3));
    // 0x1ee2cc: 0x4483c  dsll32      $t1, $a0, 0
    ctx->pc = 0x1ee2ccu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1ee2d0: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x1ee2d0u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x1ee2d4: 0x0  nop
    ctx->pc = 0x1ee2d4u;
    // NOP
label_1ee2d8:
    // 0x1ee2d8: 0xaca90004  sw          $t1, 0x4($a1)
    ctx->pc = 0x1ee2d8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 9));
    // 0x1ee2dc: 0x8ca90008  lw          $t1, 0x8($a1)
    ctx->pc = 0x1ee2dcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1ee2e0: 0x11200027  beqz        $t1, . + 4 + (0x27 << 2)
    ctx->pc = 0x1EE2E0u;
    {
        const bool branch_taken_0x1ee2e0 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee2e0) {
            ctx->pc = 0x1EE380u;
            goto label_1ee380;
        }
    }
    ctx->pc = 0x1EE2E8u;
    // 0x1ee2e8: 0x9203c  dsll32      $a0, $t1, 0
    ctx->pc = 0x1ee2e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 9) << (32 + 0));
    // 0x1ee2ec: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x1ee2ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x1ee2f0: 0x64082b  sltu        $at, $v1, $a0
    ctx->pc = 0x1ee2f0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1ee2f4: 0x14200024  bnez        $at, . + 4 + (0x24 << 2)
    ctx->pc = 0x1EE2F4u;
    {
        const bool branch_taken_0x1ee2f4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ee2f4) {
            ctx->pc = 0x1EE388u;
            goto label_1ee388;
        }
    }
    ctx->pc = 0x1EE2FCu;
    // 0x1ee2fc: 0x83202d  daddu       $a0, $a0, $v1
    ctx->pc = 0x1ee2fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 3));
    // 0x1ee300: 0x4483c  dsll32      $t1, $a0, 0
    ctx->pc = 0x1ee300u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1ee304: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x1ee304u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
label_1ee308:
    // 0x1ee308: 0xaca90008  sw          $t1, 0x8($a1)
    ctx->pc = 0x1ee308u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 9));
    // 0x1ee30c: 0x8ca9000c  lw          $t1, 0xC($a1)
    ctx->pc = 0x1ee30cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x1ee310: 0x1120001f  beqz        $t1, . + 4 + (0x1F << 2)
    ctx->pc = 0x1EE310u;
    {
        const bool branch_taken_0x1ee310 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee310) {
            ctx->pc = 0x1EE390u;
            goto label_1ee390;
        }
    }
    ctx->pc = 0x1EE318u;
    // 0x1ee318: 0x9203c  dsll32      $a0, $t1, 0
    ctx->pc = 0x1ee318u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 9) << (32 + 0));
    // 0x1ee31c: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x1ee31cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x1ee320: 0x64082b  sltu        $at, $v1, $a0
    ctx->pc = 0x1ee320u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1ee324: 0x1420001c  bnez        $at, . + 4 + (0x1C << 2)
    ctx->pc = 0x1EE324u;
    {
        const bool branch_taken_0x1ee324 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ee324) {
            ctx->pc = 0x1EE398u;
            goto label_1ee398;
        }
    }
    ctx->pc = 0x1EE32Cu;
    // 0x1ee32c: 0x83202d  daddu       $a0, $a0, $v1
    ctx->pc = 0x1ee32cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 3));
    // 0x1ee330: 0x4483c  dsll32      $t1, $a0, 0
    ctx->pc = 0x1ee330u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1ee334: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x1ee334u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
label_1ee338:
    // 0x1ee338: 0xaca9000c  sw          $t1, 0xC($a1)
    ctx->pc = 0x1ee338u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 9));
    // 0x1ee33c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x1ee33cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1ee340: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1ee340u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1ee344: 0xe4202b  sltu        $a0, $a3, $a0
    ctx->pc = 0x1ee344u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1ee348: 0x1480ffc6  bnez        $a0, . + 4 + (-0x3A << 2)
    ctx->pc = 0x1EE348u;
    {
        const bool branch_taken_0x1ee348 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EE34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE348u;
        // 0x1ee34c: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee348) {
            ctx->pc = 0x1EE264u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee264;
        }
    }
    ctx->pc = 0x1EE350u;
label_1ee350:
    // 0x1ee350: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1EE350u;
    {
        const bool branch_taken_0x1ee350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee350) {
            ctx->pc = 0x1EE3A0u;
            goto label_1ee3a0;
        }
    }
    ctx->pc = 0x1EE358u;
label_1ee358:
    // 0x1ee358: 0x1000ffa7  b           . + 4 + (-0x59 << 2)
    ctx->pc = 0x1EE358u;
    {
        const bool branch_taken_0x1ee358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee358) {
            ctx->pc = 0x1EE1F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee1f8;
        }
    }
    ctx->pc = 0x1EE360u;
label_1ee360:
    // 0x1ee360: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
    ctx->pc = 0x1EE360u;
    {
        const bool branch_taken_0x1ee360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE360u;
        // 0x1ee364: 0xacc50004  sw          $a1, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee360) {
            ctx->pc = 0x1EE244u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee244;
        }
    }
    ctx->pc = 0x1EE368u;
label_1ee368:
    // 0x1ee368: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x1EE368u;
    {
        const bool branch_taken_0x1ee368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee368) {
            ctx->pc = 0x1EE298u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee298;
        }
    }
    ctx->pc = 0x1EE370u;
label_1ee370:
    // 0x1ee370: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x1EE370u;
    {
        const bool branch_taken_0x1ee370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee370) {
            ctx->pc = 0x1EE2D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee2d8;
        }
    }
    ctx->pc = 0x1EE378u;
label_1ee378:
    // 0x1ee378: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x1EE378u;
    {
        const bool branch_taken_0x1ee378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee378) {
            ctx->pc = 0x1EE2D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee2d8;
        }
    }
    ctx->pc = 0x1EE380u;
label_1ee380:
    // 0x1ee380: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x1EE380u;
    {
        const bool branch_taken_0x1ee380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee380) {
            ctx->pc = 0x1EE308u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee308;
        }
    }
    ctx->pc = 0x1EE388u;
label_1ee388:
    // 0x1ee388: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x1EE388u;
    {
        const bool branch_taken_0x1ee388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee388) {
            ctx->pc = 0x1EE308u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee308;
        }
    }
    ctx->pc = 0x1EE390u;
label_1ee390:
    // 0x1ee390: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x1EE390u;
    {
        const bool branch_taken_0x1ee390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee390) {
            ctx->pc = 0x1EE338u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee338;
        }
    }
    ctx->pc = 0x1EE398u;
label_1ee398:
    // 0x1ee398: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x1EE398u;
    {
        const bool branch_taken_0x1ee398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee398) {
            ctx->pc = 0x1EE338u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee338;
        }
    }
    ctx->pc = 0x1EE3A0u;
label_1ee3a0:
    // 0x1ee3a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1EE3A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EE3A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EE3A8u;
    // 0x1ee3a8: 0x0  nop
    ctx->pc = 0x1ee3a8u;
    // NOP
    // 0x1ee3ac: 0x0  nop
    ctx->pc = 0x1ee3acu;
    // NOP
    ctx->pc = 0x1ee3b0u;
}

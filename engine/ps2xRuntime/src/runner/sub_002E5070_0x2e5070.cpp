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

// Function: sub_002E5070
// Address: 0x2e5070 - 0x2e53b0
void sub_002E5070_0x2e5070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E5070_0x2e5070");
#endif

    switch (ctx->pc) {
        case 0x2e5088u: goto label_2e5088;
        case 0x2e50b0u: goto label_2e50b0;
        case 0x2e50c0u: goto label_2e50c0;
        case 0x2e50f8u: goto label_2e50f8;
        case 0x2e5108u: goto label_2e5108;
        case 0x2e5140u: goto label_2e5140;
        case 0x2e5150u: goto label_2e5150;
        case 0x2e5188u: goto label_2e5188;
        case 0x2e5198u: goto label_2e5198;
        case 0x2e51d0u: goto label_2e51d0;
        case 0x2e51e0u: goto label_2e51e0;
        case 0x2e5218u: goto label_2e5218;
        case 0x2e5228u: goto label_2e5228;
        case 0x2e5260u: goto label_2e5260;
        case 0x2e526cu: goto label_2e526c;
        case 0x2e5298u: goto label_2e5298;
        case 0x2e52a8u: goto label_2e52a8;
        case 0x2e52b4u: goto label_2e52b4;
        case 0x2e52e0u: goto label_2e52e0;
        case 0x2e52f8u: goto label_2e52f8;
        case 0x2e5314u: goto label_2e5314;
        case 0x2e5330u: goto label_2e5330;
        case 0x2e534cu: goto label_2e534c;
        case 0x2e5368u: goto label_2e5368;
        case 0x2e5384u: goto label_2e5384;
        case 0x2e53a0u: goto label_2e53a0;
        default: break;
    }

    ctx->pc = 0x2e5070u;

    // 0x2e5070: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2e5070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2e5074: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e5074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2e5078: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e5078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e507c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2e507cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e5080: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x2E5080u;
    SET_GPR_U32(ctx, 31, 0x2E5088u);
    ctx->pc = 0x2E5084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E5080u;
    // 0x2e5084: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x2E5080u, 0x2E5088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E5088u;
label_2e5088:
    // 0x2e5088: 0x2c410009  sltiu       $at, $v0, 0x9
    ctx->pc = 0x2e5088u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x2e508c: 0x10200086  beqz        $at, . + 4 + (0x86 << 2)
    ctx->pc = 0x2E508Cu;
    {
        const bool branch_taken_0x2e508c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e508c) {
            ctx->pc = 0x2E52A8u;
            goto label_2e52a8;
        }
    }
    ctx->pc = 0x2E5094u;
    // 0x2e5094: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2e5094u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2e5098: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e5098u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2e509c: 0x2463d060  addiu       $v1, $v1, -0x2FA0
    ctx->pc = 0x2e509cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955104));
    // 0x2e50a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e50a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e50a4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2e50a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2e50a8: 0x400008  jr          $v0
    ctx->pc = 0x2E50A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2E50B0u: goto label_2e50b0;
            case 0x2E50F8u: goto label_2e50f8;
            case 0x2E5140u: goto label_2e5140;
            case 0x2E5188u: goto label_2e5188;
            case 0x2E51D0u: goto label_2e51d0;
            case 0x2E5218u: goto label_2e5218;
            case 0x2E5260u: goto label_2e5260;
            case 0x2E52A8u: goto label_2e52a8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E50A8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2E50B0u;
label_2e50b0:
    // 0x2e50b0: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2e50b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2e50b4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2e50b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e50b8: 0x24a56bf0  addiu       $a1, $a1, 0x6BF0
    ctx->pc = 0x2e50b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27632));
    // 0x2e50bc: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x2e50bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_2e50c0:
    // 0x2e50c0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2e50c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2e50c4: 0x1602008c  bne         $s0, $v0, . + 4 + (0x8C << 2)
    ctx->pc = 0x2E50C4u;
    {
        const bool branch_taken_0x2e50c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e50c4) {
            ctx->pc = 0x2E52F8u;
            goto label_2e52f8;
        }
    }
    ctx->pc = 0x2E50CCu;
    // 0x2e50cc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2e50ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2e50d0: 0x10440089  beq         $v0, $a0, . + 4 + (0x89 << 2)
    ctx->pc = 0x2E50D0u;
    {
        const bool branch_taken_0x2e50d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x2e50d0) {
            ctx->pc = 0x2E52F8u;
            goto label_2e52f8;
        }
    }
    ctx->pc = 0x2E50D8u;
    // 0x2e50d8: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x2e50d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x2e50dc: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e50dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e50e0: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x2e50e0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x2e50e4: 0x24426bf4  addiu       $v0, $v0, 0x6BF4
    ctx->pc = 0x2e50e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27636));
    // 0x2e50e8: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2e50e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2e50ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e50ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e50f0: 0x100000ab  b           . + 4 + (0xAB << 2)
    ctx->pc = 0x2E50F0u;
    {
        const bool branch_taken_0x2e50f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E50F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E50F0u;
        // 0x2e50f4: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e50f0) {
            ctx->pc = 0x2E53A0u;
            goto label_2e53a0;
        }
    }
    ctx->pc = 0x2E50F8u;
label_2e50f8:
    // 0x2e50f8: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2e50f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2e50fc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2e50fcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e5100: 0x24a56c30  addiu       $a1, $a1, 0x6C30
    ctx->pc = 0x2e5100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27696));
    // 0x2e5104: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x2e5104u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_2e5108:
    // 0x2e5108: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2e5108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2e510c: 0x16020081  bne         $s0, $v0, . + 4 + (0x81 << 2)
    ctx->pc = 0x2E510Cu;
    {
        const bool branch_taken_0x2e510c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e510c) {
            ctx->pc = 0x2E5314u;
            goto label_2e5314;
        }
    }
    ctx->pc = 0x2E5114u;
    // 0x2e5114: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2e5114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2e5118: 0x1044007e  beq         $v0, $a0, . + 4 + (0x7E << 2)
    ctx->pc = 0x2E5118u;
    {
        const bool branch_taken_0x2e5118 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x2e5118) {
            ctx->pc = 0x2E5314u;
            goto label_2e5314;
        }
    }
    ctx->pc = 0x2E5120u;
    // 0x2e5120: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x2e5120u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x2e5124: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e5124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e5128: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x2e5128u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x2e512c: 0x24426c34  addiu       $v0, $v0, 0x6C34
    ctx->pc = 0x2e512cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27700));
    // 0x2e5130: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2e5130u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2e5134: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e5134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e5138: 0x10000099  b           . + 4 + (0x99 << 2)
    ctx->pc = 0x2E5138u;
    {
        const bool branch_taken_0x2e5138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E513Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5138u;
        // 0x2e513c: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5138) {
            ctx->pc = 0x2E53A0u;
            goto label_2e53a0;
        }
    }
    ctx->pc = 0x2E5140u;
label_2e5140:
    // 0x2e5140: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2e5140u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2e5144: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2e5144u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e5148: 0x24a56c70  addiu       $a1, $a1, 0x6C70
    ctx->pc = 0x2e5148u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27760));
    // 0x2e514c: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x2e514cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_2e5150:
    // 0x2e5150: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2e5150u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2e5154: 0x16020076  bne         $s0, $v0, . + 4 + (0x76 << 2)
    ctx->pc = 0x2E5154u;
    {
        const bool branch_taken_0x2e5154 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e5154) {
            ctx->pc = 0x2E5330u;
            goto label_2e5330;
        }
    }
    ctx->pc = 0x2E515Cu;
    // 0x2e515c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2e515cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2e5160: 0x10440073  beq         $v0, $a0, . + 4 + (0x73 << 2)
    ctx->pc = 0x2E5160u;
    {
        const bool branch_taken_0x2e5160 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x2e5160) {
            ctx->pc = 0x2E5330u;
            goto label_2e5330;
        }
    }
    ctx->pc = 0x2E5168u;
    // 0x2e5168: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x2e5168u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x2e516c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e516cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e5170: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x2e5170u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x2e5174: 0x24426c74  addiu       $v0, $v0, 0x6C74
    ctx->pc = 0x2e5174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27764));
    // 0x2e5178: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2e5178u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2e517c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e517cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e5180: 0x10000087  b           . + 4 + (0x87 << 2)
    ctx->pc = 0x2E5180u;
    {
        const bool branch_taken_0x2e5180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5180u;
        // 0x2e5184: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5180) {
            ctx->pc = 0x2E53A0u;
            goto label_2e53a0;
        }
    }
    ctx->pc = 0x2E5188u;
label_2e5188:
    // 0x2e5188: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2e5188u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2e518c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2e518cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e5190: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x2e5190u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
    // 0x2e5194: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x2e5194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_2e5198:
    // 0x2e5198: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2e5198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2e519c: 0x1602006b  bne         $s0, $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x2E519Cu;
    {
        const bool branch_taken_0x2e519c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e519c) {
            ctx->pc = 0x2E534Cu;
            goto label_2e534c;
        }
    }
    ctx->pc = 0x2E51A4u;
    // 0x2e51a4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2e51a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2e51a8: 0x10440068  beq         $v0, $a0, . + 4 + (0x68 << 2)
    ctx->pc = 0x2E51A8u;
    {
        const bool branch_taken_0x2e51a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x2e51a8) {
            ctx->pc = 0x2E534Cu;
            goto label_2e534c;
        }
    }
    ctx->pc = 0x2E51B0u;
    // 0x2e51b0: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x2e51b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x2e51b4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e51b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e51b8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x2e51b8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x2e51bc: 0x24426cb4  addiu       $v0, $v0, 0x6CB4
    ctx->pc = 0x2e51bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27828));
    // 0x2e51c0: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2e51c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2e51c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e51c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e51c8: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x2E51C8u;
    {
        const bool branch_taken_0x2e51c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E51CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E51C8u;
        // 0x2e51cc: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e51c8) {
            ctx->pc = 0x2E53A0u;
            goto label_2e53a0;
        }
    }
    ctx->pc = 0x2E51D0u;
label_2e51d0:
    // 0x2e51d0: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2e51d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2e51d4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2e51d4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e51d8: 0x24a56cf0  addiu       $a1, $a1, 0x6CF0
    ctx->pc = 0x2e51d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27888));
    // 0x2e51dc: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x2e51dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_2e51e0:
    // 0x2e51e0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2e51e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2e51e4: 0x16020060  bne         $s0, $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x2E51E4u;
    {
        const bool branch_taken_0x2e51e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e51e4) {
            ctx->pc = 0x2E5368u;
            goto label_2e5368;
        }
    }
    ctx->pc = 0x2E51ECu;
    // 0x2e51ec: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2e51ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2e51f0: 0x1044005d  beq         $v0, $a0, . + 4 + (0x5D << 2)
    ctx->pc = 0x2E51F0u;
    {
        const bool branch_taken_0x2e51f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x2e51f0) {
            ctx->pc = 0x2E5368u;
            goto label_2e5368;
        }
    }
    ctx->pc = 0x2E51F8u;
    // 0x2e51f8: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x2e51f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x2e51fc: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e51fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e5200: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x2e5200u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x2e5204: 0x24426cf4  addiu       $v0, $v0, 0x6CF4
    ctx->pc = 0x2e5204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27892));
    // 0x2e5208: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2e5208u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2e520c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e520cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e5210: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x2E5210u;
    {
        const bool branch_taken_0x2e5210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5210u;
        // 0x2e5214: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5210) {
            ctx->pc = 0x2E53A0u;
            goto label_2e53a0;
        }
    }
    ctx->pc = 0x2E5218u;
label_2e5218:
    // 0x2e5218: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2e5218u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2e521c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2e521cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e5220: 0x24a56bb0  addiu       $a1, $a1, 0x6BB0
    ctx->pc = 0x2e5220u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27568));
    // 0x2e5224: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x2e5224u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_2e5228:
    // 0x2e5228: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2e5228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2e522c: 0x16020055  bne         $s0, $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x2E522Cu;
    {
        const bool branch_taken_0x2e522c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e522c) {
            ctx->pc = 0x2E5384u;
            goto label_2e5384;
        }
    }
    ctx->pc = 0x2E5234u;
    // 0x2e5234: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2e5234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2e5238: 0x10440052  beq         $v0, $a0, . + 4 + (0x52 << 2)
    ctx->pc = 0x2E5238u;
    {
        const bool branch_taken_0x2e5238 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x2e5238) {
            ctx->pc = 0x2E5384u;
            goto label_2e5384;
        }
    }
    ctx->pc = 0x2E5240u;
    // 0x2e5240: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x2e5240u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x2e5244: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e5244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e5248: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x2e5248u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x2e524c: 0x24426bb4  addiu       $v0, $v0, 0x6BB4
    ctx->pc = 0x2e524cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27572));
    // 0x2e5250: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2e5250u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2e5254: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e5254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e5258: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x2E5258u;
    {
        const bool branch_taken_0x2e5258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E525Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5258u;
        // 0x2e525c: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5258) {
            ctx->pc = 0x2E53A0u;
            goto label_2e53a0;
        }
    }
    ctx->pc = 0x2E5260u;
label_2e5260:
    // 0x2e5260: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x2e5260u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x2e5264: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2e5264u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e5268: 0x24846bf0  addiu       $a0, $a0, 0x6BF0
    ctx->pc = 0x2e5268u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27632));
label_2e526c:
    // 0x2e526c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2e526cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2e5270: 0x56020009  bnel        $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2E5270u;
    {
        const bool branch_taken_0x2e5270 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e5270) {
            ctx->pc = 0x2E5274u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E5270u;
            // 0x2e5274: 0x3103c  dsll32      $v0, $v1, 0 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E5298u;
            goto label_2e5298;
        }
    }
    ctx->pc = 0x2E5278u;
    // 0x2e5278: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x2e5278u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x2e527c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e527cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e5280: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x2e5280u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x2e5284: 0x24426bf4  addiu       $v0, $v0, 0x6BF4
    ctx->pc = 0x2e5284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27636));
    // 0x2e5288: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2e5288u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2e528c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e528cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e5290: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x2E5290u;
    {
        const bool branch_taken_0x2e5290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5290u;
        // 0x2e5294: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5290) {
            ctx->pc = 0x2E53A0u;
            goto label_2e53a0;
        }
    }
    ctx->pc = 0x2E5298u;
label_2e5298:
    // 0x2e5298: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x2e5298u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x2e529c: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x2e529cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2e52a0: 0x1060fff2  beqz        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x2E52A0u;
    {
        const bool branch_taken_0x2e52a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E52A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E52A0u;
        // 0x2e52a4: 0x24840040  addiu       $a0, $a0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e52a0) {
            ctx->pc = 0x2E526Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e526c;
        }
    }
    ctx->pc = 0x2E52A8u;
label_2e52a8:
    // 0x2e52a8: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x2e52a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x2e52ac: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2e52acu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e52b0: 0x24846d30  addiu       $a0, $a0, 0x6D30
    ctx->pc = 0x2e52b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27952));
label_2e52b4:
    // 0x2e52b4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2e52b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2e52b8: 0x56020009  bnel        $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2E52B8u;
    {
        const bool branch_taken_0x2e52b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e52b8) {
            ctx->pc = 0x2E52BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E52B8u;
            // 0x2e52bc: 0x3103c  dsll32      $v0, $v1, 0 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E52E0u;
            goto label_2e52e0;
        }
    }
    ctx->pc = 0x2E52C0u;
    // 0x2e52c0: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x2e52c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x2e52c4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e52c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e52c8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x2e52c8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x2e52cc: 0x24426d34  addiu       $v0, $v0, 0x6D34
    ctx->pc = 0x2e52ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27956));
    // 0x2e52d0: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2e52d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2e52d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e52d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e52d8: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x2E52D8u;
    {
        const bool branch_taken_0x2e52d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E52DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E52D8u;
        // 0x2e52dc: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e52d8) {
            ctx->pc = 0x2E53A0u;
            goto label_2e53a0;
        }
    }
    ctx->pc = 0x2E52E0u;
label_2e52e0:
    // 0x2e52e0: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x2e52e0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x2e52e4: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x2e52e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2e52e8: 0x1860fff2  blez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x2E52E8u;
    {
        const bool branch_taken_0x2e52e8 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x2E52ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E52E8u;
        // 0x2e52ec: 0x24840040  addiu       $a0, $a0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e52e8) {
            ctx->pc = 0x2E52B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e52b4;
        }
    }
    ctx->pc = 0x2E52F0u;
    // 0x2e52f0: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x2E52F0u;
    {
        const bool branch_taken_0x2e52f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E52F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E52F0u;
        // 0x2e52f4: 0x2402005a  addiu       $v0, $zero, 0x5A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e52f0) {
            ctx->pc = 0x2E53A0u;
            goto label_2e53a0;
        }
    }
    ctx->pc = 0x2E52F8u;
label_2e52f8:
    // 0x2e52f8: 0x3103c  dsll32      $v0, $v1, 0
    ctx->pc = 0x2e52f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 0));
    // 0x2e52fc: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x2e52fcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x2e5300: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x2e5300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2e5304: 0x1060ff6e  beqz        $v1, . + 4 + (-0x92 << 2)
    ctx->pc = 0x2E5304u;
    {
        const bool branch_taken_0x2e5304 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5304u;
        // 0x2e5308: 0x24a50040  addiu       $a1, $a1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5304) {
            ctx->pc = 0x2E50C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e50c0;
        }
    }
    ctx->pc = 0x2E530Cu;
    // 0x2e530c: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x2E530Cu;
    {
        const bool branch_taken_0x2e530c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e530c) {
            ctx->pc = 0x2E52A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e52a8;
        }
    }
    ctx->pc = 0x2E5314u;
label_2e5314:
    // 0x2e5314: 0x3103c  dsll32      $v0, $v1, 0
    ctx->pc = 0x2e5314u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 0));
    // 0x2e5318: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x2e5318u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x2e531c: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x2e531cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2e5320: 0x1060ff79  beqz        $v1, . + 4 + (-0x87 << 2)
    ctx->pc = 0x2E5320u;
    {
        const bool branch_taken_0x2e5320 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5320u;
        // 0x2e5324: 0x24a50040  addiu       $a1, $a1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5320) {
            ctx->pc = 0x2E5108u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e5108;
        }
    }
    ctx->pc = 0x2E5328u;
    // 0x2e5328: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x2E5328u;
    {
        const bool branch_taken_0x2e5328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e5328) {
            ctx->pc = 0x2E52A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e52a8;
        }
    }
    ctx->pc = 0x2E5330u;
label_2e5330:
    // 0x2e5330: 0x3103c  dsll32      $v0, $v1, 0
    ctx->pc = 0x2e5330u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 0));
    // 0x2e5334: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x2e5334u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x2e5338: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x2e5338u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2e533c: 0x1060ff84  beqz        $v1, . + 4 + (-0x7C << 2)
    ctx->pc = 0x2E533Cu;
    {
        const bool branch_taken_0x2e533c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E533Cu;
        // 0x2e5340: 0x24a50040  addiu       $a1, $a1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e533c) {
            ctx->pc = 0x2E5150u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e5150;
        }
    }
    ctx->pc = 0x2E5344u;
    // 0x2e5344: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x2E5344u;
    {
        const bool branch_taken_0x2e5344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e5344) {
            ctx->pc = 0x2E52A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e52a8;
        }
    }
    ctx->pc = 0x2E534Cu;
label_2e534c:
    // 0x2e534c: 0x3103c  dsll32      $v0, $v1, 0
    ctx->pc = 0x2e534cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 0));
    // 0x2e5350: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x2e5350u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x2e5354: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x2e5354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2e5358: 0x1060ff8f  beqz        $v1, . + 4 + (-0x71 << 2)
    ctx->pc = 0x2E5358u;
    {
        const bool branch_taken_0x2e5358 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E535Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5358u;
        // 0x2e535c: 0x24a50040  addiu       $a1, $a1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5358) {
            ctx->pc = 0x2E5198u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e5198;
        }
    }
    ctx->pc = 0x2E5360u;
    // 0x2e5360: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x2E5360u;
    {
        const bool branch_taken_0x2e5360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e5360) {
            ctx->pc = 0x2E52A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e52a8;
        }
    }
    ctx->pc = 0x2E5368u;
label_2e5368:
    // 0x2e5368: 0x3103c  dsll32      $v0, $v1, 0
    ctx->pc = 0x2e5368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 0));
    // 0x2e536c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x2e536cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x2e5370: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x2e5370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2e5374: 0x1060ff9a  beqz        $v1, . + 4 + (-0x66 << 2)
    ctx->pc = 0x2E5374u;
    {
        const bool branch_taken_0x2e5374 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5374u;
        // 0x2e5378: 0x24a50040  addiu       $a1, $a1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5374) {
            ctx->pc = 0x2E51E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e51e0;
        }
    }
    ctx->pc = 0x2E537Cu;
    // 0x2e537c: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x2E537Cu;
    {
        const bool branch_taken_0x2e537c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e537c) {
            ctx->pc = 0x2E52A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e52a8;
        }
    }
    ctx->pc = 0x2E5384u;
label_2e5384:
    // 0x2e5384: 0x3103c  dsll32      $v0, $v1, 0
    ctx->pc = 0x2e5384u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 0));
    // 0x2e5388: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x2e5388u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x2e538c: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x2e538cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2e5390: 0x1060ffa5  beqz        $v1, . + 4 + (-0x5B << 2)
    ctx->pc = 0x2E5390u;
    {
        const bool branch_taken_0x2e5390 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5390u;
        // 0x2e5394: 0x24a50040  addiu       $a1, $a1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5390) {
            ctx->pc = 0x2E5228u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e5228;
        }
    }
    ctx->pc = 0x2E5398u;
    // 0x2e5398: 0x1000ffc3  b           . + 4 + (-0x3D << 2)
    ctx->pc = 0x2E5398u;
    {
        const bool branch_taken_0x2e5398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e5398) {
            ctx->pc = 0x2E52A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e52a8;
        }
    }
    ctx->pc = 0x2E53A0u;
label_2e53a0:
    // 0x2e53a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e53a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e53a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e53a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e53a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2E53A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E53ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E53A8u;
        // 0x2e53ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E53A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E53B0u;
}

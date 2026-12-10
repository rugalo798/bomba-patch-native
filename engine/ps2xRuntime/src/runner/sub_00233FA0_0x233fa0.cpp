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

// Function: sub_00233FA0
// Address: 0x233fa0 - 0x234120
void sub_00233FA0_0x233fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00233FA0_0x233fa0");
#endif

    switch (ctx->pc) {
        case 0x233fc8u: goto label_233fc8;
        case 0x233fd0u: goto label_233fd0;
        case 0x233ff8u: goto label_233ff8;
        case 0x234014u: goto label_234014;
        case 0x234034u: goto label_234034;
        case 0x234054u: goto label_234054;
        case 0x234074u: goto label_234074;
        case 0x234094u: goto label_234094;
        case 0x2340b4u: goto label_2340b4;
        case 0x2340d4u: goto label_2340d4;
        case 0x2340f4u: goto label_2340f4;
        case 0x234110u: goto label_234110;
        default: break;
    }

    ctx->pc = 0x233fa0u;

    // 0x233fa0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x233fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x233fa4: 0x90661609  lbu         $a2, 0x1609($v1)
    ctx->pc = 0x233fa4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x571609u));
    // 0x233fa8: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x233FA8u;
    {
        const bool branch_taken_0x233fa8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x233fa8) {
            ctx->pc = 0x233FD0u;
            goto label_233fd0;
        }
    }
    ctx->pc = 0x233FB0u;
    // 0x233fb0: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x233fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x233fb4: 0x10c30006  beq         $a2, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x233FB4u;
    {
        const bool branch_taken_0x233fb4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x233fb4) {
            ctx->pc = 0x233FD0u;
            goto label_233fd0;
        }
    }
    ctx->pc = 0x233FBCu;
    // 0x233fbc: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x233fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x233fc0: 0x10c30003  beq         $a2, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x233FC0u;
    {
        const bool branch_taken_0x233fc0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x233fc0) {
            ctx->pc = 0x233FD0u;
            goto label_233fd0;
        }
    }
    ctx->pc = 0x233FC8u;
label_233fc8:
    // 0x233fc8: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x233FC8u;
    {
        const bool branch_taken_0x233fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x233fc8) {
            ctx->pc = 0x234110u;
            goto label_234110;
        }
    }
    ctx->pc = 0x233FD0u;
label_233fd0:
    // 0x233fd0: 0x2c810009  sltiu       $at, $a0, 0x9
    ctx->pc = 0x233fd0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x233fd4: 0x1020004e  beqz        $at, . + 4 + (0x4E << 2)
    ctx->pc = 0x233FD4u;
    {
        const bool branch_taken_0x233fd4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x233fd4) {
            ctx->pc = 0x234110u;
            goto label_234110;
        }
    }
    ctx->pc = 0x233FDCu;
    // 0x233fdc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x233fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x233fe0: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x233fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    // 0x233fe4: 0x248497d0  addiu       $a0, $a0, -0x6830
    ctx->pc = 0x233fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940624));
    // 0x233fe8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x233fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x233fec: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x233fecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x233ff0: 0x600008  jr          $v1
    ctx->pc = 0x233FF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x233FF8u: goto label_233ff8;
            case 0x234014u: goto label_234014;
            case 0x234034u: goto label_234034;
            case 0x234054u: goto label_234054;
            case 0x234074u: goto label_234074;
            case 0x234094u: goto label_234094;
            case 0x2340B4u: goto label_2340b4;
            case 0x2340D4u: goto label_2340d4;
            case 0x2340F4u: goto label_2340f4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233FF0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x233FF8u;
label_233ff8:
    // 0x233ff8: 0x30a40001  andi        $a0, $a1, 0x1
    ctx->pc = 0x233ff8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x233ffc: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x233ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x234000: 0x93859d74  lbu         $a1, -0x628C($gp)
    ctx->pc = 0x234000u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942068)));
    // 0x234004: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x234004u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x234008: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x234008u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x23400c: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x23400Cu;
    {
        const bool branch_taken_0x23400c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23400Cu;
        // 0x234010: 0xa3839d74  sb          $v1, -0x628C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942068), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23400c) {
            ctx->pc = 0x233FC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_233fc8;
        }
    }
    ctx->pc = 0x234014u;
label_234014:
    // 0x234014: 0x30a30001  andi        $v1, $a1, 0x1
    ctx->pc = 0x234014u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x234018: 0x93859d74  lbu         $a1, -0x628C($gp)
    ctx->pc = 0x234018u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942068)));
    // 0x23401c: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x23401cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x234020: 0x2403fffd  addiu       $v1, $zero, -0x3
    ctx->pc = 0x234020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x234024: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x234024u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x234028: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x234028u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x23402c: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x23402Cu;
    {
        const bool branch_taken_0x23402c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23402Cu;
        // 0x234030: 0xa3839d74  sb          $v1, -0x628C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942068), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23402c) {
            ctx->pc = 0x233FC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_233fc8;
        }
    }
    ctx->pc = 0x234034u;
label_234034:
    // 0x234034: 0x30a30001  andi        $v1, $a1, 0x1
    ctx->pc = 0x234034u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x234038: 0x93859d74  lbu         $a1, -0x628C($gp)
    ctx->pc = 0x234038u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942068)));
    // 0x23403c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x23403cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x234040: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x234040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x234044: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x234044u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x234048: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x234048u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x23404c: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x23404Cu;
    {
        const bool branch_taken_0x23404c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23404Cu;
        // 0x234050: 0xa3839d74  sb          $v1, -0x628C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942068), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23404c) {
            ctx->pc = 0x233FC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_233fc8;
        }
    }
    ctx->pc = 0x234054u;
label_234054:
    // 0x234054: 0x30a30001  andi        $v1, $a1, 0x1
    ctx->pc = 0x234054u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x234058: 0x93859d74  lbu         $a1, -0x628C($gp)
    ctx->pc = 0x234058u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942068)));
    // 0x23405c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x23405cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x234060: 0x2403fff7  addiu       $v1, $zero, -0x9
    ctx->pc = 0x234060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x234064: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x234064u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x234068: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x234068u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x23406c: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x23406Cu;
    {
        const bool branch_taken_0x23406c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23406Cu;
        // 0x234070: 0xa3839d74  sb          $v1, -0x628C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942068), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23406c) {
            ctx->pc = 0x233FC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_233fc8;
        }
    }
    ctx->pc = 0x234074u;
label_234074:
    // 0x234074: 0x30a30001  andi        $v1, $a1, 0x1
    ctx->pc = 0x234074u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x234078: 0x93859d74  lbu         $a1, -0x628C($gp)
    ctx->pc = 0x234078u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942068)));
    // 0x23407c: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x23407cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x234080: 0x2403ffef  addiu       $v1, $zero, -0x11
    ctx->pc = 0x234080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x234084: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x234084u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x234088: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x234088u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x23408c: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    ctx->pc = 0x23408Cu;
    {
        const bool branch_taken_0x23408c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23408Cu;
        // 0x234090: 0xa3839d74  sb          $v1, -0x628C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942068), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23408c) {
            ctx->pc = 0x233FC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_233fc8;
        }
    }
    ctx->pc = 0x234094u;
label_234094:
    // 0x234094: 0x30a30001  andi        $v1, $a1, 0x1
    ctx->pc = 0x234094u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x234098: 0x93859d74  lbu         $a1, -0x628C($gp)
    ctx->pc = 0x234098u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942068)));
    // 0x23409c: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x23409cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2340a0: 0x2403ffdf  addiu       $v1, $zero, -0x21
    ctx->pc = 0x2340a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967263));
    // 0x2340a4: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x2340a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x2340a8: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x2340a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x2340ac: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x2340ACu;
    {
        const bool branch_taken_0x2340ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2340B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2340ACu;
        // 0x2340b0: 0xa3839d74  sb          $v1, -0x628C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942068), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2340ac) {
            ctx->pc = 0x233FC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_233fc8;
        }
    }
    ctx->pc = 0x2340B4u;
label_2340b4:
    // 0x2340b4: 0x30a30001  andi        $v1, $a1, 0x1
    ctx->pc = 0x2340b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x2340b8: 0x93859d74  lbu         $a1, -0x628C($gp)
    ctx->pc = 0x2340b8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942068)));
    // 0x2340bc: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x2340bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2340c0: 0x2403ffbf  addiu       $v1, $zero, -0x41
    ctx->pc = 0x2340c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
    // 0x2340c4: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x2340c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x2340c8: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x2340c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x2340cc: 0x1000ffbe  b           . + 4 + (-0x42 << 2)
    ctx->pc = 0x2340CCu;
    {
        const bool branch_taken_0x2340cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2340D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2340CCu;
        // 0x2340d0: 0xa3839d74  sb          $v1, -0x628C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942068), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2340cc) {
            ctx->pc = 0x233FC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_233fc8;
        }
    }
    ctx->pc = 0x2340D4u;
label_2340d4:
    // 0x2340d4: 0x30a30001  andi        $v1, $a1, 0x1
    ctx->pc = 0x2340d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x2340d8: 0x93859d74  lbu         $a1, -0x628C($gp)
    ctx->pc = 0x2340d8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942068)));
    // 0x2340dc: 0x321c0  sll         $a0, $v1, 7
    ctx->pc = 0x2340dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 7));
    // 0x2340e0: 0x2403ff7f  addiu       $v1, $zero, -0x81
    ctx->pc = 0x2340e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
    // 0x2340e4: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x2340e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x2340e8: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x2340e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x2340ec: 0x1000ffb6  b           . + 4 + (-0x4A << 2)
    ctx->pc = 0x2340ECu;
    {
        const bool branch_taken_0x2340ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2340F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2340ECu;
        // 0x2340f0: 0xa3839d74  sb          $v1, -0x628C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942068), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2340ec) {
            ctx->pc = 0x233FC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_233fc8;
        }
    }
    ctx->pc = 0x2340F4u;
label_2340f4:
    // 0x2340f4: 0x30a40001  andi        $a0, $a1, 0x1
    ctx->pc = 0x2340f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x2340f8: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x2340f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x2340fc: 0x93859d75  lbu         $a1, -0x628B($gp)
    ctx->pc = 0x2340fcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942069)));
    // 0x234100: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x234100u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x234104: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x234104u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x234108: 0x1000ffaf  b           . + 4 + (-0x51 << 2)
    ctx->pc = 0x234108u;
    {
        const bool branch_taken_0x234108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23410Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234108u;
        // 0x23410c: 0xa3839d75  sb          $v1, -0x628B($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942069), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234108) {
            ctx->pc = 0x233FC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_233fc8;
        }
    }
    ctx->pc = 0x234110u;
label_234110:
    // 0x234110: 0x3e00008  jr          $ra
    ctx->pc = 0x234110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x234118u;
    // 0x234118: 0x0  nop
    ctx->pc = 0x234118u;
    // NOP
    // 0x23411c: 0x0  nop
    ctx->pc = 0x23411cu;
    // NOP
    ctx->pc = 0x234120u;
}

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

// Function: sub_001B9FF0
// Address: 0x1b9ff0 - 0x1ba080
void sub_001B9FF0_0x1b9ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9FF0_0x1b9ff0");
#endif

    switch (ctx->pc) {
        case 0x1ba030u: goto label_1ba030;
        case 0x1ba060u: goto label_1ba060;
        case 0x1ba06cu: goto label_1ba06c;
        default: break;
    }

    ctx->pc = 0x1b9ff0u;

    // 0x1b9ff0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b9ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b9ff4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b9ff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b9ff8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b9ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b9ffc: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x1b9ffcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x1ba000: 0x2610add0  addiu       $s0, $s0, -0x5230
    ctx->pc = 0x1ba000u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946256));
    // 0x1ba004: 0x12000019  beqz        $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1BA004u;
    {
        const bool branch_taken_0x1ba004 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba004) {
            ctx->pc = 0x1BA06Cu;
            goto label_1ba06c;
        }
    }
    ctx->pc = 0x1BA00Cu;
    // 0x1ba00c: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BA00Cu;
    {
        const bool branch_taken_0x1ba00c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba00c) {
            ctx->pc = 0x1BA010u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BA00Cu;
            // 0x1ba010: 0x92060088  lbu         $a2, 0x88($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 136)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BA030u;
            goto label_1ba030;
        }
    }
    ctx->pc = 0x1BA014u;
    // 0x1ba014: 0x92060088  lbu         $a2, 0x88($s0)
    ctx->pc = 0x1ba014u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 136)));
    // 0x1ba018: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x1ba018u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1ba01c: 0x64050001  daddiu      $a1, $zero, 0x1
    ctx->pc = 0x1ba01cu;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x1ba020: 0xc31824  and         $v1, $a2, $v1
    ctx->pc = 0x1ba020u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x1ba024: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x1ba024u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x1ba028: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1BA028u;
    {
        const bool branch_taken_0x1ba028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA028u;
        // 0x1ba02c: 0xa2030088  sb          $v1, 0x88($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 136), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba028) {
            ctx->pc = 0x1BA044u;
            goto label_1ba044;
        }
    }
    ctx->pc = 0x1BA030u;
label_1ba030:
    // 0x1ba030: 0x2403fffd  addiu       $v1, $zero, -0x3
    ctx->pc = 0x1ba030u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x1ba034: 0x64050002  daddiu      $a1, $zero, 0x2
    ctx->pc = 0x1ba034u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
    // 0x1ba038: 0xc31824  and         $v1, $a2, $v1
    ctx->pc = 0x1ba038u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x1ba03c: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x1ba03cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x1ba040: 0xa2030088  sb          $v1, 0x88($s0)
    ctx->pc = 0x1ba040u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 136), (uint8_t)GPR_U32(ctx, 3));
label_1ba044:
    // 0x1ba044: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1ba044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1ba048: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BA048u;
    {
        const bool branch_taken_0x1ba048 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BA04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA048u;
        // 0x1ba04c: 0xae03006c  sw          $v1, 0x6C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba048) {
            ctx->pc = 0x1BA06Cu;
            goto label_1ba06c;
        }
    }
    ctx->pc = 0x1BA050u;
    // 0x1ba050: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ba050u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1ba054: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ba054u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ba058: 0xc078fa0  jal         func_1E3E80
    ctx->pc = 0x1BA058u;
    SET_GPR_U32(ctx, 31, 0x1BA060u);
    ctx->pc = 0x1BA05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA058u;
    // 0x1ba05c: 0x8e040064  lw          $a0, 0x64($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3E80u, 0x1BA058u, 0x1BA060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA060u;
label_1ba060:
    // 0x1ba060: 0x8e040064  lw          $a0, 0x64($s0)
    ctx->pc = 0x1ba060u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x1ba064: 0xc078f90  jal         func_1E3E40
    ctx->pc = 0x1BA064u;
    SET_GPR_U32(ctx, 31, 0x1BA06Cu);
    ctx->pc = 0x1BA068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA064u;
    // 0x1ba068: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3E40u, 0x1BA064u, 0x1BA06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA06Cu;
label_1ba06c:
    // 0x1ba06c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ba06cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ba070: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ba070u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ba074: 0x3e00008  jr          $ra
    ctx->pc = 0x1BA074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BA078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA074u;
        // 0x1ba078: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BA074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BA07Cu;
    // 0x1ba07c: 0x0  nop
    ctx->pc = 0x1ba07cu;
    // NOP
    ctx->pc = 0x1ba080u;
}

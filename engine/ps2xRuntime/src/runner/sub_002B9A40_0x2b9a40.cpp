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

// Function: sub_002B9A40
// Address: 0x2b9a40 - 0x2b9ae0
void sub_002B9A40_0x2b9a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B9A40_0x2b9a40");
#endif

    switch (ctx->pc) {
        case 0x2b9a64u: goto label_2b9a64;
        case 0x2b9a6cu: goto label_2b9a6c;
        case 0x2b9a78u: goto label_2b9a78;
        case 0x2b9a80u: goto label_2b9a80;
        default: break;
    }

    ctx->pc = 0x2b9a40u;

    // 0x2b9a40: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2b9a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2b9a44: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2b9a44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b9a48: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2b9a48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2b9a4c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x2b9a4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9a50: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b9a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b9a54: 0x24060078  addiu       $a2, $zero, 0x78
    ctx->pc = 0x2b9a54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x2b9a58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b9a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b9a5c: 0xc053d04  jal         func_14F410
    ctx->pc = 0x2B9A5Cu;
    SET_GPR_U32(ctx, 31, 0x2B9A64u);
    ctx->pc = 0x2B9A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9A5Cu;
    // 0x2b9a60: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F410u, 0x2B9A5Cu, 0x2B9A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9A64u;
label_2b9a64:
    // 0x2b9a64: 0xc053d28  jal         func_14F4A0
    ctx->pc = 0x2B9A64u;
    SET_GPR_U32(ctx, 31, 0x2B9A6Cu);
    ctx->pc = 0x2B9A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9A64u;
    // 0x2b9a68: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x2B9A64u, 0x2B9A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9A6Cu;
label_2b9a6c:
    // 0x2b9a6c: 0xa2020070  sb          $v0, 0x70($s0)
    ctx->pc = 0x2b9a6cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 112), (uint8_t)GPR_U32(ctx, 2));
    // 0x2b9a70: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x2b9a70u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b9a74: 0x26110004  addiu       $s1, $s0, 0x4
    ctx->pc = 0x2b9a74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_2b9a78:
    // 0x2b9a78: 0xc053d20  jal         func_14F480
    ctx->pc = 0x2B9A78u;
    SET_GPR_U32(ctx, 31, 0x2B9A80u);
    ctx->pc = 0x2B9A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9A78u;
    // 0x2b9a7c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F480u, 0x2B9A78u, 0x2B9A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9A80u;
label_2b9a80:
    // 0x2b9a80: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2b9a80u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2b9a84: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2b9a84u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x2b9a88: 0x2a43001c  slti        $v1, $s2, 0x1C
    ctx->pc = 0x2b9a88u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)28) ? 1 : 0);
    // 0x2b9a8c: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2B9A8Cu;
    {
        const bool branch_taken_0x2b9a8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B9A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9A8Cu;
        // 0x2b9a90: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9a8c) {
            ctx->pc = 0x2B9A78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b9a78;
        }
    }
    ctx->pc = 0x2B9A94u;
    // 0x2b9a94: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2b9a94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2b9a98: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2b9a98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2b9a9c: 0x8c663160  lw          $a2, 0x3160($v1)
    ctx->pc = 0x2b9a9cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x5C3160u));
    // 0x2b9aa0: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x2b9aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x2b9aa4: 0xae060074  sw          $a2, 0x74($s0)
    ctx->pc = 0x2b9aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 6));
    // 0x2b9aa8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2b9aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2b9aac: 0x8c84315c  lw          $a0, 0x315C($a0)
    ctx->pc = 0x2b9aacu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5C315Cu));
    // 0x2b9ab0: 0xacb03160  sw          $s0, 0x3160($a1)
    ctx->pc = 0x2b9ab0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x5C3160u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C3160u, _value); } while (0);
    // 0x2b9ab4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2b9ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2b9ab8: 0xac64315c  sw          $a0, 0x315C($v1)
    ctx->pc = 0x2b9ab8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5C315Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C315Cu, _value); } while (0);
    // 0x2b9abc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2b9abcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b9ac0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b9ac0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b9ac4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b9ac4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b9ac8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b9ac8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b9acc: 0x3e00008  jr          $ra
    ctx->pc = 0x2B9ACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B9AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9ACCu;
        // 0x2b9ad0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B9ACCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B9AD4u;
    // 0x2b9ad4: 0x0  nop
    ctx->pc = 0x2b9ad4u;
    // NOP
    // 0x2b9ad8: 0x0  nop
    ctx->pc = 0x2b9ad8u;
    // NOP
    // 0x2b9adc: 0x0  nop
    ctx->pc = 0x2b9adcu;
    // NOP
    ctx->pc = 0x2b9ae0u;
}

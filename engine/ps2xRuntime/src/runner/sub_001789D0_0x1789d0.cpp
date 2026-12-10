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

// Function: sub_001789D0
// Address: 0x1789d0 - 0x178a70
void sub_001789D0_0x1789d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001789D0_0x1789d0");
#endif

    switch (ctx->pc) {
        case 0x178a0cu: goto label_178a0c;
        case 0x178a18u: goto label_178a18;
        case 0x178a24u: goto label_178a24;
        case 0x178a44u: goto label_178a44;
        default: break;
    }

    ctx->pc = 0x1789d0u;

    // 0x1789d0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1789d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1789d4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1789d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1789d8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1789d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1789dc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1789dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1789e0: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x1789e0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1789e4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1789e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1789e8: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x1789e8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1789ec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1789ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1789f0: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x1789f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1789f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1789f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1789f8: 0x140902d  daddu       $s2, $t2, $zero
    ctx->pc = 0x1789f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1789fc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1789fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x178a00: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x178a00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178a04: 0xc050250  jal         func_140940
    ctx->pc = 0x178A04u;
    SET_GPR_U32(ctx, 31, 0x178A0Cu);
    ctx->pc = 0x178A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178A04u;
    // 0x178a08: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x178A04u, 0x178A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178A0Cu;
label_178a0c:
    // 0x178a0c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x178a0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178a10: 0xc050250  jal         func_140940
    ctx->pc = 0x178A10u;
    SET_GPR_U32(ctx, 31, 0x178A18u);
    ctx->pc = 0x178A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178A10u;
    // 0x178a14: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x178A10u, 0x178A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178A18u;
label_178a18:
    // 0x178a18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x178a18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178a1c: 0xc050250  jal         func_140940
    ctx->pc = 0x178A1Cu;
    SET_GPR_U32(ctx, 31, 0x178A24u);
    ctx->pc = 0x178A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178A1Cu;
    // 0x178a20: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x178A1Cu, 0x178A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178A24u;
label_178a24:
    // 0x178a24: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x178a24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178a28: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x178a28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178a2c: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x178a2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178a30: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x178a30u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178a34: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x178a34u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178a38: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x178a38u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178a3c: 0xc052cb8  jal         func_14B2E0
    ctx->pc = 0x178A3Cu;
    SET_GPR_U32(ctx, 31, 0x178A44u);
    ctx->pc = 0x178A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178A3Cu;
    // 0x178a40: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B2E0u, 0x178A3Cu, 0x178A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178A44u;
label_178a44:
    // 0x178a44: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x178a44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x178a48: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x178a48u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x178a4c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x178a4cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x178a50: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x178a50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x178a54: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x178a54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x178a58: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x178a58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x178a5c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x178a5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x178a60: 0x3e00008  jr          $ra
    ctx->pc = 0x178A60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x178A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178A60u;
        // 0x178a64: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x178A60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x178A68u;
    // 0x178a68: 0x0  nop
    ctx->pc = 0x178a68u;
    // NOP
    // 0x178a6c: 0x0  nop
    ctx->pc = 0x178a6cu;
    // NOP
    ctx->pc = 0x178a70u;
}

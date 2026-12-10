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

// Function: sub_002CEA70
// Address: 0x2cea70 - 0x2ceae0
void sub_002CEA70_0x2cea70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CEA70_0x2cea70");
#endif

    switch (ctx->pc) {
        case 0x2ceab4u: goto label_2ceab4;
        case 0x2ceac0u: goto label_2ceac0;
        default: break;
    }

    ctx->pc = 0x2cea70u;

    // 0x2cea70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2cea70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2cea74: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2cea74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2cea78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2cea78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2cea7c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2cea7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2cea80: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2cea80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cea84: 0x1220000e  beqz        $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x2CEA84u;
    {
        const bool branch_taken_0x2cea84 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CEA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CEA84u;
        // 0x2cea88: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cea84) {
            ctx->pc = 0x2CEAC0u;
            goto label_2ceac0;
        }
    }
    ctx->pc = 0x2CEA8Cu;
    // 0x2cea8c: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x2CEA8Cu;
    {
        const bool branch_taken_0x2cea8c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cea8c) {
            ctx->pc = 0x2CEAC0u;
            goto label_2ceac0;
        }
    }
    ctx->pc = 0x2CEA94u;
    // 0x2cea94: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x2cea94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cea98: 0x26250004  addiu       $a1, $s1, 0x4
    ctx->pc = 0x2cea98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x2cea9c: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x2cea9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x2ceaa0: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x2ceaa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ceaa4: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x2ceaa4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x2ceaa8: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x2ceaa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x2ceaac: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x2CEAACu;
    SET_GPR_U32(ctx, 31, 0x2CEAB4u);
    ctx->pc = 0x2CEAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEAACu;
    // 0x2ceab0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x2CEAACu, 0x2CEAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEAB4u;
label_2ceab4:
    // 0x2ceab4: 0xc60c0008  lwc1        $f12, 0x8($s0)
    ctx->pc = 0x2ceab4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2ceab8: 0xc07a8cc  jal         func_1EA330
    ctx->pc = 0x2CEAB8u;
    SET_GPR_U32(ctx, 31, 0x2CEAC0u);
    ctx->pc = 0x2CEABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEAB8u;
    // 0x2ceabc: 0x8e240018  lw          $a0, 0x18($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA330u, 0x2CEAB8u, 0x2CEAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEAC0u;
label_2ceac0:
    // 0x2ceac0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2ceac0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ceac4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ceac4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ceac8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ceac8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ceacc: 0x3e00008  jr          $ra
    ctx->pc = 0x2CEACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CEAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CEACCu;
        // 0x2cead0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CEACCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CEAD4u;
    // 0x2cead4: 0x0  nop
    ctx->pc = 0x2cead4u;
    // NOP
    // 0x2cead8: 0x0  nop
    ctx->pc = 0x2cead8u;
    // NOP
    // 0x2ceadc: 0x0  nop
    ctx->pc = 0x2ceadcu;
    // NOP
    ctx->pc = 0x2ceae0u;
}

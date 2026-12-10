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

// Function: sub_0019A220
// Address: 0x19a220 - 0x19a2c0
void sub_0019A220_0x19a220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019A220_0x19a220");
#endif

    switch (ctx->pc) {
        case 0x19a258u: goto label_19a258;
        case 0x19a264u: goto label_19a264;
        case 0x19a28cu: goto label_19a28c;
        case 0x19a2a4u: goto label_19a2a4;
        default: break;
    }

    ctx->pc = 0x19a220u;

    // 0x19a220: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x19a220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x19a224: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19a224u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19a228: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x19a228u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x19a22c: 0x2404274f  addiu       $a0, $zero, 0x274F
    ctx->pc = 0x19a22cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10063));
    // 0x19a230: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19a230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19a234: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19a234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19a238: 0xac40fda0  sw          $zero, -0x260($v0)
    ctx->pc = 0x19a238u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFDA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFDA0u, _value); } while (0);
    // 0x19a23c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19a23cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19a240: 0xac40fda4  sw          $zero, -0x25C($v0)
    ctx->pc = 0x19a240u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFDA4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFDA4u, _value); } while (0);
    // 0x19a244: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19a244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19a248: 0xac40fda8  sw          $zero, -0x258($v0)
    ctx->pc = 0x19a248u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFDA8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFDA8u, _value); } while (0);
    // 0x19a24c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19a24cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19a250: 0xc050250  jal         func_140940
    ctx->pc = 0x19A250u;
    SET_GPR_U32(ctx, 31, 0x19A258u);
    ctx->pc = 0x19A254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A250u;
    // 0x19a254: 0xac40fdac  sw          $zero, -0x254($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294966700), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x19A250u, 0x19A258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A258u;
label_19a258:
    // 0x19a258: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19a258u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a25c: 0xc050250  jal         func_140940
    ctx->pc = 0x19A25Cu;
    SET_GPR_U32(ctx, 31, 0x19A264u);
    ctx->pc = 0x19A260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A25Cu;
    // 0x19a260: 0x2404274e  addiu       $a0, $zero, 0x274E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10062));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x19A25Cu, 0x19A264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A264u;
label_19a264:
    // 0x19a264: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x19A264u;
    {
        const bool branch_taken_0x19a264 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A264u;
        // 0x19a268: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a264) {
            ctx->pc = 0x19A2A4u;
            goto label_19a2a4;
        }
    }
    ctx->pc = 0x19A26Cu;
    // 0x19a26c: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x19A26Cu;
    {
        const bool branch_taken_0x19a26c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x19a26c) {
            ctx->pc = 0x19A2A4u;
            goto label_19a2a4;
        }
    }
    ctx->pc = 0x19A274u;
    // 0x19a274: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19a274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a278: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x19a278u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a27c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x19a27cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19a280: 0x24072a94  addiu       $a3, $zero, 0x2A94
    ctx->pc = 0x19a280u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10900));
    // 0x19a284: 0xc0668b0  jal         func_19A2C0
    ctx->pc = 0x19A284u;
    SET_GPR_U32(ctx, 31, 0x19A28Cu);
    ctx->pc = 0x19A288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A284u;
    // 0x19a288: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19A2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19A2C0u, 0x19A284u, 0x19A28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A28Cu;
label_19a28c:
    // 0x19a28c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19a28cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a290: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x19a290u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a294: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19a294u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a298: 0x24072a96  addiu       $a3, $zero, 0x2A96
    ctx->pc = 0x19a298u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10902));
    // 0x19a29c: 0xc0668b0  jal         func_19A2C0
    ctx->pc = 0x19A29Cu;
    SET_GPR_U32(ctx, 31, 0x19A2A4u);
    ctx->pc = 0x19A2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A29Cu;
    // 0x19a2a0: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19A2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19A2C0u, 0x19A29Cu, 0x19A2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A2A4u;
label_19a2a4:
    // 0x19a2a4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x19a2a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19a2a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19a2a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19a2ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19a2acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19a2b0: 0x3e00008  jr          $ra
    ctx->pc = 0x19A2B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19A2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A2B0u;
        // 0x19a2b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A2B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19A2B8u;
    // 0x19a2b8: 0x0  nop
    ctx->pc = 0x19a2b8u;
    // NOP
    // 0x19a2bc: 0x0  nop
    ctx->pc = 0x19a2bcu;
    // NOP
    ctx->pc = 0x19a2c0u;
}

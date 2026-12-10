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

// Function: sub_00120160
// Address: 0x120160 - 0x1201c0
void sub_00120160_0x120160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00120160_0x120160");
#endif

    switch (ctx->pc) {
        case 0x12017cu: goto label_12017c;
        case 0x120194u: goto label_120194;
        case 0x1201a0u: goto label_1201a0;
        case 0x1201acu: goto label_1201ac;
        default: break;
    }

    ctx->pc = 0x120160u;

    // 0x120160: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x120160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x120164: 0x3c04003d  lui         $a0, 0x3D
    ctx->pc = 0x120164u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
    // 0x120168: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x120168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x12016c: 0x24847290  addiu       $a0, $a0, 0x7290
    ctx->pc = 0x12016cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29328));
    // 0x120170: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x120170u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120174: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x120174u;
    SET_GPR_U32(ctx, 31, 0x12017Cu);
    ctx->pc = 0x120178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120174u;
    // 0x120178: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x120174u, 0x12017Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12017Cu;
label_12017c:
    // 0x12017c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12017cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x120180: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x120180u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x120184: 0xac4372a0  sw          $v1, 0x72A0($v0)
    ctx->pc = 0x120184u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x3D72A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3D72A0u, _value); } while (0);
    // 0x120188: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x120188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12018c: 0xc070fc4  jal         func_1C3F10
    ctx->pc = 0x12018Cu;
    SET_GPR_U32(ctx, 31, 0x120194u);
    ctx->pc = 0x120190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12018Cu;
    // 0x120190: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F10u, 0x12018Cu, 0x120194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120194u;
label_120194:
    // 0x120194: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x120194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x120198: 0xc070fb4  jal         func_1C3ED0
    ctx->pc = 0x120198u;
    SET_GPR_U32(ctx, 31, 0x1201A0u);
    ctx->pc = 0x12019Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120198u;
    // 0x12019c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3ED0u, 0x120198u, 0x1201A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1201A0u;
label_1201a0:
    // 0x1201a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1201a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1201a4: 0xc070fb4  jal         func_1C3ED0
    ctx->pc = 0x1201A4u;
    SET_GPR_U32(ctx, 31, 0x1201ACu);
    ctx->pc = 0x1201A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1201A4u;
    // 0x1201a8: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3ED0u, 0x1201A4u, 0x1201ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1201ACu;
label_1201ac:
    // 0x1201ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1201acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1201b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1201B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1201B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1201B0u;
        // 0x1201b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1201B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1201B8u;
    // 0x1201b8: 0x0  nop
    ctx->pc = 0x1201b8u;
    // NOP
    // 0x1201bc: 0x0  nop
    ctx->pc = 0x1201bcu;
    // NOP
    ctx->pc = 0x1201c0u;
}

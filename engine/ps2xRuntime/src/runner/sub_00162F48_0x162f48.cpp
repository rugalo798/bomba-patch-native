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

// Function: sub_00162F48
// Address: 0x162f48 - 0x162f90
void sub_00162F48_0x162f48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00162F48_0x162f48");
#endif

    switch (ctx->pc) {
        case 0x162f50u: goto label_162f50;
        case 0x162f6cu: goto label_162f6c;
        case 0x162f78u: goto label_162f78;
        default: break;
    }

    ctx->pc = 0x162f48u;

    // 0x162f48: 0x3e00008  jr          $ra
    ctx->pc = 0x162F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x162F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162F48u;
        // 0x162f4c: 0x8c820088  lw          $v0, 0x88($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 136)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162F48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x162F50u;
label_162f50:
    // 0x162f50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x162f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x162f54: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x162f54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x162f58: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x162f58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162f5c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x162f5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x162f60: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x162f60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x162f64: 0xc0554a6  jal         func_155298
    ctx->pc = 0x162F64u;
    SET_GPR_U32(ctx, 31, 0x162F6Cu);
    ctx->pc = 0x162F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162F64u;
    // 0x162f68: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x162F64u, 0x162F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162F6Cu;
label_162f6c:
    // 0x162f6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x162f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162f70: 0xc058be4  jal         func_162F90
    ctx->pc = 0x162F70u;
    SET_GPR_U32(ctx, 31, 0x162F78u);
    ctx->pc = 0x162F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162F70u;
    // 0x162f74: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162F90u, 0x162F70u, 0x162F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162F78u;
label_162f78:
    // 0x162f78: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x162f78u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x162f7c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x162f7cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x162f80: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x162f80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x162f84: 0x80554a8  j           func_1552A0
    ctx->pc = 0x162F84u;
    ctx->pc = 0x162F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162F84u;
    // 0x162f88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    sub_001552A0_0x1552a0(rdram, ctx, runtime); return;
    ctx->pc = 0x162F8Cu;
    // 0x162f8c: 0x0  nop
    ctx->pc = 0x162f8cu;
    // NOP
    ctx->pc = 0x162f90u;
}

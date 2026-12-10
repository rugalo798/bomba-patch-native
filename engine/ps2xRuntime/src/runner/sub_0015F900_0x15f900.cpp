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

// Function: sub_0015F900
// Address: 0x15f900 - 0x15f950
void sub_0015F900_0x15f900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015F900_0x15f900");
#endif

    switch (ctx->pc) {
        case 0x15f910u: goto label_15f910;
        case 0x15f92cu: goto label_15f92c;
        case 0x15f938u: goto label_15f938;
        default: break;
    }

    ctx->pc = 0x15f900u;

    // 0x15f900: 0x512c0  sll         $v0, $a1, 11
    ctx->pc = 0x15f900u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 11));
    // 0x15f904: 0xac850014  sw          $a1, 0x14($a0)
    ctx->pc = 0x15f904u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 5));
    // 0x15f908: 0x3e00008  jr          $ra
    ctx->pc = 0x15F908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15F90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F908u;
        // 0x15f90c: 0xac820010  sw          $v0, 0x10($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F910u;
label_15f910:
    // 0x15f910: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15f910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15f914: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15f914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15f918: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x15f918u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f91c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15f91cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x15f920: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x15f920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x15f924: 0xc057848  jal         func_15E120
    ctx->pc = 0x15F924u;
    SET_GPR_U32(ctx, 31, 0x15F92Cu);
    ctx->pc = 0x15F928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F924u;
    // 0x15f928: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E120u, 0x15F924u, 0x15F92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F92Cu;
label_15f92c:
    // 0x15f92c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15f92cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f930: 0xc057e54  jal         func_15F950
    ctx->pc = 0x15F930u;
    SET_GPR_U32(ctx, 31, 0x15F938u);
    ctx->pc = 0x15F934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F930u;
    // 0x15f934: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F950u, 0x15F930u, 0x15F938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F938u;
label_15f938:
    // 0x15f938: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15f938u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15f93c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15f93cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15f940: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x15f940u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15f944: 0x805784a  j           func_15E128
    ctx->pc = 0x15F944u;
    ctx->pc = 0x15F948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F944u;
    // 0x15f948: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E128u;
    sub_0015E128_0x15e128(rdram, ctx, runtime); return;
    ctx->pc = 0x15F94Cu;
    // 0x15f94c: 0x0  nop
    ctx->pc = 0x15f94cu;
    // NOP
    ctx->pc = 0x15f950u;
}

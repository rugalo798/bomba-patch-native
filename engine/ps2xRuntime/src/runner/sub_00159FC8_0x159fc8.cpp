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

// Function: sub_00159FC8
// Address: 0x159fc8 - 0x15a000
void sub_00159FC8_0x159fc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00159FC8_0x159fc8");
#endif

    switch (ctx->pc) {
        case 0x159fe4u: goto label_159fe4;
        case 0x159ff0u: goto label_159ff0;
        default: break;
    }

    ctx->pc = 0x159fc8u;

    // 0x159fc8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x159fc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x159fcc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x159fccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x159fd0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x159fd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159fd4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x159fd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x159fd8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x159fd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x159fdc: 0xc0554a6  jal         func_155298
    ctx->pc = 0x159FDCu;
    SET_GPR_U32(ctx, 31, 0x159FE4u);
    ctx->pc = 0x159FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159FDCu;
    // 0x159fe0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x159FDCu, 0x159FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159FE4u;
label_159fe4:
    // 0x159fe4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x159fe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159fe8: 0xc056802  jal         func_15A008
    ctx->pc = 0x159FE8u;
    SET_GPR_U32(ctx, 31, 0x159FF0u);
    ctx->pc = 0x159FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159FE8u;
    // 0x159fec: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A008u, 0x159FE8u, 0x159FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159FF0u;
label_159ff0:
    // 0x159ff0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x159ff0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x159ff4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x159ff4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x159ff8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x159ff8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x159ffc: 0x80554a8  j           func_1552A0
    ctx->pc = 0x159FFCu;
    ctx->pc = 0x15A000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159FFCu;
    // 0x15a000: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    sub_001552A0_0x1552a0(rdram, ctx, runtime); return;
    ctx->pc = 0x15A004u;
}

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

// Function: sub_0015F950
// Address: 0x15f950 - 0x15f9a0
void sub_0015F950_0x15f950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015F950_0x15f950");
#endif

    switch (ctx->pc) {
        case 0x15f984u: goto label_15f984;
        case 0x15f98cu: goto label_15f98c;
        default: break;
    }

    ctx->pc = 0x15f950u;

    // 0x15f950: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15f950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15f954: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15f954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15f958: 0xac85000c  sw          $a1, 0xC($a0)
    ctx->pc = 0x15f958u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 5));
    // 0x15f95c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15f95cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f960: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15f960u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15f964: 0x8057a24  j           func_15E890
    ctx->pc = 0x15F964u;
    ctx->pc = 0x15F968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F964u;
    // 0x15f968: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E890u;
    sub_0015E890_0x15e890(rdram, ctx, runtime); return;
    ctx->pc = 0x15F96Cu;
    // 0x15f96c: 0x0  nop
    ctx->pc = 0x15f96cu;
    // NOP
    // 0x15f970: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15f970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15f974: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15f974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15f978: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x15f978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x15f97c: 0xc0554a6  jal         func_155298
    ctx->pc = 0x15F97Cu;
    SET_GPR_U32(ctx, 31, 0x15F984u);
    ctx->pc = 0x15F980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F97Cu;
    // 0x15f980: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x15F97Cu, 0x15F984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F984u;
label_15f984:
    // 0x15f984: 0xc057e68  jal         func_15F9A0
    ctx->pc = 0x15F984u;
    SET_GPR_U32(ctx, 31, 0x15F98Cu);
    ctx->pc = 0x15F988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F984u;
    // 0x15f988: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F9A0u, 0x15F984u, 0x15F98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F98Cu;
label_15f98c:
    // 0x15f98c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15f98cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15f990: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15f990u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15f994: 0x80554a8  j           func_1552A0
    ctx->pc = 0x15F994u;
    ctx->pc = 0x15F998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F994u;
    // 0x15f998: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    sub_001552A0_0x1552a0(rdram, ctx, runtime); return;
    ctx->pc = 0x15F99Cu;
    // 0x15f99c: 0x0  nop
    ctx->pc = 0x15f99cu;
    // NOP
    ctx->pc = 0x15f9a0u;
}

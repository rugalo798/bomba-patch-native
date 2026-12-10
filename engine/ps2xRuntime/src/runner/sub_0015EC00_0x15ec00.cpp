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

// Function: sub_0015EC00
// Address: 0x15ec00 - 0x15ec40
void sub_0015EC00_0x15ec00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015EC00_0x15ec00");
#endif

    switch (ctx->pc) {
        case 0x15ec1cu: goto label_15ec1c;
        case 0x15ec28u: goto label_15ec28;
        default: break;
    }

    ctx->pc = 0x15ec00u;

    // 0x15ec00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15ec00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15ec04: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15ec04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15ec08: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x15ec08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ec0c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15ec0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x15ec10: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x15ec10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x15ec14: 0xc057848  jal         func_15E120
    ctx->pc = 0x15EC14u;
    SET_GPR_U32(ctx, 31, 0x15EC1Cu);
    ctx->pc = 0x15EC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EC14u;
    // 0x15ec18: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E120u, 0x15EC14u, 0x15EC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EC1Cu;
label_15ec1c:
    // 0x15ec1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15ec1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ec20: 0xc057b10  jal         func_15EC40
    ctx->pc = 0x15EC20u;
    SET_GPR_U32(ctx, 31, 0x15EC28u);
    ctx->pc = 0x15EC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EC20u;
    // 0x15ec24: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15EC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EC40u, 0x15EC20u, 0x15EC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EC28u;
label_15ec28:
    // 0x15ec28: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15ec28u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15ec2c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15ec2cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15ec30: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x15ec30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15ec34: 0x805784a  j           func_15E128
    ctx->pc = 0x15EC34u;
    ctx->pc = 0x15EC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EC34u;
    // 0x15ec38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E128u;
    sub_0015E128_0x15e128(rdram, ctx, runtime); return;
    ctx->pc = 0x15EC3Cu;
    // 0x15ec3c: 0x0  nop
    ctx->pc = 0x15ec3cu;
    // NOP
    ctx->pc = 0x15ec40u;
}

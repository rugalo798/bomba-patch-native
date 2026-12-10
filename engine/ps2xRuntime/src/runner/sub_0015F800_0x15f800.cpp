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

// Function: sub_0015F800
// Address: 0x15f800 - 0x15f840
void sub_0015F800_0x15f800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015F800_0x15f800");
#endif

    switch (ctx->pc) {
        case 0x15f81cu: goto label_15f81c;
        case 0x15f828u: goto label_15f828;
        default: break;
    }

    ctx->pc = 0x15f800u;

    // 0x15f800: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15f800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15f804: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15f804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15f808: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x15f808u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f80c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15f80cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x15f810: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x15f810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x15f814: 0xc057848  jal         func_15E120
    ctx->pc = 0x15F814u;
    SET_GPR_U32(ctx, 31, 0x15F81Cu);
    ctx->pc = 0x15F818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F814u;
    // 0x15f818: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E120u, 0x15F814u, 0x15F81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F81Cu;
label_15f81c:
    // 0x15f81c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15f81cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f820: 0xc057e10  jal         func_15F840
    ctx->pc = 0x15F820u;
    SET_GPR_U32(ctx, 31, 0x15F828u);
    ctx->pc = 0x15F824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F820u;
    // 0x15f824: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F840u, 0x15F820u, 0x15F828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F828u;
label_15f828:
    // 0x15f828: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15f828u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15f82c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15f82cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15f830: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x15f830u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15f834: 0x805784a  j           func_15E128
    ctx->pc = 0x15F834u;
    ctx->pc = 0x15F838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F834u;
    // 0x15f838: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E128u;
    sub_0015E128_0x15e128(rdram, ctx, runtime); return;
    ctx->pc = 0x15F83Cu;
    // 0x15f83c: 0x0  nop
    ctx->pc = 0x15f83cu;
    // NOP
    ctx->pc = 0x15f840u;
}

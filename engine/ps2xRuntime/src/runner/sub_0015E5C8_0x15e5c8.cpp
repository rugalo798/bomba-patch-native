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

// Function: sub_0015E5C8
// Address: 0x15e5c8 - 0x15e638
void sub_0015E5C8_0x15e5c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E5C8_0x15e5c8");
#endif

    switch (ctx->pc) {
        case 0x15e5fcu: goto label_15e5fc;
        case 0x15e614u: goto label_15e614;
        default: break;
    }

    ctx->pc = 0x15e5c8u;

    // 0x15e5c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x15e5c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15e5cc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15e5ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15e5d0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x15e5d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e5d4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15e5d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x15e5d8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x15e5d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e5dc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x15e5dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x15e5e0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x15e5e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e5e4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x15e5e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x15e5e8: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x15e5e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e5ec: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x15e5ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x15e5f0: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x15e5f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x15e5f4: 0xc057848  jal         func_15E120
    ctx->pc = 0x15E5F4u;
    SET_GPR_U32(ctx, 31, 0x15E5FCu);
    ctx->pc = 0x15E5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E5F4u;
    // 0x15e5f8: 0x100a02d  daddu       $s4, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E120u, 0x15E5F4u, 0x15E5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E5FCu;
label_15e5fc:
    // 0x15e5fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15e5fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e600: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x15e600u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e604: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x15e604u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e608: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x15e608u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e60c: 0xc05798e  jal         func_15E638
    ctx->pc = 0x15E60Cu;
    SET_GPR_U32(ctx, 31, 0x15E614u);
    ctx->pc = 0x15E610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E60Cu;
    // 0x15e610: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E638u, 0x15E60Cu, 0x15E614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E614u;
label_15e614:
    // 0x15e614: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15e614u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15e618: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15e618u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15e61c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x15e61cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15e620: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x15e620u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15e624: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x15e624u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15e628: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x15e628u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15e62c: 0x805784a  j           func_15E128
    ctx->pc = 0x15E62Cu;
    ctx->pc = 0x15E630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E62Cu;
    // 0x15e630: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E128u;
    sub_0015E128_0x15e128(rdram, ctx, runtime); return;
    ctx->pc = 0x15E634u;
    // 0x15e634: 0x0  nop
    ctx->pc = 0x15e634u;
    // NOP
    ctx->pc = 0x15e638u;
}

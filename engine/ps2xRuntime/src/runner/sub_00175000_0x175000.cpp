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

// Function: sub_00175000
// Address: 0x175000 - 0x175070
void sub_00175000_0x175000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00175000_0x175000");
#endif

    switch (ctx->pc) {
        case 0x175034u: goto label_175034;
        case 0x17504cu: goto label_17504c;
        default: break;
    }

    ctx->pc = 0x175000u;

    // 0x175000: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x175000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x175004: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x175004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x175008: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x175008u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17500c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x17500cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x175010: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x175010u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175014: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x175014u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x175018: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x175018u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17501c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x17501cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x175020: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x175020u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175024: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x175024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x175028: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x175028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x17502c: 0xc05d264  jal         func_174990
    ctx->pc = 0x17502Cu;
    SET_GPR_U32(ctx, 31, 0x175034u);
    ctx->pc = 0x175030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17502Cu;
    // 0x175030: 0x100a02d  daddu       $s4, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174990u, 0x17502Cu, 0x175034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175034u;
label_175034:
    // 0x175034: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x175034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175038: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x175038u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17503c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x17503cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175040: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x175040u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175044: 0xc05d41c  jal         func_175070
    ctx->pc = 0x175044u;
    SET_GPR_U32(ctx, 31, 0x17504Cu);
    ctx->pc = 0x175048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175044u;
    // 0x175048: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175070u, 0x175044u, 0x17504Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17504Cu;
label_17504c:
    // 0x17504c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x17504cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x175050: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x175050u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x175054: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x175054u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x175058: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x175058u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x17505c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x17505cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x175060: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x175060u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x175064: 0x805d26a  j           func_1749A8
    ctx->pc = 0x175064u;
    ctx->pc = 0x175068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175064u;
    // 0x175068: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1749A8u;
    sub_001749A8_0x1749a8(rdram, ctx, runtime); return;
    ctx->pc = 0x17506Cu;
    // 0x17506c: 0x0  nop
    ctx->pc = 0x17506cu;
    // NOP
    ctx->pc = 0x175070u;
}

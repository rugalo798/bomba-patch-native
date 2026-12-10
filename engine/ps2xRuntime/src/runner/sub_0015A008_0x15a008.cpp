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

// Function: sub_0015A008
// Address: 0x15a008 - 0x15a088
void sub_0015A008_0x15a008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015A008_0x15a008");
#endif

    switch (ctx->pc) {
        case 0x15a028u: goto label_15a028;
        case 0x15a054u: goto label_15a054;
        case 0x15a068u: goto label_15a068;
        default: break;
    }

    ctx->pc = 0x15a008u;

    // 0x15a008: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15a008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15a00c: 0x3c07000f  lui         $a3, 0xF
    ctx->pc = 0x15a00cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)15 << 16));
    // 0x15a010: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15a010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15a014: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x15a014u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a018: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x15a018u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x15a01c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15a01cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15a020: 0x8056822  j           func_15A088
    ctx->pc = 0x15A020u;
    ctx->pc = 0x15A024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A020u;
    // 0x15a024: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A088u;
    sub_0015A088_0x15a088(rdram, ctx, runtime); return;
    ctx->pc = 0x15A028u;
label_15a028:
    // 0x15a028: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x15a028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15a02c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15a02cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15a030: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x15a030u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a034: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15a034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x15a038: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x15a038u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a03c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x15a03cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x15a040: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x15a040u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a044: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x15a044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x15a048: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x15a048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x15a04c: 0xc0554a6  jal         func_155298
    ctx->pc = 0x15A04Cu;
    SET_GPR_U32(ctx, 31, 0x15A054u);
    ctx->pc = 0x15A050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A04Cu;
    // 0x15a050: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x15A04Cu, 0x15A054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A054u;
label_15a054:
    // 0x15a054: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15a054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a058: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x15a058u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a05c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x15a05cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a060: 0xc056822  jal         func_15A088
    ctx->pc = 0x15A060u;
    SET_GPR_U32(ctx, 31, 0x15A068u);
    ctx->pc = 0x15A064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A060u;
    // 0x15a064: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A088u, 0x15A060u, 0x15A068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A068u;
label_15a068:
    // 0x15a068: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15a068u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15a06c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15a06cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15a070: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x15a070u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15a074: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x15a074u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15a078: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x15a078u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15a07c: 0x80554a8  j           func_1552A0
    ctx->pc = 0x15A07Cu;
    ctx->pc = 0x15A080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A07Cu;
    // 0x15a080: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    sub_001552A0_0x1552a0(rdram, ctx, runtime); return;
    ctx->pc = 0x15A084u;
    // 0x15a084: 0x0  nop
    ctx->pc = 0x15a084u;
    // NOP
    ctx->pc = 0x15a088u;
}

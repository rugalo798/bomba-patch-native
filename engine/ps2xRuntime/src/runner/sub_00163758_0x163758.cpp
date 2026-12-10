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

// Function: sub_00163758
// Address: 0x163758 - 0x1637a8
void sub_00163758_0x163758(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163758_0x163758");
#endif

    switch (ctx->pc) {
        case 0x16377cu: goto label_16377c;
        case 0x16378cu: goto label_16378c;
        default: break;
    }

    ctx->pc = 0x163758u;

    // 0x163758: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x163758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16375c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16375cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x163760: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x163760u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163764: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x163764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x163768: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x163768u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16376c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16376cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x163770: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x163770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x163774: 0xc0554a6  jal         func_155298
    ctx->pc = 0x163774u;
    SET_GPR_U32(ctx, 31, 0x16377Cu);
    ctx->pc = 0x163778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163774u;
    // 0x163778: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x163774u, 0x16377Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16377Cu;
label_16377c:
    // 0x16377c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16377cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163780: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x163780u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163784: 0xc058dea  jal         func_1637A8
    ctx->pc = 0x163784u;
    SET_GPR_U32(ctx, 31, 0x16378Cu);
    ctx->pc = 0x163788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163784u;
    // 0x163788: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1637A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1637A8u, 0x163784u, 0x16378Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16378Cu;
label_16378c:
    // 0x16378c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16378cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163790: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x163790u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x163794: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x163794u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x163798: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x163798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16379c: 0x80554a8  j           func_1552A0
    ctx->pc = 0x16379Cu;
    ctx->pc = 0x1637A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16379Cu;
    // 0x1637a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    sub_001552A0_0x1552a0(rdram, ctx, runtime); return;
    ctx->pc = 0x1637A4u;
    // 0x1637a4: 0x0  nop
    ctx->pc = 0x1637a4u;
    // NOP
    ctx->pc = 0x1637a8u;
}

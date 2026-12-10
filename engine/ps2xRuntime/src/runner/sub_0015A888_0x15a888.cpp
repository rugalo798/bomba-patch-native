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

// Function: sub_0015A888
// Address: 0x15a888 - 0x15a920
void sub_0015A888_0x15a888(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015A888_0x15a888");
#endif

    switch (ctx->pc) {
        case 0x15a8d0u: goto label_15a8d0;
        case 0x15a8e4u: goto label_15a8e4;
        case 0x15a8ecu: goto label_15a8ec;
        default: break;
    }

    ctx->pc = 0x15a888u;

    // 0x15a888: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x15a888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15a88c: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15a88cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15a890: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15a890u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15a894: 0x2444e138  addiu       $a0, $v0, -0x1EC8
    ctx->pc = 0x15a894u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959416));
    // 0x15a898: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15a898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x15a89c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x15a89cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x15a8a0: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x15a8a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x15a8a4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x15a8a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x15a8a8: 0xdc830000  ld          $v1, 0x0($a0)
    ctx->pc = 0x15a8a8u;
    SET_GPR_U64(ctx, 3, FAST_READ64(0x35E138u));
    // 0x15a8ac: 0x14600012  bnez        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x15A8ACu;
    {
        const bool branch_taken_0x15a8ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x15A8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A8ACu;
        // 0x15a8b0: 0x3c020036  lui         $v0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a8ac) {
            ctx->pc = 0x15A8F8u;
            goto label_15a8f8;
        }
    }
    ctx->pc = 0x15A8B4u;
    // 0x15a8b4: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15a8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15a8b8: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x15a8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x15a8bc: 0x2451e0d8  addiu       $s1, $v0, -0x1F28
    ctx->pc = 0x15a8bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959320));
    // 0x15a8c0: 0x2470e0bc  addiu       $s0, $v1, -0x1F44
    ctx->pc = 0x15a8c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959292));
    // 0x15a8c4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x15a8c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a8c8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x15a8c8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15a8cc: 0x0  nop
    ctx->pc = 0x15a8ccu;
    // NOP
label_15a8d0:
    // 0x15a8d0: 0xde220000  ld          $v0, 0x0($s1)
    ctx->pc = 0x15a8d0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x15a8d4: 0x64420001  daddiu      $v0, $v0, 0x1
    ctx->pc = 0x15a8d4u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)1);
    // 0x15a8d8: 0xfe220000  sd          $v0, 0x0($s1)
    ctx->pc = 0x15a8d8u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 2));
    // 0x15a8dc: 0xc05d4fc  jal         func_1753F0
    ctx->pc = 0x15A8DCu;
    SET_GPR_U32(ctx, 31, 0x15A8E4u);
    ctx->pc = 0x15A8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A8DCu;
    // 0x15a8e0: 0xae120000  sw          $s2, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1753F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1753F0u, 0x15A8DCu, 0x15A8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A8E4u;
label_15a8e4:
    // 0x15a8e4: 0xc056b72  jal         func_15ADC8
    ctx->pc = 0x15A8E4u;
    SET_GPR_U32(ctx, 31, 0x15A8ECu);
    ctx->pc = 0x15A8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A8E4u;
    // 0x15a8e8: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15ADC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15ADC8u, 0x15A8E4u, 0x15A8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A8ECu;
label_15a8ec:
    // 0x15a8ec: 0xde620000  ld          $v0, 0x0($s3)
    ctx->pc = 0x15a8ecu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x15a8f0: 0x1040fff7  beqz        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x15A8F0u;
    {
        const bool branch_taken_0x15a8f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15A8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A8F0u;
        // 0x15a8f4: 0x3c020036  lui         $v0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a8f0) {
            ctx->pc = 0x15A8D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15a8d0;
        }
    }
    ctx->pc = 0x15A8F8u;
label_15a8f8:
    // 0x15a8f8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15a8f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15a8fc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15a8fcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15a900: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x15a900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15a904: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x15a904u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15a908: 0x2442e140  addiu       $v0, $v0, -0x1EC0
    ctx->pc = 0x15a908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959424));
    // 0x15a90c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x15a90cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15a910: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x15a910u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15a914: 0xfc430000  sd          $v1, 0x0($v0)
    ctx->pc = 0x15a914u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 3));
    // 0x15a918: 0x8041468  j           func_1051A0
    ctx->pc = 0x15A918u;
    ctx->pc = 0x15A91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A918u;
    // 0x15a91c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051A0u;
    sub_001051A0_0x1051a0(rdram, ctx, runtime); return;
    ctx->pc = 0x15A920u;
}

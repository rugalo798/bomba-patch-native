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

// Function: sub_002A2980
// Address: 0x2a2980 - 0x2a2a50
void sub_002A2980_0x2a2980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A2980_0x2a2980");
#endif

    switch (ctx->pc) {
        case 0x2a29b4u: goto label_2a29b4;
        case 0x2a29bcu: goto label_2a29bc;
        case 0x2a29dcu: goto label_2a29dc;
        case 0x2a29f8u: goto label_2a29f8;
        case 0x2a2a14u: goto label_2a2a14;
        case 0x2a2a28u: goto label_2a2a28;
        case 0x2a2a30u: goto label_2a2a30;
        default: break;
    }

    ctx->pc = 0x2a2980u;

    // 0x2a2980: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2a2980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2a2984: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2a2984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2a2988: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2a2988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2a298c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2a298cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2a2990: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2a2990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2a2994: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2a2994u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2998: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2a2998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2a299c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2a299cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a29a0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2a29a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2a29a4: 0x30d000ff  andi        $s0, $a2, 0xFF
    ctx->pc = 0x2a29a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x2a29a8: 0x10182a  slt         $v1, $zero, $s0
    ctx->pc = 0x2a29a8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2a29ac: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A29ACu;
    {
        const bool branch_taken_0x2a29ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A29B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A29ACu;
        // 0x2a29b0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a29ac) {
            ctx->pc = 0x2A29BCu;
            goto label_2a29bc;
        }
    }
    ctx->pc = 0x2A29B4u;
label_2a29b4:
    // 0x2a29b4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x2A29B4u;
    {
        const bool branch_taken_0x2a29b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a29b4) {
            ctx->pc = 0x2A2A30u;
            goto label_2a2a30;
        }
    }
    ctx->pc = 0x2A29BCu;
label_2a29bc:
    // 0x2a29bc: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x2a29bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2a29c0: 0x3c08002a  lui         $t0, 0x2A
    ctx->pc = 0x2a29c0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)42 << 16));
    // 0x2a29c4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2a29c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a29c8: 0x2422021  addu        $a0, $s2, $v0
    ctx->pc = 0x2a29c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x2a29cc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2a29ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a29d0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2a29d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a29d4: 0xc0a8a94  jal         func_2A2A50
    ctx->pc = 0x2A29D4u;
    SET_GPR_U32(ctx, 31, 0x2A29DCu);
    ctx->pc = 0x2A29D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A29D4u;
    // 0x2a29d8: 0x25082b40  addiu       $t0, $t0, 0x2B40 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 11072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A2A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A2A50u, 0x2A29D4u, 0x2A29DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A29DCu;
label_2a29dc:
    // 0x2a29dc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x2a29dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2a29e0: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x2a29e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2a29e4: 0x5483000b  bnel        $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2A29E4u;
    {
        const bool branch_taken_0x2a29e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2a29e4) {
            ctx->pc = 0x2A29E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A29E4u;
            // 0x2a29e8: 0x264a021  addu        $s4, $s3, $a0 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A2A14u;
            goto label_2a2a14;
        }
    }
    ctx->pc = 0x2A29ECu;
    // 0x2a29ec: 0x2641821  addu        $v1, $s3, $a0
    ctx->pc = 0x2a29ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x2a29f0: 0xa0710000  sb          $s1, 0x0($v1)
    ctx->pc = 0x2a29f0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 17));
    // 0x2a29f4: 0x0  nop
    ctx->pc = 0x2a29f4u;
    // NOP
label_2a29f8:
    // 0x2a29f8: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x2a29f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2a29fc: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x2a29fcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2a2a00: 0x230182a  slt         $v1, $s1, $s0
    ctx->pc = 0x2a2a00u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2a2a04: 0x1460ffed  bnez        $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x2A2A04u;
    {
        const bool branch_taken_0x2a2a04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a2a04) {
            ctx->pc = 0x2A29BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a29bc;
        }
    }
    ctx->pc = 0x2A2A0Cu;
    // 0x2a2a0c: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x2A2A0Cu;
    {
        const bool branch_taken_0x2a2a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a2a0c) {
            ctx->pc = 0x2A29B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a29b4;
        }
    }
    ctx->pc = 0x2A2A14u;
label_2a2a14:
    // 0x2a2a14: 0x643023  subu        $a2, $v1, $a0
    ctx->pc = 0x2a2a14u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2a2a18: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x2a2a18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2a2a1c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2a2a1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2a20: 0xc06fb7e  jal         func_1BEDF8
    ctx->pc = 0x2A2A20u;
    SET_GPR_U32(ctx, 31, 0x2A2A28u);
    ctx->pc = 0x2A2A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2A20u;
    // 0x2a2a24: 0x2622021  addu        $a0, $s3, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEDF8u, 0x2A2A20u, 0x2A2A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2A28u;
label_2a2a28:
    // 0x2a2a28: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2A2A28u;
    {
        const bool branch_taken_0x2a2a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A2A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2A28u;
        // 0x2a2a2c: 0xa2910000  sb          $s1, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a2a28) {
            ctx->pc = 0x2A29F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a29f8;
        }
    }
    ctx->pc = 0x2A2A30u;
label_2a2a30:
    // 0x2a2a30: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2a2a30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2a2a34: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2a2a34u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2a2a38: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2a2a38u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a2a3c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2a2a3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a2a40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2a2a40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a2a44: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2a2a44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a2a48: 0x3e00008  jr          $ra
    ctx->pc = 0x2A2A48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A2A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2A48u;
        // 0x2a2a4c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A2A48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A2A50u;
}

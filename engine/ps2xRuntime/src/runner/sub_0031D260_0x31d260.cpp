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

// Function: sub_0031D260
// Address: 0x31d260 - 0x31d2f0
void sub_0031D260_0x31d260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031D260_0x31d260");
#endif

    switch (ctx->pc) {
        case 0x31d284u: goto label_31d284;
        case 0x31d2b0u: goto label_31d2b0;
        case 0x31d2b8u: goto label_31d2b8;
        case 0x31d2ccu: goto label_31d2cc;
        default: break;
    }

    ctx->pc = 0x31d260u;

    // 0x31d260: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x31d260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x31d264: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x31d264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x31d268: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x31d268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x31d26c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31d26cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x31d270: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x31d270u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d274: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x31d274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x31d278: 0x90820004  lbu         $v0, 0x4($a0)
    ctx->pc = 0x31d278u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x31d27c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x31D27Cu;
    {
        const bool branch_taken_0x31d27c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31D280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D27Cu;
        // 0x31d280: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d27c) {
            ctx->pc = 0x31D2B0u;
            goto label_31d2b0;
        }
    }
    ctx->pc = 0x31D284u;
label_31d284:
    // 0x31d284: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x31d284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x31d288: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x31d288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x31d28c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x31d28cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x31d290: 0xae030060  sw          $v1, 0x60($s0)
    ctx->pc = 0x31d290u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 3));
    // 0x31d294: 0x2022821  addu        $a1, $s0, $v0
    ctx->pc = 0x31d294u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x31d298: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x31d298u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x31d29c: 0x8ca30064  lw          $v1, 0x64($a1)
    ctx->pc = 0x31d29cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 100)));
    // 0x31d2a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31d2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31d2a4: 0xaca30068  sw          $v1, 0x68($a1)
    ctx->pc = 0x31d2a4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 104), GPR_U32(ctx, 3));
    // 0x31d2a8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x31D2A8u;
    {
        const bool branch_taken_0x31d2a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D2A8u;
        // 0x31d2ac: 0xaca40064  sw          $a0, 0x64($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 100), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d2a8) {
            ctx->pc = 0x31D2CCu;
            goto label_31d2cc;
        }
    }
    ctx->pc = 0x31D2B0u;
label_31d2b0:
    // 0x31d2b0: 0xc0bcc84  jal         func_2F3210
    ctx->pc = 0x31D2B0u;
    SET_GPR_U32(ctx, 31, 0x31D2B8u);
    ctx->pc = 0x31D2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D2B0u;
    // 0x31d2b4: 0x8e11003c  lw          $s1, 0x3C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3210u, 0x31D2B0u, 0x31D2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D2B8u;
label_31d2b8:
    // 0x31d2b8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x31d2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x31d2bc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x31d2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x31d2c0: 0xac510128  sw          $s1, 0x128($v0)
    ctx->pc = 0x31d2c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 296), GPR_U32(ctx, 17));
    // 0x31d2c4: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x31D2C4u;
    {
        const bool branch_taken_0x31d2c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D2C4u;
        // 0x31d2c8: 0xa2000004  sb          $zero, 0x4($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d2c4) {
            ctx->pc = 0x31D284u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31d284;
        }
    }
    ctx->pc = 0x31D2CCu;
label_31d2cc:
    // 0x31d2cc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x31d2ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x31d2d0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x31d2d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x31d2d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x31d2d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31d2d8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x31d2d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31d2dc: 0x3e00008  jr          $ra
    ctx->pc = 0x31D2DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31D2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D2DCu;
        // 0x31d2e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D2DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31D2E4u;
    // 0x31d2e4: 0x0  nop
    ctx->pc = 0x31d2e4u;
    // NOP
    // 0x31d2e8: 0x0  nop
    ctx->pc = 0x31d2e8u;
    // NOP
    // 0x31d2ec: 0x0  nop
    ctx->pc = 0x31d2ecu;
    // NOP
    ctx->pc = 0x31d2f0u;
}

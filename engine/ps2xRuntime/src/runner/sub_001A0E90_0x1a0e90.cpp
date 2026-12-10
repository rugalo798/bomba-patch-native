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

// Function: sub_001A0E90
// Address: 0x1a0e90 - 0x1a0f30
void sub_001A0E90_0x1a0e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0E90_0x1a0e90");
#endif

    switch (ctx->pc) {
        case 0x1a0eacu: goto label_1a0eac;
        case 0x1a0ed0u: goto label_1a0ed0;
        case 0x1a0f04u: goto label_1a0f04;
        default: break;
    }

    ctx->pc = 0x1a0e90u;

    // 0x1a0e90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a0e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a0e94: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1a0e94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a0e98: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a0e98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a0e9c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a0e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a0ea0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a0ea0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0ea4: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1A0EA4u;
    SET_GPR_U32(ctx, 31, 0x1A0EACu);
    ctx->pc = 0x1A0EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0EA4u;
    // 0x1a0ea8: 0x24040220  addiu       $a0, $zero, 0x220 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1A0EA4u, 0x1A0EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0EACu;
label_1a0eac:
    // 0x1a0eac: 0xa0500000  sb          $s0, 0x0($v0)
    ctx->pc = 0x1a0eacu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x1a0eb0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a0eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a0eb4: 0xa0440002  sb          $a0, 0x2($v0)
    ctx->pc = 0x1a0eb4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x1a0eb8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a0eb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0ebc: 0x260301e0  addiu       $v1, $s0, 0x1E0
    ctx->pc = 0x1a0ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 480));
    // 0x1a0ec0: 0xa0400006  sb          $zero, 0x6($v0)
    ctx->pc = 0x1a0ec0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a0ec4: 0xac4301d8  sw          $v1, 0x1D8($v0)
    ctx->pc = 0x1a0ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 472), GPR_U32(ctx, 3));
    // 0x1a0ec8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a0ec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0ecc: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1a0eccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1a0ed0:
    // 0x1a0ed0: 0x2041021  addu        $v0, $s0, $a0
    ctx->pc = 0x1a0ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x1a0ed4: 0xa04301b0  sb          $v1, 0x1B0($v0)
    ctx->pc = 0x1a0ed4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 432), (uint8_t)GPR_U32(ctx, 3));
    // 0x1a0ed8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1a0ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1a0edc: 0x2c82000a  sltiu       $v0, $a0, 0xA
    ctx->pc = 0x1a0edcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x1a0ee0: 0x0  nop
    ctx->pc = 0x1a0ee0u;
    // NOP
    // 0x1a0ee4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1A0EE4u;
    {
        const bool branch_taken_0x1a0ee4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a0ee4) {
            ctx->pc = 0x1A0ED0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a0ed0;
        }
    }
    ctx->pc = 0x1A0EECu;
    // 0x1a0eec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a0eecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0ef0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a0ef0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0ef4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a0ef4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0ef8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a0ef8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0efc: 0xc05de4c  jal         func_177930
    ctx->pc = 0x1A0EFCu;
    SET_GPR_U32(ctx, 31, 0x1A0F04u);
    ctx->pc = 0x1A0F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0EFCu;
    // 0x1a0f00: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177930u, 0x1A0EFCu, 0x1A0F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0F04u;
label_1a0f04:
    // 0x1a0f04: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x1a0f04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x1a0f08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a0f08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a0f0c: 0xa2020006  sb          $v0, 0x6($s0)
    ctx->pc = 0x1a0f0cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a0f10: 0x8f839ba0  lw          $v1, -0x6460($gp)
    ctx->pc = 0x1a0f10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941600)));
    // 0x1a0f14: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1a0f14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0f18: 0xae030024  sw          $v1, 0x24($s0)
    ctx->pc = 0x1a0f18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
    // 0x1a0f1c: 0xaf909ba0  sw          $s0, -0x6460($gp)
    ctx->pc = 0x1a0f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941600), GPR_U32(ctx, 16));
    // 0x1a0f20: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a0f20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a0f24: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a0f24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a0f28: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0F28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0F28u;
        // 0x1a0f2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0F28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0F30u;
}

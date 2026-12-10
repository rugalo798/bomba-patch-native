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

// Function: sub_00157E90
// Address: 0x157e90 - 0x157f28
void sub_00157E90_0x157e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00157E90_0x157e90");
#endif

    switch (ctx->pc) {
        case 0x157ea4u: goto label_157ea4;
        case 0x157ec0u: goto label_157ec0;
        case 0x157edcu: goto label_157edc;
        default: break;
    }

    ctx->pc = 0x157e90u;

    // 0x157e90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x157e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x157e94: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x157e94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x157e98: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x157e98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x157e9c: 0xc055f8e  jal         func_157E38
    ctx->pc = 0x157E9Cu;
    SET_GPR_U32(ctx, 31, 0x157EA4u);
    ctx->pc = 0x157E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157E38u, 0x157E9Cu, 0x157EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157EA4u;
label_157ea4:
    // 0x157ea4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x157ea4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157ea8: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x157ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x157eac: 0x2484a0f0  addiu       $a0, $a0, -0x5F10
    ctx->pc = 0x157eacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942960));
    // 0x157eb0: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x157EB0u;
    {
        const bool branch_taken_0x157eb0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x157EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157EB0u;
        // 0x157eb4: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157eb0) {
            ctx->pc = 0x157ED4u;
            goto label_157ed4;
        }
    }
    ctx->pc = 0x157EB8u;
    // 0x157eb8: 0xc05792c  jal         func_15E4B0
    ctx->pc = 0x157EB8u;
    SET_GPR_U32(ctx, 31, 0x157EC0u);
    ctx->pc = 0x157EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157EB8u;
    // 0x157ebc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E4B0u, 0x157EB8u, 0x157EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157EC0u;
label_157ec0:
    // 0x157ec0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x157ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x157ec4: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x157ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x157ec8: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x157ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x157ecc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x157ECCu;
    {
        const bool branch_taken_0x157ecc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x157ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157ECCu;
        // 0x157ed0: 0x2484a128  addiu       $a0, $a0, -0x5ED8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943016));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157ecc) {
            ctx->pc = 0x157EE8u;
            goto label_157ee8;
        }
    }
    ctx->pc = 0x157ED4u;
label_157ed4:
    // 0x157ed4: 0xc055a16  jal         func_156858
    ctx->pc = 0x157ED4u;
    SET_GPR_U32(ctx, 31, 0x157EDCu);
    ctx->pc = 0x156858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156858u, 0x157ED4u, 0x157EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157EDCu;
label_157edc:
    // 0x157edc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x157EDCu;
    {
        const bool branch_taken_0x157edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157EDCu;
        // 0x157ee0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157edc) {
            ctx->pc = 0x157F14u;
            goto label_157f14;
        }
    }
    ctx->pc = 0x157EE4u;
    // 0x157ee4: 0x0  nop
    ctx->pc = 0x157ee4u;
    // NOP
label_157ee8:
    // 0x157ee8: 0x24020200  addiu       $v0, $zero, 0x200
    ctx->pc = 0x157ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x157eec: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x157eecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x157ef0: 0xa2030001  sb          $v1, 0x1($s0)
    ctx->pc = 0x157ef0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x157ef4: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x157ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x157ef8: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x157ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x157efc: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x157efcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x157f00: 0xa2000002  sb          $zero, 0x2($s0)
    ctx->pc = 0x157f00u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x157f04: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x157f04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x157f08: 0xa2000003  sb          $zero, 0x3($s0)
    ctx->pc = 0x157f08u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x157f0c: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x157f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    // 0x157f10: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x157f10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_157f14:
    // 0x157f14: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x157f14u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x157f18: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x157f18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x157f1c: 0x3e00008  jr          $ra
    ctx->pc = 0x157F1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x157F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157F1Cu;
        // 0x157f20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x157F1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x157F24u;
    // 0x157f24: 0x0  nop
    ctx->pc = 0x157f24u;
    // NOP
    ctx->pc = 0x157f28u;
}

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

// Function: sub_00344BA0
// Address: 0x344ba0 - 0x344c80
void sub_00344BA0_0x344ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00344BA0_0x344ba0");
#endif

    switch (ctx->pc) {
        case 0x344bbcu: goto label_344bbc;
        case 0x344bc4u: goto label_344bc4;
        case 0x344becu: goto label_344bec;
        case 0x344c04u: goto label_344c04;
        case 0x344c58u: goto label_344c58;
        case 0x344c60u: goto label_344c60;
        default: break;
    }

    ctx->pc = 0x344ba0u;

    // 0x344ba0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x344ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x344ba4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x344ba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x344ba8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x344ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x344bac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x344bacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x344bb0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x344bb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x344bb4: 0xc04a588  jal         func_129620
    ctx->pc = 0x344BB4u;
    SET_GPR_U32(ctx, 31, 0x344BBCu);
    ctx->pc = 0x344BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344BB4u;
    // 0x344bb8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129620u, 0x344BB4u, 0x344BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344BBCu;
label_344bbc:
    // 0x344bbc: 0xc04a8e4  jal         func_12A390
    ctx->pc = 0x344BBCu;
    SET_GPR_U32(ctx, 31, 0x344BC4u);
    ctx->pc = 0x344BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344BBCu;
    // 0x344bc0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12A390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12A390u, 0x344BBCu, 0x344BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344BC4u;
label_344bc4:
    // 0x344bc4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x344bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x344bc8: 0x50430023  beql        $v0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x344BC8u;
    {
        const bool branch_taken_0x344bc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x344bc8) {
            ctx->pc = 0x344BCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x344BC8u;
            // 0x344bcc: 0x60802d  daddu       $s0, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x344C58u;
            goto label_344c58;
        }
    }
    ctx->pc = 0x344BD0u;
    // 0x344bd0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x344BD0u;
    {
        const bool branch_taken_0x344bd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x344bd0) {
            ctx->pc = 0x344BECu;
            goto label_344bec;
        }
    }
    ctx->pc = 0x344BD8u;
    // 0x344bd8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x344bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x344bdc: 0x10430020  beq         $v0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x344BDCu;
    {
        const bool branch_taken_0x344bdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x344bdc) {
            ctx->pc = 0x344C60u;
            goto label_344c60;
        }
    }
    ctx->pc = 0x344BE4u;
    // 0x344be4: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x344BE4u;
    {
        const bool branch_taken_0x344be4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344BE4u;
        // 0x344be8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344be4) {
            ctx->pc = 0x344C64u;
            goto label_344c64;
        }
    }
    ctx->pc = 0x344BECu;
label_344bec:
    // 0x344bec: 0x3c030060  lui         $v1, 0x60
    ctx->pc = 0x344becu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)96 << 16));
    // 0x344bf0: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x344bf0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x344bf4: 0x246393e0  addiu       $v1, $v1, -0x6C20
    ctx->pc = 0x344bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939616));
    // 0x344bf8: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x344bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x344bfc: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x344bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x344c00: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x344c00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_344c04:
    // 0x344c04: 0x10e60007  beq         $a3, $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x344C04u;
    {
        const bool branch_taken_0x344c04 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
        if (branch_taken_0x344c04) {
            ctx->pc = 0x344C24u;
            goto label_344c24;
        }
    }
    ctx->pc = 0x344C0Cu;
    // 0x344c0c: 0x10e50005  beq         $a3, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x344C0Cu;
    {
        const bool branch_taken_0x344c0c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 5));
        if (branch_taken_0x344c0c) {
            ctx->pc = 0x344C24u;
            goto label_344c24;
        }
    }
    ctx->pc = 0x344C14u;
    // 0x344c14: 0x10e40003  beq         $a3, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x344C14u;
    {
        const bool branch_taken_0x344c14 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 4));
        if (branch_taken_0x344c14) {
            ctx->pc = 0x344C24u;
            goto label_344c24;
        }
    }
    ctx->pc = 0x344C1Cu;
    // 0x344c1c: 0x671021  addu        $v0, $v1, $a3
    ctx->pc = 0x344c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x344c20: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x344c20u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
label_344c24:
    // 0x344c24: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x344c24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x344c28: 0x28e20100  slti        $v0, $a3, 0x100
    ctx->pc = 0x344c28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x344c2c: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x344C2Cu;
    {
        const bool branch_taken_0x344c2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x344c2c) {
            ctx->pc = 0x344C04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_344c04;
        }
    }
    ctx->pc = 0x344C34u;
    // 0x344c34: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x344c34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x344c38: 0xa780a238  sh          $zero, -0x5DC8($gp)
    ctx->pc = 0x344c38u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294943288), (uint16_t)GPR_U32(ctx, 0));
    // 0x344c3c: 0xa04093f2  sb          $zero, -0x6C0E($v0)
    ctx->pc = 0x344c3cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5F93F2u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5F93F2u, _value); } while (0);
    // 0x344c40: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x344c40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x344c44: 0xaf80a23c  sw          $zero, -0x5DC4($gp)
    ctx->pc = 0x344c44u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943292), GPR_U32(ctx, 0));
    // 0x344c48: 0xa04093f0  sb          $zero, -0x6C10($v0)
    ctx->pc = 0x344c48u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5F93F0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5F93F0u, _value); } while (0);
    // 0x344c4c: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x344c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x344c50: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x344C50u;
    {
        const bool branch_taken_0x344c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344C50u;
        // 0x344c54: 0xa04093f1  sb          $zero, -0x6C0F($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4294939633), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344c50) {
            ctx->pc = 0x344C60u;
            goto label_344c60;
        }
    }
    ctx->pc = 0x344C58u;
label_344c58:
    // 0x344c58: 0xc0d1360  jal         func_344D80
    ctx->pc = 0x344C58u;
    SET_GPR_U32(ctx, 31, 0x344C60u);
    ctx->pc = 0x344C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344C58u;
    // 0x344c5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x344D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344D80u, 0x344C58u, 0x344C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344C60u;
label_344c60:
    // 0x344c60: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x344c60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_344c64:
    // 0x344c64: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x344c64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x344c68: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x344c68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x344c6c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x344c6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x344c70: 0x3e00008  jr          $ra
    ctx->pc = 0x344C70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x344C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344C70u;
        // 0x344c74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x344C70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x344C78u;
    // 0x344c78: 0x0  nop
    ctx->pc = 0x344c78u;
    // NOP
    // 0x344c7c: 0x0  nop
    ctx->pc = 0x344c7cu;
    // NOP
    ctx->pc = 0x344c80u;
}

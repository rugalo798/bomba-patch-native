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

// Function: sub_00227D80
// Address: 0x227d80 - 0x227e70
void sub_00227D80_0x227d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00227D80_0x227d80");
#endif

    switch (ctx->pc) {
        case 0x227d90u: goto label_227d90;
        case 0x227e24u: goto label_227e24;
        case 0x227e2cu: goto label_227e2c;
        case 0x227e34u: goto label_227e34;
        case 0x227e3cu: goto label_227e3c;
        default: break;
    }

    ctx->pc = 0x227d80u;

    // 0x227d80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x227d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x227d84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x227d84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x227d88: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x227D88u;
    SET_GPR_U32(ctx, 31, 0x227D90u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x227D88u, 0x227D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227D90u;
label_227d90:
    // 0x227d90: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x227d90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x227d94: 0x24020036  addiu       $v0, $zero, 0x36
    ctx->pc = 0x227d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x227d98: 0x10620024  beq         $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x227D98u;
    {
        const bool branch_taken_0x227d98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227d98) {
            ctx->pc = 0x227E2Cu;
            goto label_227e2c;
        }
    }
    ctx->pc = 0x227DA0u;
    // 0x227da0: 0x24020034  addiu       $v0, $zero, 0x34
    ctx->pc = 0x227da0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x227da4: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x227DA4u;
    {
        const bool branch_taken_0x227da4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227da4) {
            ctx->pc = 0x227E2Cu;
            goto label_227e2c;
        }
    }
    ctx->pc = 0x227DACu;
    // 0x227dac: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x227dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x227db0: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x227DB0u;
    {
        const bool branch_taken_0x227db0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227db0) {
            ctx->pc = 0x227E2Cu;
            goto label_227e2c;
        }
    }
    ctx->pc = 0x227DB8u;
    // 0x227db8: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x227db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x227dbc: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x227DBCu;
    {
        const bool branch_taken_0x227dbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227dbc) {
            ctx->pc = 0x227E2Cu;
            goto label_227e2c;
        }
    }
    ctx->pc = 0x227DC4u;
    // 0x227dc4: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x227dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x227dc8: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x227DC8u;
    {
        const bool branch_taken_0x227dc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227dc8) {
            ctx->pc = 0x227E2Cu;
            goto label_227e2c;
        }
    }
    ctx->pc = 0x227DD0u;
    // 0x227dd0: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x227dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x227dd4: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x227DD4u;
    {
        const bool branch_taken_0x227dd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227dd4) {
            ctx->pc = 0x227E2Cu;
            goto label_227e2c;
        }
    }
    ctx->pc = 0x227DDCu;
    // 0x227ddc: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x227ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x227de0: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x227DE0u;
    {
        const bool branch_taken_0x227de0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227de0) {
            ctx->pc = 0x227E2Cu;
            goto label_227e2c;
        }
    }
    ctx->pc = 0x227DE8u;
    // 0x227de8: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x227de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x227dec: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x227DECu;
    {
        const bool branch_taken_0x227dec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227dec) {
            ctx->pc = 0x227E2Cu;
            goto label_227e2c;
        }
    }
    ctx->pc = 0x227DF4u;
    // 0x227df4: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x227df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x227df8: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x227DF8u;
    {
        const bool branch_taken_0x227df8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227df8) {
            ctx->pc = 0x227E2Cu;
            goto label_227e2c;
        }
    }
    ctx->pc = 0x227E00u;
    // 0x227e00: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x227e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x227e04: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x227E04u;
    {
        const bool branch_taken_0x227e04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227e04) {
            ctx->pc = 0x227E2Cu;
            goto label_227e2c;
        }
    }
    ctx->pc = 0x227E0Cu;
    // 0x227e0c: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x227e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x227e10: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x227E10u;
    {
        const bool branch_taken_0x227e10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227e10) {
            ctx->pc = 0x227E2Cu;
            goto label_227e2c;
        }
    }
    ctx->pc = 0x227E18u;
    // 0x227e18: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x227e18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x227e1c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x227E1Cu;
    {
        const bool branch_taken_0x227e1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227e1c) {
            ctx->pc = 0x227E2Cu;
            goto label_227e2c;
        }
    }
    ctx->pc = 0x227E24u;
label_227e24:
    // 0x227e24: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x227E24u;
    {
        const bool branch_taken_0x227e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x227E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227E24u;
        // 0x227e28: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227e24) {
            ctx->pc = 0x227E5Cu;
            goto label_227e5c;
        }
    }
    ctx->pc = 0x227E2Cu;
label_227e2c:
    // 0x227e2c: 0xc08b280  jal         func_22CA00
    ctx->pc = 0x227E2Cu;
    SET_GPR_U32(ctx, 31, 0x227E34u);
    ctx->pc = 0x22CA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22CA00u, 0x227E2Cu, 0x227E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227E34u;
label_227e34:
    // 0x227e34: 0xc0883fc  jal         func_220FF0
    ctx->pc = 0x227E34u;
    SET_GPR_U32(ctx, 31, 0x227E3Cu);
    ctx->pc = 0x227E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227E34u;
    // 0x227e38: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x220FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220FF0u, 0x227E34u, 0x227E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227E3Cu;
label_227e3c:
    // 0x227e3c: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x227E3Cu;
    {
        const bool branch_taken_0x227e3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x227e3c) {
            ctx->pc = 0x227E40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x227E3Cu;
            // 0x227e40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x227E5Cu;
            goto label_227e5c;
        }
    }
    ctx->pc = 0x227E44u;
    // 0x227e44: 0x90430004  lbu         $v1, 0x4($v0)
    ctx->pc = 0x227e44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x227e48: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x227e48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x227e4c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x227e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x227e50: 0x1462fff4  bne         $v1, $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x227E50u;
    {
        const bool branch_taken_0x227e50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x227e50) {
            ctx->pc = 0x227E24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_227e24;
        }
    }
    ctx->pc = 0x227E58u;
    // 0x227e58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x227e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_227e5c:
    // 0x227e5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x227e5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x227e60: 0x3e00008  jr          $ra
    ctx->pc = 0x227E60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x227E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227E60u;
        // 0x227e64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227E60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x227E68u;
    // 0x227e68: 0x0  nop
    ctx->pc = 0x227e68u;
    // NOP
    // 0x227e6c: 0x0  nop
    ctx->pc = 0x227e6cu;
    // NOP
    ctx->pc = 0x227e70u;
}

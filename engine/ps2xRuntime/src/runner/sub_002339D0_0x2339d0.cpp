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

// Function: sub_002339D0
// Address: 0x2339d0 - 0x233a60
void sub_002339D0_0x2339d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002339D0_0x2339d0");
#endif

    switch (ctx->pc) {
        case 0x2339d8u: goto label_2339d8;
        case 0x2339e0u: goto label_2339e0;
        default: break;
    }

    ctx->pc = 0x2339d0u;

    // 0x2339d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2339d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2339d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2339d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2339d8:
    // 0x2339d8: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x2339D8u;
    SET_GPR_U32(ctx, 31, 0x2339E0u);
    ctx->pc = 0x2339DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2339D8u;
    // 0x2339dc: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x2339D8u, 0x2339E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2339E0u;
label_2339e0:
    // 0x2339e0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2339e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2339e4: 0xa06215ca  sb          $v0, 0x15CA($v1)
    ctx->pc = 0x2339e4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x5715CAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715CAu, _value); } while (0);
    // 0x2339e8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2339e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2339ec: 0x906415ca  lbu         $a0, 0x15CA($v1)
    ctx->pc = 0x2339ecu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5715CAu));
    // 0x2339f0: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x2339f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2339f4: 0x10830010  beq         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x2339F4u;
    {
        const bool branch_taken_0x2339f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x2339F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2339F4u;
        // 0x2339f8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2339f4) {
            ctx->pc = 0x233A38u;
            goto label_233a38;
        }
    }
    ctx->pc = 0x2339FCu;
    // 0x2339fc: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x2339fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x233a00: 0x1083000d  beq         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x233A00u;
    {
        const bool branch_taken_0x233a00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x233a00) {
            ctx->pc = 0x233A38u;
            goto label_233a38;
        }
    }
    ctx->pc = 0x233A08u;
    // 0x233a08: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x233a08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x233a0c: 0x1083000a  beq         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x233A0Cu;
    {
        const bool branch_taken_0x233a0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x233a0c) {
            ctx->pc = 0x233A38u;
            goto label_233a38;
        }
    }
    ctx->pc = 0x233A14u;
    // 0x233a14: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x233a14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x233a18: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x233A18u;
    {
        const bool branch_taken_0x233a18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x233a18) {
            ctx->pc = 0x233A38u;
            goto label_233a38;
        }
    }
    ctx->pc = 0x233A20u;
    // 0x233a20: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x233a20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x233a24: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x233A24u;
    {
        const bool branch_taken_0x233a24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x233a24) {
            ctx->pc = 0x233A38u;
            goto label_233a38;
        }
    }
    ctx->pc = 0x233A2Cu;
    // 0x233a2c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x233A2Cu;
    {
        const bool branch_taken_0x233a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x233a2c) {
            ctx->pc = 0x233A40u;
            goto label_233a40;
        }
    }
    ctx->pc = 0x233A34u;
    // 0x233a34: 0x0  nop
    ctx->pc = 0x233a34u;
    // NOP
label_233a38:
    // 0x233a38: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x233a38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233a3c: 0x0  nop
    ctx->pc = 0x233a3cu;
    // NOP
label_233a40:
    // 0x233a40: 0x5182b  sltu        $v1, $zero, $a1
    ctx->pc = 0x233a40u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x233a44: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x233a44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x233a48: 0x1460ffe3  bnez        $v1, . + 4 + (-0x1D << 2)
    ctx->pc = 0x233A48u;
    {
        const bool branch_taken_0x233a48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x233a48) {
            ctx->pc = 0x2339D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2339d8;
        }
    }
    ctx->pc = 0x233A50u;
    // 0x233a50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x233a50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x233a54: 0x3e00008  jr          $ra
    ctx->pc = 0x233A54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x233A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233A54u;
        // 0x233a58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233A54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x233A5Cu;
    // 0x233a5c: 0x0  nop
    ctx->pc = 0x233a5cu;
    // NOP
    ctx->pc = 0x233a60u;
}

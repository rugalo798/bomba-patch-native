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

// Function: sub_00106DF8
// Address: 0x106df8 - 0x106ea8
void sub_00106DF8_0x106df8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00106DF8_0x106df8");
#endif

    switch (ctx->pc) {
        case 0x106e38u: goto label_106e38;
        case 0x106e40u: goto label_106e40;
        case 0x106e80u: goto label_106e80;
        default: break;
    }

    ctx->pc = 0x106df8u;

    // 0x106df8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x106df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x106dfc: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x106dfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x106e00: 0x3c110035  lui         $s1, 0x35
    ctx->pc = 0x106e00u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)53 << 16));
    // 0x106e04: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x106e04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x106e08: 0x8e253b70  lw          $a1, 0x3B70($s1)
    ctx->pc = 0x106e08u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x353B70u));
    // 0x106e0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x106e0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106e10: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x106e10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x106e14: 0x28a2007e  slti        $v0, $a1, 0x7E
    ctx->pc = 0x106e14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)126) ? 1 : 0);
    // 0x106e18: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x106E18u;
    {
        const bool branch_taken_0x106e18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x106E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106E18u;
        // 0x106e1c: 0xffb20020  sd          $s2, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106e18) {
            ctx->pc = 0x106E40u;
            goto label_106e40;
        }
    }
    ctx->pc = 0x106E20u;
    // 0x106e20: 0x3c12003d  lui         $s2, 0x3D
    ctx->pc = 0x106e20u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)61 << 16));
    // 0x106e24: 0xae203b70  sw          $zero, 0x3B70($s1)
    ctx->pc = 0x106e24u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 15216), GPR_U32(ctx, 0));
    // 0x106e28: 0x2642bc00  addiu       $v0, $s2, -0x4400
    ctx->pc = 0x106e28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294949888));
    // 0x106e2c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x106e2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106e30: 0xc041a14  jal         func_106850
    ctx->pc = 0x106E30u;
    SET_GPR_U32(ctx, 31, 0x106E38u);
    ctx->pc = 0x106E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106E30u;
    // 0x106e34: 0xa040007f  sb          $zero, 0x7F($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 127), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x106850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x106850u, 0x106E30u, 0x106E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106E38u;
label_106e38:
    // 0x106e38: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x106E38u;
    {
        const bool branch_taken_0x106e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x106E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106E38u;
        // 0x106e3c: 0x8e253b70  lw          $a1, 0x3B70($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 15216)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106e38) {
            ctx->pc = 0x106E44u;
            goto label_106e44;
        }
    }
    ctx->pc = 0x106E40u;
label_106e40:
    // 0x106e40: 0x3c12003d  lui         $s2, 0x3D
    ctx->pc = 0x106e40u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)61 << 16));
label_106e44:
    // 0x106e44: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x106e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x106e48: 0x1602000d  bne         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x106E48u;
    {
        const bool branch_taken_0x106e48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x106E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106E48u;
        // 0x106e4c: 0x2642bc00  addiu       $v0, $s2, -0x4400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294949888));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106e48) {
            ctx->pc = 0x106E80u;
            goto label_106e80;
        }
    }
    ctx->pc = 0x106E50u;
    // 0x106e50: 0x2644bc00  addiu       $a0, $s2, -0x4400
    ctx->pc = 0x106e50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294949888));
    // 0x106e54: 0xae203b70  sw          $zero, 0x3B70($s1)
    ctx->pc = 0x106e54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 15216), GPR_U32(ctx, 0));
    // 0x106e58: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x106e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x106e5c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x106e5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x106e60: 0xa0500000  sb          $s0, 0x0($v0)
    ctx->pc = 0x106e60u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x106e64: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x106e64u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106e68: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x106e68u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x106e6c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x106e6cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x106e70: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x106e70u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x106e74: 0xa0600001  sb          $zero, 0x1($v1)
    ctx->pc = 0x106e74u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x106e78: 0x8041a14  j           func_106850
    ctx->pc = 0x106E78u;
    ctx->pc = 0x106E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106E78u;
    // 0x106e7c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x106850u;
    sub_00106850_0x106850(rdram, ctx, runtime); return;
    ctx->pc = 0x106E80u;
label_106e80:
    // 0x106e80: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x106e80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x106e84: 0xae233b70  sw          $v1, 0x3B70($s1)
    ctx->pc = 0x106e84u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 15216), GPR_U32(ctx, 3));
    // 0x106e88: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x106e88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x106e8c: 0xa0500000  sb          $s0, 0x0($v0)
    ctx->pc = 0x106e8cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x106e90: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x106e90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x106e94: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x106e94u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x106e98: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x106e98u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x106e9c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x106e9cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x106ea0: 0x3e00008  jr          $ra
    ctx->pc = 0x106EA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x106EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106EA0u;
        // 0x106ea4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x106EA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x106EA8u;
}

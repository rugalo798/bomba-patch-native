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

// Function: sub_00244D40
// Address: 0x244d40 - 0x244e40
void sub_00244D40_0x244d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00244D40_0x244d40");
#endif

    switch (ctx->pc) {
        case 0x244d5cu: goto label_244d5c;
        case 0x244d64u: goto label_244d64;
        case 0x244d6cu: goto label_244d6c;
        case 0x244d74u: goto label_244d74;
        case 0x244da0u: goto label_244da0;
        case 0x244db0u: goto label_244db0;
        case 0x244dc0u: goto label_244dc0;
        case 0x244dd8u: goto label_244dd8;
        case 0x244df8u: goto label_244df8;
        case 0x244e18u: goto label_244e18;
        case 0x244e24u: goto label_244e24;
        default: break;
    }

    ctx->pc = 0x244d40u;

    // 0x244d40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x244d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x244d44: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x244d44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x244d48: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x244d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x244d4c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x244d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x244d50: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x244d50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244d54: 0x3c100056  lui         $s0, 0x56
    ctx->pc = 0x244d54u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)86 << 16));
    // 0x244d58: 0x26102d30  addiu       $s0, $s0, 0x2D30
    ctx->pc = 0x244d58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 11568));
label_244d5c:
    // 0x244d5c: 0xc05437c  jal         func_150DF0
    ctx->pc = 0x244D5Cu;
    SET_GPR_U32(ctx, 31, 0x244D64u);
    ctx->pc = 0x150DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150DF0u, 0x244D5Cu, 0x244D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244D64u;
label_244d64:
    // 0x244d64: 0xc0581c6  jal         func_160718
    ctx->pc = 0x244D64u;
    SET_GPR_U32(ctx, 31, 0x244D6Cu);
    ctx->pc = 0x244D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244D64u;
    // 0x244d68: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x160718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160718u, 0x244D64u, 0x244D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244D6Cu;
label_244d6c:
    // 0x244d6c: 0xc054378  jal         func_150DE0
    ctx->pc = 0x244D6Cu;
    SET_GPR_U32(ctx, 31, 0x244D74u);
    ctx->pc = 0x150DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150DE0u, 0x244D6Cu, 0x244D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244D74u;
label_244d74:
    // 0x244d74: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x244d74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x244d78: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x244d78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x244d7c: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x244D7Cu;
    {
        const bool branch_taken_0x244d7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x244D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244D7Cu;
        // 0x244d80: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244d7c) {
            ctx->pc = 0x244D5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_244d5c;
        }
    }
    ctx->pc = 0x244D84u;
    // 0x244d84: 0xaf809e28  sw          $zero, -0x61D8($gp)
    ctx->pc = 0x244d84u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942248), GPR_U32(ctx, 0));
    // 0x244d88: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x244d88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244d8c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x244d8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x244d90: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x244d90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x244d94: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x244d94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x244d98: 0x3e00008  jr          $ra
    ctx->pc = 0x244D98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244D98u;
        // 0x244d9c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244D98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244DA0u;
label_244da0:
    // 0x244da0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x244da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x244da4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x244da4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x244da8: 0xc05437c  jal         func_150DF0
    ctx->pc = 0x244DA8u;
    SET_GPR_U32(ctx, 31, 0x244DB0u);
    ctx->pc = 0x150DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150DF0u, 0x244DA8u, 0x244DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244DB0u;
label_244db0:
    // 0x244db0: 0x8f859e30  lw          $a1, -0x61D0($gp)
    ctx->pc = 0x244db0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942256)));
    // 0x244db4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x244db4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x244db8: 0xc0580a4  jal         func_160290
    ctx->pc = 0x244DB8u;
    SET_GPR_U32(ctx, 31, 0x244DC0u);
    ctx->pc = 0x244DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244DB8u;
    // 0x244dbc: 0x3406e124  ori         $a2, $zero, 0xE124 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57636);
    ctx->in_delay_slot = false;
    ctx->pc = 0x160290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160290u, 0x244DB8u, 0x244DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244DC0u;
label_244dc0:
    // 0x244dc0: 0x8f859e2c  lw          $a1, -0x61D4($gp)
    ctx->pc = 0x244dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942252)));
    // 0x244dc4: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x244dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x244dc8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x244dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x244dcc: 0xac622d30  sw          $v0, 0x2D30($v1)
    ctx->pc = 0x244dccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x562D30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x562D30u, _value); } while (0);
    // 0x244dd0: 0xc0580a4  jal         func_160290
    ctx->pc = 0x244DD0u;
    SET_GPR_U32(ctx, 31, 0x244DD8u);
    ctx->pc = 0x244DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244DD0u;
    // 0x244dd4: 0x3406e124  ori         $a2, $zero, 0xE124 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57636);
    ctx->in_delay_slot = false;
    ctx->pc = 0x160290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160290u, 0x244DD0u, 0x244DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244DD8u;
label_244dd8:
    // 0x244dd8: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x244dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x244ddc: 0x3c050054  lui         $a1, 0x54
    ctx->pc = 0x244ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)84 << 16));
    // 0x244de0: 0xac622d38  sw          $v0, 0x2D38($v1)
    ctx->pc = 0x244de0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x562D38u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x562D38u, _value); } while (0);
    // 0x244de4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x244de4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x244de8: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x244de8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x244dec: 0x24a5fb40  addiu       $a1, $a1, -0x4C0
    ctx->pc = 0x244decu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966080));
    // 0x244df0: 0xc0580a4  jal         func_160290
    ctx->pc = 0x244DF0u;
    SET_GPR_U32(ctx, 31, 0x244DF8u);
    ctx->pc = 0x244DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244DF0u;
    // 0x244df4: 0x344631e4  ori         $a2, $v0, 0x31E4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12772);
    ctx->in_delay_slot = false;
    ctx->pc = 0x160290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160290u, 0x244DF0u, 0x244DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244DF8u;
label_244df8:
    // 0x244df8: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x244df8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x244dfc: 0x3c050052  lui         $a1, 0x52
    ctx->pc = 0x244dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)82 << 16));
    // 0x244e00: 0xac622d34  sw          $v0, 0x2D34($v1)
    ctx->pc = 0x244e00u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x562D34u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x562D34u, _value); } while (0);
    // 0x244e04: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x244e04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x244e08: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x244e08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x244e0c: 0x24a5c940  addiu       $a1, $a1, -0x36C0
    ctx->pc = 0x244e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953280));
    // 0x244e10: 0xc0580a4  jal         func_160290
    ctx->pc = 0x244E10u;
    SET_GPR_U32(ctx, 31, 0x244E18u);
    ctx->pc = 0x244E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244E10u;
    // 0x244e14: 0x344631e4  ori         $a2, $v0, 0x31E4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12772);
    ctx->in_delay_slot = false;
    ctx->pc = 0x160290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160290u, 0x244E10u, 0x244E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244E18u;
label_244e18:
    // 0x244e18: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x244e18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x244e1c: 0xc054378  jal         func_150DE0
    ctx->pc = 0x244E1Cu;
    SET_GPR_U32(ctx, 31, 0x244E24u);
    ctx->pc = 0x244E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244E1Cu;
    // 0x244e20: 0xac622d3c  sw          $v0, 0x2D3C($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 11580), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150DE0u, 0x244E1Cu, 0x244E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244E24u;
label_244e24:
    // 0x244e24: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x244e24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x244e28: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x244e28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244e2c: 0xaf839e28  sw          $v1, -0x61D8($gp)
    ctx->pc = 0x244e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942248), GPR_U32(ctx, 3));
    // 0x244e30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x244e30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x244e34: 0x3e00008  jr          $ra
    ctx->pc = 0x244E34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244E34u;
        // 0x244e38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244E34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244E3Cu;
    // 0x244e3c: 0x0  nop
    ctx->pc = 0x244e3cu;
    // NOP
    ctx->pc = 0x244e40u;
}

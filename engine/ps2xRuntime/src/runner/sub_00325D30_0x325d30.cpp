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

// Function: sub_00325D30
// Address: 0x325d30 - 0x325de0
void sub_00325D30_0x325d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00325D30_0x325d30");
#endif

    switch (ctx->pc) {
        case 0x325d40u: goto label_325d40;
        case 0x325d50u: goto label_325d50;
        case 0x325d6cu: goto label_325d6c;
        case 0x325d74u: goto label_325d74;
        case 0x325d7cu: goto label_325d7c;
        case 0x325d84u: goto label_325d84;
        case 0x325db8u: goto label_325db8;
        default: break;
    }

    ctx->pc = 0x325d30u;

    // 0x325d30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x325d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x325d34: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x325d34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x325d38: 0xc0911ac  jal         func_2446B0
    ctx->pc = 0x325D38u;
    SET_GPR_U32(ctx, 31, 0x325D40u);
    ctx->pc = 0x325D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325D38u;
    // 0x325d3c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2446B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2446B0u, 0x325D38u, 0x325D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325D40u;
label_325d40:
    // 0x325d40: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x325D40u;
    {
        const bool branch_taken_0x325d40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x325d40) {
            ctx->pc = 0x325D44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x325D40u;
            // 0x325d44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x325D50u;
            goto label_325d50;
        }
    }
    ctx->pc = 0x325D48u;
    // 0x325d48: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x325D48u;
    {
        const bool branch_taken_0x325d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x325D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x325D48u;
        // 0x325d4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x325d48) {
            ctx->pc = 0x325DC4u;
            goto label_325dc4;
        }
    }
    ctx->pc = 0x325D50u;
label_325d50:
    // 0x325d50: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x325d50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x325d54: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x325d54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x325d58: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x325d58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x325d5c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x325d5cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x325d60: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x325d60u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x325d64: 0xc098e04  jal         func_263810
    ctx->pc = 0x325D64u;
    SET_GPR_U32(ctx, 31, 0x325D6Cu);
    ctx->pc = 0x325D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325D64u;
    // 0x325d68: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263810u, 0x325D64u, 0x325D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325D6Cu;
label_325d6c:
    // 0x325d6c: 0xc0c5ca4  jal         func_317290
    ctx->pc = 0x325D6Cu;
    SET_GPR_U32(ctx, 31, 0x325D74u);
    ctx->pc = 0x317290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317290u, 0x325D6Cu, 0x325D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325D74u;
label_325d74:
    // 0x325d74: 0xc0c7230  jal         func_31C8C0
    ctx->pc = 0x325D74u;
    SET_GPR_U32(ctx, 31, 0x325D7Cu);
    ctx->pc = 0x31C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C8C0u, 0x325D74u, 0x325D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325D7Cu;
label_325d7c:
    // 0x325d7c: 0xc0c5af0  jal         func_316BC0
    ctx->pc = 0x325D7Cu;
    SET_GPR_U32(ctx, 31, 0x325D84u);
    ctx->pc = 0x316BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316BC0u, 0x325D7Cu, 0x325D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325D84u;
label_325d84:
    // 0x325d84: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x325d84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x325d88: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x325d88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x325d8c: 0x8c42cdf4  lw          $v0, -0x320C($v0)
    ctx->pc = 0x325d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5CCDF4u));
    // 0x325d90: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x325D90u;
    {
        const bool branch_taken_0x325d90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x325d90) {
            ctx->pc = 0x325D94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x325D90u;
            // 0x325d94: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x325DA0u;
            goto label_325da0;
        }
    }
    ctx->pc = 0x325D98u;
    // 0x325d98: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x325d98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x325d9c: 0x9042cdf1  lbu         $v0, -0x320F($v0)
    ctx->pc = 0x325d9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5CCDF1u));
label_325da0:
    // 0x325da0: 0x3c04005d  lui         $a0, 0x5D
    ctx->pc = 0x325da0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
    // 0x325da4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x325da4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x325da8: 0x2484cdf0  addiu       $a0, $a0, -0x3210
    ctx->pc = 0x325da8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954480));
    // 0x325dac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x325dacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x325db0: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x325DB0u;
    SET_GPR_U32(ctx, 31, 0x325DB8u);
    ctx->pc = 0x325DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325DB0u;
    // 0x325db4: 0x24062364  addiu       $a2, $zero, 0x2364 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9060));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x325DB0u, 0x325DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325DB8u;
label_325db8:
    // 0x325db8: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x325db8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
    // 0x325dbc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x325dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x325dc0: 0xa070cdf1  sb          $s0, -0x320F($v1)
    ctx->pc = 0x325dc0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x5CCDF1u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5CCDF1u, _value); } while (0);
label_325dc4:
    // 0x325dc4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x325dc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x325dc8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x325dc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x325dcc: 0x3e00008  jr          $ra
    ctx->pc = 0x325DCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x325DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x325DCCu;
        // 0x325dd0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x325DCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x325DD4u;
    // 0x325dd4: 0x0  nop
    ctx->pc = 0x325dd4u;
    // NOP
    // 0x325dd8: 0x0  nop
    ctx->pc = 0x325dd8u;
    // NOP
    // 0x325ddc: 0x0  nop
    ctx->pc = 0x325ddcu;
    // NOP
    ctx->pc = 0x325de0u;
}

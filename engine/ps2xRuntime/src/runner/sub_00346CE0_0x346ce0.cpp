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

// Function: sub_00346CE0
// Address: 0x346ce0 - 0x346d50
void sub_00346CE0_0x346ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00346CE0_0x346ce0");
#endif

    switch (ctx->pc) {
        case 0x346d00u: goto label_346d00;
        case 0x346d10u: goto label_346d10;
        case 0x346d20u: goto label_346d20;
        case 0x346d30u: goto label_346d30;
        default: break;
    }

    ctx->pc = 0x346ce0u;

    // 0x346ce0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x346ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x346ce4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x346ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x346ce8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x346ce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x346cec: 0x27a6003c  addiu       $a2, $sp, 0x3C
    ctx->pc = 0x346cecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x346cf0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x346cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x346cf4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x346cf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346cf8: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x346CF8u;
    SET_GPR_U32(ctx, 31, 0x346D00u);
    ctx->pc = 0x346CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346CF8u;
    // 0x346cfc: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x346CF8u, 0x346D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346D00u;
label_346d00:
    // 0x346d00: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x346d00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x346d04: 0x9205000a  lbu         $a1, 0xA($s0)
    ctx->pc = 0x346d04u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x346d08: 0xc0c29dc  jal         func_30A770
    ctx->pc = 0x346D08u;
    SET_GPR_U32(ctx, 31, 0x346D10u);
    ctx->pc = 0x346D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346D08u;
    // 0x346d0c: 0x3c060100  lui         $a2, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)256 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A770u, 0x346D08u, 0x346D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346D10u;
label_346d10:
    // 0x346d10: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x346d10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346d14: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x346d14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x346d18: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x346D18u;
    SET_GPR_U32(ctx, 31, 0x346D20u);
    ctx->pc = 0x346D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346D18u;
    // 0x346d1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x346D18u, 0x346D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346D20u;
label_346d20:
    // 0x346d20: 0x2404007e  addiu       $a0, $zero, 0x7E
    ctx->pc = 0x346d20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 126));
    // 0x346d24: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x346d24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x346d28: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x346D28u;
    SET_GPR_U32(ctx, 31, 0x346D30u);
    ctx->pc = 0x346D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346D28u;
    // 0x346d2c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x346D28u, 0x346D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346D30u;
label_346d30:
    // 0x346d30: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x346d30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x346d34: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x346d34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x346d38: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x346d38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x346d3c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x346d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x346d40: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x346d40u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x346d44: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x346d44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346d48: 0x3e00008  jr          $ra
    ctx->pc = 0x346D48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x346D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346D48u;
        // 0x346d4c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x346D48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x346D50u;
}

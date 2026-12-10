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

// Function: sub_00346C00
// Address: 0x346c00 - 0x346c70
void sub_00346C00_0x346c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00346C00_0x346c00");
#endif

    switch (ctx->pc) {
        case 0x346c20u: goto label_346c20;
        case 0x346c30u: goto label_346c30;
        case 0x346c40u: goto label_346c40;
        case 0x346c50u: goto label_346c50;
        default: break;
    }

    ctx->pc = 0x346c00u;

    // 0x346c00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x346c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x346c04: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x346c04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x346c08: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x346c08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x346c0c: 0x27a6003c  addiu       $a2, $sp, 0x3C
    ctx->pc = 0x346c0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x346c10: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x346c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x346c14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x346c14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346c18: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x346C18u;
    SET_GPR_U32(ctx, 31, 0x346C20u);
    ctx->pc = 0x346C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346C18u;
    // 0x346c1c: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x346C18u, 0x346C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346C20u;
label_346c20:
    // 0x346c20: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x346c20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x346c24: 0x9205000a  lbu         $a1, 0xA($s0)
    ctx->pc = 0x346c24u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x346c28: 0xc0c29dc  jal         func_30A770
    ctx->pc = 0x346C28u;
    SET_GPR_U32(ctx, 31, 0x346C30u);
    ctx->pc = 0x346C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346C28u;
    // 0x346c2c: 0x3c060400  lui         $a2, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1024 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A770u, 0x346C28u, 0x346C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346C30u;
label_346c30:
    // 0x346c30: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x346c30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346c34: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x346c34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x346c38: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x346C38u;
    SET_GPR_U32(ctx, 31, 0x346C40u);
    ctx->pc = 0x346C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346C38u;
    // 0x346c3c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x346C38u, 0x346C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346C40u;
label_346c40:
    // 0x346c40: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x346c40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x346c44: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x346c44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x346c48: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x346C48u;
    SET_GPR_U32(ctx, 31, 0x346C50u);
    ctx->pc = 0x346C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346C48u;
    // 0x346c4c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x346C48u, 0x346C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346C50u;
label_346c50:
    // 0x346c50: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x346c50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x346c54: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x346c54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x346c58: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x346c58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x346c5c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x346c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x346c60: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x346c60u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x346c64: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x346c64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346c68: 0x3e00008  jr          $ra
    ctx->pc = 0x346C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x346C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346C68u;
        // 0x346c6c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x346C68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x346C70u;
}

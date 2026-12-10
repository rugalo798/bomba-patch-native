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

// Function: sub_00132AD0
// Address: 0x132ad0 - 0x132b50
void sub_00132AD0_0x132ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00132AD0_0x132ad0");
#endif

    switch (ctx->pc) {
        case 0x132ae4u: goto label_132ae4;
        case 0x132b18u: goto label_132b18;
        case 0x132b30u: goto label_132b30;
        default: break;
    }

    ctx->pc = 0x132ad0u;

    // 0x132ad0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x132ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x132ad4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x132ad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x132ad8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x132ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x132adc: 0xc043d08  jal         func_10F420
    ctx->pc = 0x132ADCu;
    SET_GPR_U32(ctx, 31, 0x132AE4u);
    ctx->pc = 0x132AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132ADCu;
    // 0x132ae0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x132ADCu, 0x132AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132AE4u;
label_132ae4:
    // 0x132ae4: 0x3c021001  lui         $v0, 0x1001
    ctx->pc = 0x132ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4097 << 16));
    // 0x132ae8: 0x3c03fffe  lui         $v1, 0xFFFE
    ctx->pc = 0x132ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65534 << 16));
    // 0x132aec: 0x8c46f520  lw          $a2, -0xAE0($v0)
    ctx->pc = 0x132aecu;
    SET_GPR_S32(ctx, 6, (int32_t)runtime->Load32(rdram, ctx, 0x1000F520u)); // MMIO: 0x1000f520
    // 0x132af0: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x132af0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x132af4: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x132af4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x132af8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x132af8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x132afc: 0xc52825  or          $a1, $a2, $a1
    ctx->pc = 0x132afcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x132b00: 0xac45f590  sw          $a1, -0xA70($v0)
    ctx->pc = 0x132b00u;
    runtime->Store32(rdram, ctx, 0x1000F590u, GPR_U32(ctx, 5)); // MMIO: 0x1000f590
    // 0x132b04: 0xac44b400  sw          $a0, -0x4C00($v0)
    ctx->pc = 0x132b04u;
    runtime->Store32(rdram, ctx, 0x1000B400u, GPR_U32(ctx, 4)); // MMIO: 0x1000b400
    // 0x132b08: 0x8c44f520  lw          $a0, -0xAE0($v0)
    ctx->pc = 0x132b08u;
    SET_GPR_S32(ctx, 4, (int32_t)runtime->Load32(rdram, ctx, 0x1000F520u)); // MMIO: 0x1000f520
    // 0x132b0c: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x132b0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x132b10: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x132B10u;
    SET_GPR_U32(ctx, 31, 0x132B18u);
    ctx->pc = 0x132B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132B10u;
    // 0x132b14: 0xac43f590  sw          $v1, -0xA70($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294964624), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x132B10u, 0x132B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132B18u;
label_132b18:
    // 0x132b18: 0x3c021001  lui         $v0, 0x1001
    ctx->pc = 0x132b18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4097 << 16));
    // 0x132b1c: 0xac40b420  sw          $zero, -0x4BE0($v0)
    ctx->pc = 0x132b1cu;
    runtime->Store32(rdram, ctx, 0x1000B420u, GPR_U32(ctx, 0)); // MMIO: 0x1000b420
    // 0x132b20: 0xac40b410  sw          $zero, -0x4BF0($v0)
    ctx->pc = 0x132b20u;
    runtime->Store32(rdram, ctx, 0x1000B410u, GPR_U32(ctx, 0)); // MMIO: 0x1000b410
    // 0x132b24: 0xac40b430  sw          $zero, -0x4BD0($v0)
    ctx->pc = 0x132b24u;
    runtime->Store32(rdram, ctx, 0x1000B430u, GPR_U32(ctx, 0)); // MMIO: 0x1000b430
    // 0x132b28: 0xc0414dc  jal         func_105370
    ctx->pc = 0x132B28u;
    SET_GPR_U32(ctx, 31, 0x132B30u);
    ctx->pc = 0x132B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132B28u;
    // 0x132b2c: 0x8e040040  lw          $a0, 0x40($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x132B28u, 0x132B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132B30u;
label_132b30:
    // 0x132b30: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x132b30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x132b34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x132b34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x132b38: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x132b38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x132b3c: 0x3e00008  jr          $ra
    ctx->pc = 0x132B3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x132B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132B3Cu;
        // 0x132b40: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132B3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x132B44u;
    // 0x132b44: 0x0  nop
    ctx->pc = 0x132b44u;
    // NOP
    // 0x132b48: 0x0  nop
    ctx->pc = 0x132b48u;
    // NOP
    // 0x132b4c: 0x0  nop
    ctx->pc = 0x132b4cu;
    // NOP
    ctx->pc = 0x132b50u;
}

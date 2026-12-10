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

// Function: sub_001A19B0
// Address: 0x1a19b0 - 0x1a1a40
void sub_001A19B0_0x1a19b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A19B0_0x1a19b0");
#endif

    switch (ctx->pc) {
        case 0x1a1a18u: goto label_1a1a18;
        default: break;
    }

    ctx->pc = 0x1a19b0u;

    // 0x1a19b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a19b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a19b4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1a19b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1a19b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a19b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a19bc: 0x244200c0  addiu       $v0, $v0, 0xC0
    ctx->pc = 0x1a19bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 192));
    // 0x1a19c0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a19c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a19c4: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x1a19c4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a19c8: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1a19c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1a19cc: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x1a19ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a19d0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1a19d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a19d4: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x1A19D4u;
    {
        const bool branch_taken_0x1a19d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a19d4) {
            ctx->pc = 0x1A1A10u;
            goto label_1a1a10;
        }
    }
    ctx->pc = 0x1A19DCu;
    // 0x1a19dc: 0x28a10023  slti        $at, $a1, 0x23
    ctx->pc = 0x1a19dcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)35) ? 1 : 0);
    // 0x1a19e0: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x1A19E0u;
    {
        const bool branch_taken_0x1a19e0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a19e0) {
            ctx->pc = 0x1A1A10u;
            goto label_1a1a10;
        }
    }
    ctx->pc = 0x1A19E8u;
    // 0x1a19e8: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A19E8u;
    {
        const bool branch_taken_0x1a19e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a19e8) {
            ctx->pc = 0x1A1A10u;
            goto label_1a1a10;
        }
    }
    ctx->pc = 0x1A19F0u;
    // 0x1a19f0: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x1a19f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x1a19f4: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x1a19f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1a19f8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1a19f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1a19fc: 0xa0620002  sb          $v0, 0x2($v1)
    ctx->pc = 0x1a19fcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a1a00: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a1a00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a1a04: 0x1c400002  bgtz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A1A04u;
    {
        const bool branch_taken_0x1a1a04 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x1a1a04) {
            ctx->pc = 0x1A1A10u;
            goto label_1a1a10;
        }
    }
    ctx->pc = 0x1A1A0Cu;
    // 0x1a1a0c: 0xa0600002  sb          $zero, 0x2($v1)
    ctx->pc = 0x1a1a0cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 0));
label_1a1a10:
    // 0x1a1a10: 0xc068694  jal         func_1A1A50
    ctx->pc = 0x1A1A10u;
    SET_GPR_U32(ctx, 31, 0x1A1A18u);
    ctx->pc = 0x1A1A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1A50u, 0x1A1A10u, 0x1A1A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1A18u;
label_1a1a18:
    // 0x1a1a18: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x1a1a18u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1a1a1c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1a1a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1a1a20: 0xa0430002  sb          $v1, 0x2($v0)
    ctx->pc = 0x1a1a20u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x1a1a24: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1a1a24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1a1a28: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a1a28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a1a2c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a1a2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a1a30: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1A30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1A30u;
        // 0x1a1a34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1A30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1A38u;
    // 0x1a1a38: 0x0  nop
    ctx->pc = 0x1a1a38u;
    // NOP
    // 0x1a1a3c: 0x0  nop
    ctx->pc = 0x1a1a3cu;
    // NOP
    ctx->pc = 0x1a1a40u;
}

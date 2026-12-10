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

// Function: sub_001A4CF0
// Address: 0x1a4cf0 - 0x1a4d90
void sub_001A4CF0_0x1a4cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A4CF0_0x1a4cf0");
#endif

    switch (ctx->pc) {
        case 0x1a4d54u: goto label_1a4d54;
        default: break;
    }

    ctx->pc = 0x1a4cf0u;

    // 0x1a4cf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a4cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a4cf4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1a4cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1a4cf8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a4cf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a4cfc: 0x244217d0  addiu       $v0, $v0, 0x17D0
    ctx->pc = 0x1a4cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6096));
    // 0x1a4d00: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a4d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a4d04: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x1a4d04u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a4d08: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1a4d08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1a4d0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a4d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a4d10: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1a4d10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a4d14: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1A4D14u;
    {
        const bool branch_taken_0x1a4d14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4D14u;
        // 0x1a4d18: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4d14) {
            ctx->pc = 0x1A4D4Cu;
            goto label_1a4d4c;
        }
    }
    ctx->pc = 0x1A4D1Cu;
    // 0x1a4d1c: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1A4D1Cu;
    {
        const bool branch_taken_0x1a4d1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4d1c) {
            ctx->pc = 0x1A4D4Cu;
            goto label_1a4d4c;
        }
    }
    ctx->pc = 0x1A4D24u;
    // 0x1a4d24: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1a4d24u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1a4d28: 0x9062000a  lbu         $v0, 0xA($v1)
    ctx->pc = 0x1a4d28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x1a4d2c: 0xa3829bd4  sb          $v0, -0x642C($gp)
    ctx->pc = 0x1a4d2cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941652), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a4d30: 0x90620009  lbu         $v0, 0x9($v1)
    ctx->pc = 0x1a4d30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x1a4d34: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1a4d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1a4d38: 0xa0620009  sb          $v0, 0x9($v1)
    ctx->pc = 0x1a4d38u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a4d3c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a4d3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a4d40: 0x1c400002  bgtz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A4D40u;
    {
        const bool branch_taken_0x1a4d40 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x1a4d40) {
            ctx->pc = 0x1A4D4Cu;
            goto label_1a4d4c;
        }
    }
    ctx->pc = 0x1A4D48u;
    // 0x1a4d48: 0xa0600009  sb          $zero, 0x9($v1)
    ctx->pc = 0x1a4d48u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 0));
label_1a4d4c:
    // 0x1a4d4c: 0xc069368  jal         func_1A4DA0
    ctx->pc = 0x1A4D4Cu;
    SET_GPR_U32(ctx, 31, 0x1A4D54u);
    ctx->pc = 0x1A4D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4D4Cu;
    // 0x1a4d50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A4DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4DA0u, 0x1A4D4Cu, 0x1A4D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4D54u;
label_1a4d54:
    // 0x1a4d54: 0x90440009  lbu         $a0, 0x9($v0)
    ctx->pc = 0x1a4d54u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
    // 0x1a4d58: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a4d58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a4d5c: 0x246317d0  addiu       $v1, $v1, 0x17D0
    ctx->pc = 0x1a4d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6096));
    // 0x1a4d60: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1a4d60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1a4d64: 0xa0440009  sb          $a0, 0x9($v0)
    ctx->pc = 0x1a4d64u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 4));
    // 0x1a4d68: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x1a4d68u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a4d6c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1a4d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1a4d70: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1a4d70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1a4d74: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1a4d74u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1a4d78: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a4d78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a4d7c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a4d7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a4d80: 0x3e00008  jr          $ra
    ctx->pc = 0x1A4D80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A4D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4D80u;
        // 0x1a4d84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A4D80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A4D88u;
    // 0x1a4d88: 0x0  nop
    ctx->pc = 0x1a4d88u;
    // NOP
    // 0x1a4d8c: 0x0  nop
    ctx->pc = 0x1a4d8cu;
    // NOP
    ctx->pc = 0x1a4d90u;
}

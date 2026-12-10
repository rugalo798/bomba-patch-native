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

// Function: sub_001DCB40
// Address: 0x1dcb40 - 0x1dcc50
void sub_001DCB40_0x1dcb40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DCB40_0x1dcb40");
#endif

    switch (ctx->pc) {
        case 0x1dcb7cu: goto label_1dcb7c;
        case 0x1dcb90u: goto label_1dcb90;
        case 0x1dcb98u: goto label_1dcb98;
        case 0x1dcba0u: goto label_1dcba0;
        case 0x1dcbb0u: goto label_1dcbb0;
        case 0x1dcbc0u: goto label_1dcbc0;
        case 0x1dcbd8u: goto label_1dcbd8;
        case 0x1dcbe8u: goto label_1dcbe8;
        case 0x1dcbf0u: goto label_1dcbf0;
        case 0x1dcbfcu: goto label_1dcbfc;
        case 0x1dcc0cu: goto label_1dcc0c;
        case 0x1dcc38u: goto label_1dcc38;
        default: break;
    }

    ctx->pc = 0x1dcb40u;

    // 0x1dcb40: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1dcb40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1dcb44: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1dcb44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1dcb48: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1dcb48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1dcb4c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1dcb4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1dcb50: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1dcb50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1dcb54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1dcb54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcb58: 0x52000011  beql        $s0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x1DCB58u;
    {
        const bool branch_taken_0x1dcb58 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dcb58) {
            ctx->pc = 0x1DCB5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DCB58u;
            // 0x1dcb5c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DCBA0u;
            goto label_1dcba0;
        }
    }
    ctx->pc = 0x1DCB60u;
    // 0x1dcb60: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1dcb60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1dcb64: 0x8c51aba0  lw          $s1, -0x5460($v0)
    ctx->pc = 0x1dcb64u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x50ABA0u));
    // 0x1dcb68: 0x5220000b  beql        $s1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1DCB68u;
    {
        const bool branch_taken_0x1dcb68 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dcb68) {
            ctx->pc = 0x1DCB6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DCB68u;
            // 0x1dcb6c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DCB98u;
            goto label_1dcb98;
        }
    }
    ctx->pc = 0x1DCB70u;
    // 0x1dcb70: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1dcb70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1dcb74: 0x12200016  beqz        $s1, . + 4 + (0x16 << 2)
    ctx->pc = 0x1DCB74u;
    {
        const bool branch_taken_0x1dcb74 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCB74u;
        // 0x1dcb78: 0x8c52aba4  lw          $s2, -0x545C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294945700)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcb74) {
            ctx->pc = 0x1DCBD0u;
            goto label_1dcbd0;
        }
    }
    ctx->pc = 0x1DCB7Cu;
label_1dcb7c:
    // 0x1dcb7c: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x1dcb7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1dcb80: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x1DCB80u;
    {
        const bool branch_taken_0x1dcb80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dcb80) {
            ctx->pc = 0x1DCBC0u;
            goto label_1dcbc0;
        }
    }
    ctx->pc = 0x1DCB88u;
    // 0x1dcb88: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x1DCB88u;
    SET_GPR_U32(ctx, 31, 0x1DCB90u);
    ctx->pc = 0x1DCB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCB88u;
    // 0x1dcb8c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x1DCB88u, 0x1DCB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCB90u;
label_1dcb90:
    // 0x1dcb90: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1DCB90u;
    {
        const bool branch_taken_0x1dcb90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dcb90) {
            ctx->pc = 0x1DCBC0u;
            goto label_1dcbc0;
        }
    }
    ctx->pc = 0x1DCB98u;
label_1dcb98:
    // 0x1dcb98: 0x1240000f  beqz        $s2, . + 4 + (0xF << 2)
    ctx->pc = 0x1DCB98u;
    {
        const bool branch_taken_0x1dcb98 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dcb98) {
            ctx->pc = 0x1DCBD8u;
            goto label_1dcbd8;
        }
    }
    ctx->pc = 0x1DCBA0u;
label_1dcba0:
    // 0x1dcba0: 0x56400003  bnel        $s2, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DCBA0u;
    {
        const bool branch_taken_0x1dcba0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dcba0) {
            ctx->pc = 0x1DCBA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DCBA0u;
            // 0x1dcba4: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DCBB0u;
            goto label_1dcbb0;
        }
    }
    ctx->pc = 0x1DCBA8u;
    // 0x1dcba8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1DCBA8u;
    {
        const bool branch_taken_0x1dcba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCBA8u;
        // 0x1dcbac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcba8) {
            ctx->pc = 0x1DCBB8u;
            goto label_1dcbb8;
        }
    }
    ctx->pc = 0x1DCBB0u;
label_1dcbb0:
    // 0x1dcbb0: 0x2107c  dsll32      $v0, $v0, 1
    ctx->pc = 0x1dcbb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 1));
    // 0x1dcbb4: 0x2107e  dsrl32      $v0, $v0, 1
    ctx->pc = 0x1dcbb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 1));
label_1dcbb8:
    // 0x1dcbb8: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1DCBB8u;
    {
        const bool branch_taken_0x1dcbb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCBB8u;
        // 0x1dcbbc: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcbb8) {
            ctx->pc = 0x1DCC38u;
            goto label_1dcc38;
        }
    }
    ctx->pc = 0x1DCBC0u;
label_1dcbc0:
    // 0x1dcbc0: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x1dcbc0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x1dcbc4: 0x1620ffed  bnez        $s1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1DCBC4u;
    {
        const bool branch_taken_0x1dcbc4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DCBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCBC4u;
        // 0x1dcbc8: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcbc4) {
            ctx->pc = 0x1DCB7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dcb7c;
        }
    }
    ctx->pc = 0x1DCBCCu;
    // 0x1dcbcc: 0x0  nop
    ctx->pc = 0x1dcbccu;
    // NOP
label_1dcbd0:
    // 0x1dcbd0: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x1DCBD0u;
    {
        const bool branch_taken_0x1dcbd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCBD0u;
        // 0x1dcbd4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcbd0) {
            ctx->pc = 0x1DCB98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dcb98;
        }
    }
    ctx->pc = 0x1DCBD8u;
label_1dcbd8:
    // 0x1dcbd8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1dcbd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1dcbdc: 0x8c51aba8  lw          $s1, -0x5458($v0)
    ctx->pc = 0x1dcbdcu;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x50ABA8u));
    // 0x1dcbe0: 0x52200011  beql        $s1, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x1DCBE0u;
    {
        const bool branch_taken_0x1dcbe0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dcbe0) {
            ctx->pc = 0x1DCBE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DCBE0u;
            // 0x1dcbe4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DCC28u;
            goto label_1dcc28;
        }
    }
    ctx->pc = 0x1DCBE8u;
label_1dcbe8:
    // 0x1dcbe8: 0x8e320008  lw          $s2, 0x8($s1)
    ctx->pc = 0x1dcbe8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1dcbec: 0x0  nop
    ctx->pc = 0x1dcbecu;
    // NOP
label_1dcbf0:
    // 0x1dcbf0: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x1dcbf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1dcbf4: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x1DCBF4u;
    SET_GPR_U32(ctx, 31, 0x1DCBFCu);
    ctx->pc = 0x1DCBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCBF4u;
    // 0x1dcbf8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x1DCBF4u, 0x1DCBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCBFCu;
label_1dcbfc:
    // 0x1dcbfc: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DCBFCu;
    {
        const bool branch_taken_0x1dcbfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dcbfc) {
            ctx->pc = 0x1DCC00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DCBFCu;
            // 0x1dcc00: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DCC0Cu;
            goto label_1dcc0c;
        }
    }
    ctx->pc = 0x1DCC04u;
    // 0x1dcc04: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1DCC04u;
    {
        const bool branch_taken_0x1dcc04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dcc04) {
            ctx->pc = 0x1DCC28u;
            goto label_1dcc28;
        }
    }
    ctx->pc = 0x1DCC0Cu;
label_1dcc0c:
    // 0x1dcc0c: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x1dcc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1dcc10: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1DCC10u;
    {
        const bool branch_taken_0x1dcc10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dcc10) {
            ctx->pc = 0x1DCBF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dcbf0;
        }
    }
    ctx->pc = 0x1DCC18u;
    // 0x1dcc18: 0x8e310004  lw          $s1, 0x4($s1)
    ctx->pc = 0x1dcc18u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1dcc1c: 0x1620fff2  bnez        $s1, . + 4 + (-0xE << 2)
    ctx->pc = 0x1DCC1Cu;
    {
        const bool branch_taken_0x1dcc1c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dcc1c) {
            ctx->pc = 0x1DCBE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dcbe8;
        }
    }
    ctx->pc = 0x1DCC24u;
    // 0x1dcc24: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1dcc24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1dcc28:
    // 0x1dcc28: 0x5240ffdd  beql        $s2, $zero, . + 4 + (-0x23 << 2)
    ctx->pc = 0x1DCC28u;
    {
        const bool branch_taken_0x1dcc28 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dcc28) {
            ctx->pc = 0x1DCC2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DCC28u;
            // 0x1dcc2c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DCBA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dcba0;
        }
    }
    ctx->pc = 0x1DCC30u;
    // 0x1dcc30: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x1DCC30u;
    {
        const bool branch_taken_0x1dcc30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dcc30) {
            ctx->pc = 0x1DCBA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dcba0;
        }
    }
    ctx->pc = 0x1DCC38u;
label_1dcc38:
    // 0x1dcc38: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1dcc38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dcc3c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1dcc3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dcc40: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dcc40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dcc44: 0x3e00008  jr          $ra
    ctx->pc = 0x1DCC44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DCC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCC44u;
        // 0x1dcc48: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DCC44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DCC4Cu;
    // 0x1dcc4c: 0x0  nop
    ctx->pc = 0x1dcc4cu;
    // NOP
    ctx->pc = 0x1dcc50u;
}

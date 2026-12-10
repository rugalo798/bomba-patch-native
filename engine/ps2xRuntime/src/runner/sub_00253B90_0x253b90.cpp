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

// Function: sub_00253B90
// Address: 0x253b90 - 0x253cb0
void sub_00253B90_0x253b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00253B90_0x253b90");
#endif

    switch (ctx->pc) {
        case 0x253bc0u: goto label_253bc0;
        case 0x253bdcu: goto label_253bdc;
        case 0x253be8u: goto label_253be8;
        case 0x253bf0u: goto label_253bf0;
        case 0x253bfcu: goto label_253bfc;
        case 0x253c24u: goto label_253c24;
        case 0x253c34u: goto label_253c34;
        case 0x253c7cu: goto label_253c7c;
        case 0x253c84u: goto label_253c84;
        case 0x253c8cu: goto label_253c8c;
        case 0x253c94u: goto label_253c94;
        case 0x253ca0u: goto label_253ca0;
        default: break;
    }

    ctx->pc = 0x253b90u;

    // 0x253b90: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x253b90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x253b94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x253b94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253b98: 0x2484cb50  addiu       $a0, $a0, -0x34B0
    ctx->pc = 0x253b98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953808));
    // 0x253b9c: 0x806fbc0  j           func_1BEF00
    ctx->pc = 0x253B9Cu;
    ctx->pc = 0x253BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253B9Cu;
    // 0x253ba0: 0x24060084  addiu       $a2, $zero, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    sub_001BEF00_0x1bef00(rdram, ctx, runtime); return;
    ctx->pc = 0x253BA4u;
    // 0x253ba4: 0x0  nop
    ctx->pc = 0x253ba4u;
    // NOP
    // 0x253ba8: 0x0  nop
    ctx->pc = 0x253ba8u;
    // NOP
    // 0x253bac: 0x0  nop
    ctx->pc = 0x253bacu;
    // NOP
    // 0x253bb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x253bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x253bb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x253bb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x253bb8: 0xc093d18  jal         func_24F460
    ctx->pc = 0x253BB8u;
    SET_GPR_U32(ctx, 31, 0x253BC0u);
    ctx->pc = 0x24F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F460u, 0x253BB8u, 0x253BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253BC0u;
label_253bc0:
    // 0x253bc0: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x253BC0u;
    {
        const bool branch_taken_0x253bc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x253bc0) {
            ctx->pc = 0x253CA0u;
            goto label_253ca0;
        }
    }
    ctx->pc = 0x253BC8u;
    // 0x253bc8: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x253bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x253bcc: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x253bccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x253bd0: 0x2484cbf0  addiu       $a0, $a0, -0x3410
    ctx->pc = 0x253bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953968));
    // 0x253bd4: 0xc09546c  jal         func_2551B0
    ctx->pc = 0x253BD4u;
    SET_GPR_U32(ctx, 31, 0x253BDCu);
    ctx->pc = 0x253BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253BD4u;
    // 0x253bd8: 0x24a5cbf4  addiu       $a1, $a1, -0x340C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953972));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2551B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2551B0u, 0x253BD4u, 0x253BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253BDCu;
label_253bdc:
    // 0x253bdc: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x253bdcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x253be0: 0xc093d5c  jal         func_24F570
    ctx->pc = 0x253BE0u;
    SET_GPR_U32(ctx, 31, 0x253BE8u);
    ctx->pc = 0x253BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253BE0u;
    // 0x253be4: 0x2484cbf8  addiu       $a0, $a0, -0x3408 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F570u, 0x253BE0u, 0x253BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253BE8u;
label_253be8:
    // 0x253be8: 0xc093670  jal         func_24D9C0
    ctx->pc = 0x253BE8u;
    SET_GPR_U32(ctx, 31, 0x253BF0u);
    ctx->pc = 0x24D9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D9C0u, 0x253BE8u, 0x253BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253BF0u;
label_253bf0:
    // 0x253bf0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x253bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x253bf4: 0xc09368c  jal         func_24DA30
    ctx->pc = 0x253BF4u;
    SET_GPR_U32(ctx, 31, 0x253BFCu);
    ctx->pc = 0x253BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253BF4u;
    // 0x253bf8: 0xa062cbfd  sb          $v0, -0x3403($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 4294953981), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DA30u, 0x253BF4u, 0x253BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253BFCu;
label_253bfc:
    // 0x253bfc: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x253bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x253c00: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x253c00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x253c04: 0xa082cbfc  sb          $v0, -0x3404($a0)
    ctx->pc = 0x253c04u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x56CBFCu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x56CBFCu, _value); } while (0);
    // 0x253c08: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x253c08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x253c0c: 0x9064cbfd  lbu         $a0, -0x3403($v1)
    ctx->pc = 0x253c0cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x56CBFDu));
    // 0x253c10: 0x9042cbfc  lbu         $v0, -0x3404($v0)
    ctx->pc = 0x253c10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x56CBFCu));
    // 0x253c14: 0x5082001b  beql        $a0, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x253C14u;
    {
        const bool branch_taken_0x253c14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x253c14) {
            ctx->pc = 0x253C18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x253C14u;
            // 0x253c18: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x253C84u;
            goto label_253c84;
        }
    }
    ctx->pc = 0x253C1Cu;
    // 0x253c1c: 0xc0936c4  jal         func_24DB10
    ctx->pc = 0x253C1Cu;
    SET_GPR_U32(ctx, 31, 0x253C24u);
    ctx->pc = 0x253C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253C1Cu;
    // 0x253c20: 0x27a5001c  addiu       $a1, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DB10u, 0x253C1Cu, 0x253C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253C24u;
label_253c24:
    // 0x253c24: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x253c24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x253c28: 0x9044cbfc  lbu         $a0, -0x3404($v0)
    ctx->pc = 0x253c28u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x56CBFCu));
    // 0x253c2c: 0xc0936c4  jal         func_24DB10
    ctx->pc = 0x253C2Cu;
    SET_GPR_U32(ctx, 31, 0x253C34u);
    ctx->pc = 0x253C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253C2Cu;
    // 0x253c30: 0x27a50018  addiu       $a1, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DB10u, 0x253C2Cu, 0x253C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253C34u;
label_253c34:
    // 0x253c34: 0x93a3001c  lbu         $v1, 0x1C($sp)
    ctx->pc = 0x253c34u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x253c38: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x253c38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x253c3c: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x253C3Cu;
    {
        const bool branch_taken_0x253c3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x253c3c) {
            ctx->pc = 0x253C94u;
            goto label_253c94;
        }
    }
    ctx->pc = 0x253C44u;
    // 0x253c44: 0x93a3001d  lbu         $v1, 0x1D($sp)
    ctx->pc = 0x253c44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 29)));
    // 0x253c48: 0x93a20019  lbu         $v0, 0x19($sp)
    ctx->pc = 0x253c48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 25)));
    // 0x253c4c: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x253C4Cu;
    {
        const bool branch_taken_0x253c4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x253c4c) {
            ctx->pc = 0x253C94u;
            goto label_253c94;
        }
    }
    ctx->pc = 0x253C54u;
    // 0x253c54: 0x93a3001e  lbu         $v1, 0x1E($sp)
    ctx->pc = 0x253c54u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 30)));
    // 0x253c58: 0x93a2001a  lbu         $v0, 0x1A($sp)
    ctx->pc = 0x253c58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 26)));
    // 0x253c5c: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x253C5Cu;
    {
        const bool branch_taken_0x253c5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x253c5c) {
            ctx->pc = 0x253C94u;
            goto label_253c94;
        }
    }
    ctx->pc = 0x253C64u;
    // 0x253c64: 0x93a3001f  lbu         $v1, 0x1F($sp)
    ctx->pc = 0x253c64u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 31)));
    // 0x253c68: 0x93a2001b  lbu         $v0, 0x1B($sp)
    ctx->pc = 0x253c68u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 27)));
    // 0x253c6c: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x253C6Cu;
    {
        const bool branch_taken_0x253c6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x253c6c) {
            ctx->pc = 0x253C94u;
            goto label_253c94;
        }
    }
    ctx->pc = 0x253C74u;
    // 0x253c74: 0xc094e50  jal         func_253940
    ctx->pc = 0x253C74u;
    SET_GPR_U32(ctx, 31, 0x253C7Cu);
    ctx->pc = 0x253C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253C74u;
    // 0x253c78: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x253940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x253940u, 0x253C74u, 0x253C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253C7Cu;
label_253c7c:
    // 0x253c7c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x253C7Cu;
    {
        const bool branch_taken_0x253c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253C7Cu;
        // 0x253c80: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253c7c) {
            ctx->pc = 0x253CA4u;
            goto label_253ca4;
        }
    }
    ctx->pc = 0x253C84u;
label_253c84:
    // 0x253c84: 0xc094e50  jal         func_253940
    ctx->pc = 0x253C84u;
    SET_GPR_U32(ctx, 31, 0x253C8Cu);
    ctx->pc = 0x253940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x253940u, 0x253C84u, 0x253C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253C8Cu;
label_253c8c:
    // 0x253c8c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x253C8Cu;
    {
        const bool branch_taken_0x253c8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x253c8c) {
            ctx->pc = 0x253CA0u;
            goto label_253ca0;
        }
    }
    ctx->pc = 0x253C94u;
label_253c94:
    // 0x253c94: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x253c94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x253c98: 0xc094e70  jal         func_2539C0
    ctx->pc = 0x253C98u;
    SET_GPR_U32(ctx, 31, 0x253CA0u);
    ctx->pc = 0x253C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253C98u;
    // 0x253c9c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2539C0u, 0x253C98u, 0x253CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253CA0u;
label_253ca0:
    // 0x253ca0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x253ca0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_253ca4:
    // 0x253ca4: 0x3e00008  jr          $ra
    ctx->pc = 0x253CA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x253CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253CA4u;
        // 0x253ca8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x253CA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x253CACu;
    // 0x253cac: 0x0  nop
    ctx->pc = 0x253cacu;
    // NOP
    ctx->pc = 0x253cb0u;
}

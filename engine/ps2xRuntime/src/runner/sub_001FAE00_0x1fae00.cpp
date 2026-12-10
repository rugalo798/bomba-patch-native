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

// Function: sub_001FAE00
// Address: 0x1fae00 - 0x1faed0
void sub_001FAE00_0x1fae00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FAE00_0x1fae00");
#endif

    switch (ctx->pc) {
        case 0x1fae50u: goto label_1fae50;
        case 0x1fae58u: goto label_1fae58;
        case 0x1fae60u: goto label_1fae60;
        case 0x1fae8cu: goto label_1fae8c;
        case 0x1fae94u: goto label_1fae94;
        case 0x1faea0u: goto label_1faea0;
        case 0x1faea8u: goto label_1faea8;
        case 0x1faeb4u: goto label_1faeb4;
        default: break;
    }

    ctx->pc = 0x1fae00u;

    // 0x1fae00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1fae00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1fae04: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1fae04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1fae08: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1fae08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1fae0c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1fae0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1fae10: 0x9063214e  lbu         $v1, 0x214E($v1)
    ctx->pc = 0x1fae10u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57214Eu));
    // 0x1fae14: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FAE14u;
    {
        const bool branch_taken_0x1fae14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fae14) {
            ctx->pc = 0x1FAE18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FAE14u;
            // 0x1fae18: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FAE28u;
            goto label_1fae28;
        }
    }
    ctx->pc = 0x1FAE1Cu;
    // 0x1fae1c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1fae1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1fae20: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1fae20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1fae24: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1fae24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1fae28:
    // 0x1fae28: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1fae28u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1fae2c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1fae2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1fae30: 0x90642140  lbu         $a0, 0x2140($v1)
    ctx->pc = 0x1fae30u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x572140u));
    // 0x1fae34: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1fae34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fae38: 0x1083000e  beq         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x1FAE38u;
    {
        const bool branch_taken_0x1fae38 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fae38) {
            ctx->pc = 0x1FAE74u;
            goto label_1fae74;
        }
    }
    ctx->pc = 0x1FAE40u;
    // 0x1fae40: 0x50800003  beql        $a0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FAE40u;
    {
        const bool branch_taken_0x1fae40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fae40) {
            ctx->pc = 0x1FAE44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FAE40u;
            // 0x1fae44: 0x320400ff  andi        $a0, $s0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FAE50u;
            goto label_1fae50;
        }
    }
    ctx->pc = 0x1FAE48u;
    // 0x1fae48: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1FAE48u;
    {
        const bool branch_taken_0x1fae48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FAE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAE48u;
        // 0x1fae4c: 0x3c030057  lui         $v1, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fae48) {
            ctx->pc = 0x1FAEB4u;
            goto label_1faeb4;
        }
    }
    ctx->pc = 0x1FAE50u;
label_1fae50:
    // 0x1fae50: 0xc06759c  jal         func_19D670
    ctx->pc = 0x1FAE50u;
    SET_GPR_U32(ctx, 31, 0x1FAE58u);
    ctx->pc = 0x19D670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D670u, 0x1FAE50u, 0x1FAE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAE58u;
label_1fae58:
    // 0x1fae58: 0xc066bb0  jal         func_19AEC0
    ctx->pc = 0x1FAE58u;
    SET_GPR_U32(ctx, 31, 0x1FAE60u);
    ctx->pc = 0x19AEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19AEC0u, 0x1FAE58u, 0x1FAE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAE60u;
label_1fae60:
    // 0x1fae60: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1fae60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1fae64: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fae64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fae68: 0x90632140  lbu         $v1, 0x2140($v1)
    ctx->pc = 0x1fae68u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x572140u));
    // 0x1fae6c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1fae6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1fae70: 0xa0432140  sb          $v1, 0x2140($v0)
    ctx->pc = 0x1fae70u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x572140u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572140u, _value); } while (0);
label_1fae74:
    // 0x1fae74: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1fae74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1fae78: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1fae78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1fae7c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FAE7Cu;
    {
        const bool branch_taken_0x1fae7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fae7c) {
            ctx->pc = 0x1FAE8Cu;
            goto label_1fae8c;
        }
    }
    ctx->pc = 0x1FAE84u;
    // 0x1fae84: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1FAE84u;
    {
        const bool branch_taken_0x1fae84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fae84) {
            ctx->pc = 0x1FAEA0u;
            goto label_1faea0;
        }
    }
    ctx->pc = 0x1FAE8Cu;
label_1fae8c:
    // 0x1fae8c: 0xc0669fc  jal         func_19A7F0
    ctx->pc = 0x1FAE8Cu;
    SET_GPR_U32(ctx, 31, 0x1FAE94u);
    ctx->pc = 0x19A7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19A7F0u, 0x1FAE8Cu, 0x1FAE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAE94u;
label_1fae94:
    // 0x1fae94: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1fae94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1fae98: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1FAE98u;
    {
        const bool branch_taken_0x1fae98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FAE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAE98u;
        // 0x1fae9c: 0xa0622154  sb          $v0, 0x2154($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 8532), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fae98) {
            ctx->pc = 0x1FAEB8u;
            goto label_1faeb8;
        }
    }
    ctx->pc = 0x1FAEA0u;
label_1faea0:
    // 0x1faea0: 0xc066a5c  jal         func_19A970
    ctx->pc = 0x1FAEA0u;
    SET_GPR_U32(ctx, 31, 0x1FAEA8u);
    ctx->pc = 0x19A970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19A970u, 0x1FAEA0u, 0x1FAEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAEA8u;
label_1faea8:
    // 0x1faea8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1faea8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1faeac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1FAEACu;
    {
        const bool branch_taken_0x1faeac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FAEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAEACu;
        // 0x1faeb0: 0xa0622154  sb          $v0, 0x2154($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 8532), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1faeac) {
            ctx->pc = 0x1FAEB8u;
            goto label_1faeb8;
        }
    }
    ctx->pc = 0x1FAEB4u;
label_1faeb4:
    // 0x1faeb4: 0xa0602140  sb          $zero, 0x2140($v1)
    ctx->pc = 0x1faeb4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8512), (uint8_t)GPR_U32(ctx, 0));
label_1faeb8:
    // 0x1faeb8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1faeb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1faebc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1faebcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1faec0: 0x3e00008  jr          $ra
    ctx->pc = 0x1FAEC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FAEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAEC0u;
        // 0x1faec4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FAEC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FAEC8u;
    // 0x1faec8: 0x0  nop
    ctx->pc = 0x1faec8u;
    // NOP
    // 0x1faecc: 0x0  nop
    ctx->pc = 0x1faeccu;
    // NOP
    ctx->pc = 0x1faed0u;
}

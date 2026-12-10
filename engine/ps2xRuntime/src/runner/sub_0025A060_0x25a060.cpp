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

// Function: sub_0025A060
// Address: 0x25a060 - 0x25a190
void sub_0025A060_0x25a060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025A060_0x25a060");
#endif

    switch (ctx->pc) {
        case 0x25a070u: goto label_25a070;
        case 0x25a0bcu: goto label_25a0bc;
        case 0x25a15cu: goto label_25a15c;
        default: break;
    }

    ctx->pc = 0x25a060u;

    // 0x25a060: 0x90820014  lbu         $v0, 0x14($a0)
    ctx->pc = 0x25a060u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x25a064: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x25a064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x25a068: 0x3e00008  jr          $ra
    ctx->pc = 0x25A068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25A06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A068u;
        // 0x25a06c: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25A070u;
label_25a070:
    // 0x25a070: 0x90830014  lbu         $v1, 0x14($a0)
    ctx->pc = 0x25a070u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x25a074: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x25a074u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x25a078: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x25a078u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x25a07c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x25a07cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x25a080: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x25a080u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x25a084: 0x90830014  lbu         $v1, 0x14($a0)
    ctx->pc = 0x25a084u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x25a088: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x25a088u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x25a08c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x25a08cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x25a090: 0x2861000a  slti        $at, $v1, 0xA
    ctx->pc = 0x25a090u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x25a094: 0x1020003a  beqz        $at, . + 4 + (0x3A << 2)
    ctx->pc = 0x25A094u;
    {
        const bool branch_taken_0x25a094 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x25a094) {
            ctx->pc = 0x25A180u;
            goto label_25a180;
        }
    }
    ctx->pc = 0x25A09Cu;
    // 0x25a09c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x25a09cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x25a0a0: 0xa32823  subu        $a1, $a1, $v1
    ctx->pc = 0x25a0a0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x25a0a4: 0x2ca10009  sltiu       $at, $a1, 0x9
    ctx->pc = 0x25a0a4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x25a0a8: 0x14200029  bnez        $at, . + 4 + (0x29 << 2)
    ctx->pc = 0x25A0A8u;
    {
        const bool branch_taken_0x25a0a8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x25a0a8) {
            ctx->pc = 0x25A150u;
            goto label_25a150;
        }
    }
    ctx->pc = 0x25A0B0u;
    // 0x25a0b0: 0x2c61000b  sltiu       $at, $v1, 0xB
    ctx->pc = 0x25a0b0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x25a0b4: 0x10200026  beqz        $at, . + 4 + (0x26 << 2)
    ctx->pc = 0x25A0B4u;
    {
        const bool branch_taken_0x25a0b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x25a0b4) {
            ctx->pc = 0x25A150u;
            goto label_25a150;
        }
    }
    ctx->pc = 0x25A0BCu;
label_25a0bc:
    // 0x25a0bc: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x25a0bcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x25a0c0: 0x24650001  addiu       $a1, $v1, 0x1
    ctx->pc = 0x25a0c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x25a0c4: 0x863021  addu        $a2, $a0, $a2
    ctx->pc = 0x25a0c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x25a0c8: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x25a0c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x25a0cc: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x25a0ccu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x25a0d0: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x25a0d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x25a0d4: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x25a0d4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x25a0d8: 0x24650002  addiu       $a1, $v1, 0x2
    ctx->pc = 0x25a0d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x25a0dc: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x25a0dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x25a0e0: 0x24650003  addiu       $a1, $v1, 0x3
    ctx->pc = 0x25a0e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x25a0e4: 0x863021  addu        $a2, $a0, $a2
    ctx->pc = 0x25a0e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x25a0e8: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x25a0e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x25a0ec: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x25a0ecu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x25a0f0: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x25a0f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x25a0f4: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x25a0f4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x25a0f8: 0x24650004  addiu       $a1, $v1, 0x4
    ctx->pc = 0x25a0f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x25a0fc: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x25a0fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x25a100: 0x24650005  addiu       $a1, $v1, 0x5
    ctx->pc = 0x25a100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 5));
    // 0x25a104: 0x863021  addu        $a2, $a0, $a2
    ctx->pc = 0x25a104u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x25a108: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x25a108u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x25a10c: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x25a10cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x25a110: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x25a110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x25a114: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x25a114u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x25a118: 0x24650006  addiu       $a1, $v1, 0x6
    ctx->pc = 0x25a118u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 6));
    // 0x25a11c: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x25a11cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x25a120: 0x24650007  addiu       $a1, $v1, 0x7
    ctx->pc = 0x25a120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 7));
    // 0x25a124: 0x863021  addu        $a2, $a0, $a2
    ctx->pc = 0x25a124u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x25a128: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x25a128u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x25a12c: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x25a12cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x25a130: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x25a130u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x25a134: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x25a134u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x25a138: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x25a138u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x25a13c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x25a13cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x25a140: 0x28650002  slti        $a1, $v1, 0x2
    ctx->pc = 0x25a140u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x25a144: 0x14a0ffdd  bnez        $a1, . + 4 + (-0x23 << 2)
    ctx->pc = 0x25A144u;
    {
        const bool branch_taken_0x25a144 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x25a144) {
            ctx->pc = 0x25A0BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25a0bc;
        }
    }
    ctx->pc = 0x25A14Cu;
    // 0x25a14c: 0x0  nop
    ctx->pc = 0x25a14cu;
    // NOP
label_25a150:
    // 0x25a150: 0x2861000a  slti        $at, $v1, 0xA
    ctx->pc = 0x25a150u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x25a154: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x25A154u;
    {
        const bool branch_taken_0x25a154 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x25a154) {
            ctx->pc = 0x25A180u;
            goto label_25a180;
        }
    }
    ctx->pc = 0x25A15Cu;
label_25a15c:
    // 0x25a15c: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x25a15cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x25a160: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x25a160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x25a164: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x25a164u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x25a168: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x25a168u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x25a16c: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x25a16cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x25a170: 0x2865000a  slti        $a1, $v1, 0xA
    ctx->pc = 0x25a170u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x25a174: 0x14a0fff9  bnez        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x25A174u;
    {
        const bool branch_taken_0x25a174 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x25a174) {
            ctx->pc = 0x25A15Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25a15c;
        }
    }
    ctx->pc = 0x25A17Cu;
    // 0x25a17c: 0x0  nop
    ctx->pc = 0x25a17cu;
    // NOP
label_25a180:
    // 0x25a180: 0x3e00008  jr          $ra
    ctx->pc = 0x25A180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25A188u;
    // 0x25a188: 0x0  nop
    ctx->pc = 0x25a188u;
    // NOP
    // 0x25a18c: 0x0  nop
    ctx->pc = 0x25a18cu;
    // NOP
    ctx->pc = 0x25a190u;
}

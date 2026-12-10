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

// Function: sub_001838A0
// Address: 0x1838a0 - 0x1839c0
void sub_001838A0_0x1838a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001838A0_0x1838a0");
#endif

    switch (ctx->pc) {
        case 0x183904u: goto label_183904;
        case 0x183930u: goto label_183930;
        case 0x183938u: goto label_183938;
        case 0x183954u: goto label_183954;
        case 0x18397cu: goto label_18397c;
        case 0x183984u: goto label_183984;
        case 0x18398cu: goto label_18398c;
        case 0x183994u: goto label_183994;
        case 0x1839b0u: goto label_1839b0;
        default: break;
    }

    ctx->pc = 0x1838a0u;

    // 0x1838a0: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x1838a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1838a4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1838a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1838a8: 0xa0870003  sb          $a3, 0x3($a0)
    ctx->pc = 0x1838a8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 7));
    // 0x1838ac: 0xa0a70003  sb          $a3, 0x3($a1)
    ctx->pc = 0x1838acu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 7));
    // 0x1838b0: 0x8c63fb00  lw          $v1, -0x500($v1)
    ctx->pc = 0x1838b0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFB00u));
    // 0x1838b4: 0x90630005  lbu         $v1, 0x5($v1)
    ctx->pc = 0x1838b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x1838b8: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x1838b8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1838bc: 0x5460001e  bnel        $v1, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x1838BCu;
    {
        const bool branch_taken_0x1838bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1838bc) {
            ctx->pc = 0x1838C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1838BCu;
            // 0x1838c0: 0x24030099  addiu       $v1, $zero, 0x99 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
            ctx->in_delay_slot = false;
            ctx->pc = 0x183938u;
            goto label_183938;
        }
    }
    ctx->pc = 0x1838C4u;
    // 0x1838c4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1838c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1838c8: 0x9063f9c5  lbu         $v1, -0x63B($v1)
    ctx->pc = 0x1838c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x4FF9C5u));
    // 0x1838cc: 0x5460000d  bnel        $v1, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x1838CCu;
    {
        const bool branch_taken_0x1838cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1838cc) {
            ctx->pc = 0x1838D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1838CCu;
            // 0x1838d0: 0x24060067  addiu       $a2, $zero, 0x67 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
            ctx->in_delay_slot = false;
            ctx->pc = 0x183904u;
            goto label_183904;
        }
    }
    ctx->pc = 0x1838D4u;
    // 0x1838d4: 0x24030074  addiu       $v1, $zero, 0x74
    ctx->pc = 0x1838d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x1838d8: 0x24060073  addiu       $a2, $zero, 0x73
    ctx->pc = 0x1838d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x1838dc: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x1838dcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1838e0: 0xa0860001  sb          $a2, 0x1($a0)
    ctx->pc = 0x1838e0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 6));
    // 0x1838e4: 0x24030083  addiu       $v1, $zero, 0x83
    ctx->pc = 0x1838e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
    // 0x1838e8: 0xa0830002  sb          $v1, 0x2($a0)
    ctx->pc = 0x1838e8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x1838ec: 0x240600fe  addiu       $a2, $zero, 0xFE
    ctx->pc = 0x1838ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x1838f0: 0xa0a60000  sb          $a2, 0x0($a1)
    ctx->pc = 0x1838f0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x1838f4: 0x240300f0  addiu       $v1, $zero, 0xF0
    ctx->pc = 0x1838f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x1838f8: 0xa0a70001  sb          $a3, 0x1($a1)
    ctx->pc = 0x1838f8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x1838fc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1838FCu;
    {
        const bool branch_taken_0x1838fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x183900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1838FCu;
        // 0x183900: 0xa0a30002  sb          $v1, 0x2($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1838fc) {
            ctx->pc = 0x183930u;
            goto label_183930;
        }
    }
    ctx->pc = 0x183904u;
label_183904:
    // 0x183904: 0x24030066  addiu       $v1, $zero, 0x66
    ctx->pc = 0x183904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x183908: 0xa0860000  sb          $a2, 0x0($a0)
    ctx->pc = 0x183908u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x18390c: 0xa0830001  sb          $v1, 0x1($a0)
    ctx->pc = 0x18390cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x183910: 0x24060075  addiu       $a2, $zero, 0x75
    ctx->pc = 0x183910u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x183914: 0xa0860002  sb          $a2, 0x2($a0)
    ctx->pc = 0x183914u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 6));
    // 0x183918: 0x24030058  addiu       $v1, $zero, 0x58
    ctx->pc = 0x183918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x18391c: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x18391cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x183920: 0x24040059  addiu       $a0, $zero, 0x59
    ctx->pc = 0x183920u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    // 0x183924: 0x2403004a  addiu       $v1, $zero, 0x4A
    ctx->pc = 0x183924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x183928: 0xa0a40001  sb          $a0, 0x1($a1)
    ctx->pc = 0x183928u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x18392c: 0xa0a30002  sb          $v1, 0x2($a1)
    ctx->pc = 0x18392cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 3));
label_183930:
    // 0x183930: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x183930u;
    {
        const bool branch_taken_0x183930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x183930) {
            ctx->pc = 0x183954u;
            goto label_183954;
        }
    }
    ctx->pc = 0x183938u;
label_183938:
    // 0x183938: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x183938u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x18393c: 0xa0830001  sb          $v1, 0x1($a0)
    ctx->pc = 0x18393cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x183940: 0xa0830002  sb          $v1, 0x2($a0)
    ctx->pc = 0x183940u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x183944: 0xa0a70000  sb          $a3, 0x0($a1)
    ctx->pc = 0x183944u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x183948: 0xa0a70001  sb          $a3, 0x1($a1)
    ctx->pc = 0x183948u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x18394c: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x18394Cu;
    {
        const bool branch_taken_0x18394c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x183950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18394Cu;
        // 0x183950: 0xa0a70002  sb          $a3, 0x2($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18394c) {
            ctx->pc = 0x183930u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_183930;
        }
    }
    ctx->pc = 0x183954u;
label_183954:
    // 0x183954: 0x3e00008  jr          $ra
    ctx->pc = 0x183954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18395Cu;
    // 0x18395c: 0x0  nop
    ctx->pc = 0x18395cu;
    // NOP
    // 0x183960: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x183960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x183964: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x183964u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x183968: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x183968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18396c: 0x8c63fb00  lw          $v1, -0x500($v1)
    ctx->pc = 0x18396cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFB00u));
    // 0x183970: 0x90630013  lbu         $v1, 0x13($v1)
    ctx->pc = 0x183970u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 19)));
    // 0x183974: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x183974u;
    {
        const bool branch_taken_0x183974 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x183978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183974u;
        // 0x183978: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183974) {
            ctx->pc = 0x183984u;
            goto label_183984;
        }
    }
    ctx->pc = 0x18397Cu;
label_18397c:
    // 0x18397c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x18397Cu;
    {
        const bool branch_taken_0x18397c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x183980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18397Cu;
        // 0x183980: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18397c) {
            ctx->pc = 0x183994u;
            goto label_183994;
        }
    }
    ctx->pc = 0x183984u;
label_183984:
    // 0x183984: 0xc0609e0  jal         func_182780
    ctx->pc = 0x183984u;
    SET_GPR_U32(ctx, 31, 0x18398Cu);
    ctx->pc = 0x182780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182780u, 0x183984u, 0x18398Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18398Cu;
label_18398c:
    // 0x18398c: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x18398Cu;
    {
        const bool branch_taken_0x18398c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18398c) {
            ctx->pc = 0x18397Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18397c;
        }
    }
    ctx->pc = 0x183994u;
label_183994:
    // 0x183994: 0x3e00008  jr          $ra
    ctx->pc = 0x183994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x183998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183994u;
        // 0x183998: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18399Cu;
    // 0x18399c: 0x0  nop
    ctx->pc = 0x18399cu;
    // NOP
    // 0x1839a0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1839a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1839a4: 0x8c42fb00  lw          $v0, -0x500($v0)
    ctx->pc = 0x1839a4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFB00u));
    // 0x1839a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1839A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1839ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1839A8u;
        // 0x1839ac: 0x90420011  lbu         $v0, 0x11($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1839A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1839B0u;
label_1839b0:
    // 0x1839b0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1839b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1839b4: 0x8c42fb00  lw          $v0, -0x500($v0)
    ctx->pc = 0x1839b4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFB00u));
    // 0x1839b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1839B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1839BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1839B8u;
        // 0x1839bc: 0x90420010  lbu         $v0, 0x10($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1839B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1839C0u;
}

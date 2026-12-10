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

// Function: sub_001B1AD0
// Address: 0x1b1ad0 - 0x1b1c40
void sub_001B1AD0_0x1b1ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B1AD0_0x1b1ad0");
#endif

    switch (ctx->pc) {
        case 0x1b1af8u: goto label_1b1af8;
        case 0x1b1b38u: goto label_1b1b38;
        case 0x1b1b4cu: goto label_1b1b4c;
        case 0x1b1be0u: goto label_1b1be0;
        case 0x1b1becu: goto label_1b1bec;
        case 0x1b1c00u: goto label_1b1c00;
        case 0x1b1c0cu: goto label_1b1c0c;
        default: break;
    }

    ctx->pc = 0x1b1ad0u;

    // 0x1b1ad0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b1ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b1ad4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b1ad4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1ad8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b1ad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b1adc: 0x2406007c  addiu       $a2, $zero, 0x7C
    ctx->pc = 0x1b1adcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x1b1ae0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b1ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b1ae4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b1ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b1ae8: 0x3c100050  lui         $s0, 0x50
    ctx->pc = 0x1b1ae8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)80 << 16));
    // 0x1b1aec: 0x26102370  addiu       $s0, $s0, 0x2370
    ctx->pc = 0x1b1aecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9072));
    // 0x1b1af0: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1B1AF0u;
    SET_GPR_U32(ctx, 31, 0x1B1AF8u);
    ctx->pc = 0x1B1AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1AF0u;
    // 0x1b1af4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1B1AF0u, 0x1B1AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1AF8u;
label_1b1af8:
    // 0x1b1af8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b1af8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b1afc: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b1afcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b1b00: 0xac6023d4  sw          $zero, 0x23D4($v1)
    ctx->pc = 0x1b1b00u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5023D4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5023D4u, _value); } while (0);
    // 0x1b1b04: 0x3c05001b  lui         $a1, 0x1B
    ctx->pc = 0x1b1b04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27 << 16));
    // 0x1b1b08: 0xac4023d8  sw          $zero, 0x23D8($v0)
    ctx->pc = 0x1b1b08u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5023D8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5023D8u, _value); } while (0);
    // 0x1b1b0c: 0x3c09003b  lui         $t1, 0x3B
    ctx->pc = 0x1b1b0cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)59 << 16));
    // 0x1b1b10: 0x3c034320  lui         $v1, 0x4320
    ctx->pc = 0x1b1b10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17184 << 16));
    // 0x1b1b14: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b1b14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b1b18: 0xac4323e4  sw          $v1, 0x23E4($v0)
    ctx->pc = 0x1b1b18u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5023E4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5023E4u, _value); } while (0);
    // 0x1b1b1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b1b1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1b20: 0x24a51960  addiu       $a1, $a1, 0x1960
    ctx->pc = 0x1b1b20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6496));
    // 0x1b1b24: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b1b24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1b28: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b1b28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1b2c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1b1b2cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1b30: 0xc06dde0  jal         func_1B7780
    ctx->pc = 0x1B1B30u;
    SET_GPR_U32(ctx, 31, 0x1B1B38u);
    ctx->pc = 0x1B1B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1B30u;
    // 0x1b1b34: 0x25293960  addiu       $t1, $t1, 0x3960 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 14688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7780u, 0x1B1B30u, 0x1B1B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1B38u;
label_1b1b38:
    // 0x1b1b38: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b1b38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1b3c: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B1B3Cu;
    {
        const bool branch_taken_0x1b1b3c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b1b3c) {
            ctx->pc = 0x1B1B4Cu;
            goto label_1b1b4c;
        }
    }
    ctx->pc = 0x1B1B44u;
    // 0x1b1b44: 0xc06dd3c  jal         func_1B74F0
    ctx->pc = 0x1B1B44u;
    SET_GPR_U32(ctx, 31, 0x1B1B4Cu);
    ctx->pc = 0x1B1B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1B44u;
    // 0x1b1b48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B74F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B74F0u, 0x1B1B44u, 0x1B1B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1B4Cu;
label_1b1b4c:
    // 0x1b1b4c: 0xae110078  sw          $s1, 0x78($s0)
    ctx->pc = 0x1b1b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 17));
    // 0x1b1b50: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b1b50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b1b54: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b1b54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b1b58: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b1b58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b1b5c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B1B5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B1B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1B5Cu;
        // 0x1b1b60: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B1B5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B1B64u;
    // 0x1b1b64: 0x0  nop
    ctx->pc = 0x1b1b64u;
    // NOP
    // 0x1b1b68: 0x0  nop
    ctx->pc = 0x1b1b68u;
    // NOP
    // 0x1b1b6c: 0x0  nop
    ctx->pc = 0x1b1b6cu;
    // NOP
    // 0x1b1b70: 0x3e00008  jr          $ra
    ctx->pc = 0x1B1B70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B1B70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B1B78u;
    // 0x1b1b78: 0x0  nop
    ctx->pc = 0x1b1b78u;
    // NOP
    // 0x1b1b7c: 0x0  nop
    ctx->pc = 0x1b1b7cu;
    // NOP
    // 0x1b1b80: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b1b80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b1b84: 0x24632370  addiu       $v1, $v1, 0x2370
    ctx->pc = 0x1b1b84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9072));
    // 0x1b1b88: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B1B88u;
    {
        const bool branch_taken_0x1b1b88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1B88u;
        // 0x1b1b8c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1b88) {
            ctx->pc = 0x1B1BA0u;
            goto label_1b1ba0;
        }
    }
    ctx->pc = 0x1B1B90u;
    // 0x1b1b90: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b1b90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b1b94: 0x904223e0  lbu         $v0, 0x23E0($v0)
    ctx->pc = 0x1b1b94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5023E0u));
    // 0x1b1b98: 0x217bc  dsll32      $v0, $v0, 30
    ctx->pc = 0x1b1b98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 30));
    // 0x1b1b9c: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x1b1b9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
label_1b1ba0:
    // 0x1b1ba0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B1BA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B1BA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B1BA8u;
    // 0x1b1ba8: 0x0  nop
    ctx->pc = 0x1b1ba8u;
    // NOP
    // 0x1b1bac: 0x0  nop
    ctx->pc = 0x1b1bacu;
    // NOP
    // 0x1b1bb0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1b1bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1b1bb4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1b1bb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1b1bb8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1b1bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1b1bbc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b1bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b1bc0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1b1bc0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1bc4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b1bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b1bc8: 0x3c120050  lui         $s2, 0x50
    ctx->pc = 0x1b1bc8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)80 << 16));
    // 0x1b1bcc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b1bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b1bd0: 0x3c110050  lui         $s1, 0x50
    ctx->pc = 0x1b1bd0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)80 << 16));
    // 0x1b1bd4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b1bd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1bd8: 0x26522390  addiu       $s2, $s2, 0x2390
    ctx->pc = 0x1b1bd8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 9104));
    // 0x1b1bdc: 0x26312370  addiu       $s1, $s1, 0x2370
    ctx->pc = 0x1b1bdcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 9072));
label_1b1be0:
    // 0x1b1be0: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1b1be0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1b1be4: 0xc073728  jal         func_1CDCA0
    ctx->pc = 0x1B1BE4u;
    SET_GPR_U32(ctx, 31, 0x1B1BECu);
    ctx->pc = 0x1B1BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1BE4u;
    // 0x1b1be8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDCA0u, 0x1B1BE4u, 0x1B1BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1BECu;
label_1b1bec:
    // 0x1b1bec: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1b1becu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1b1bf0: 0x2e620002  sltiu       $v0, $s3, 0x2
    ctx->pc = 0x1b1bf0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1b1bf4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B1BF4u;
    {
        const bool branch_taken_0x1b1bf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B1BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1BF4u;
        // 0x1b1bf8: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1bf4) {
            ctx->pc = 0x1B1BE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b1be0;
        }
    }
    ctx->pc = 0x1B1BFCu;
    // 0x1b1bfc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b1bfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b1c00:
    // 0x1b1c00: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x1b1c00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1b1c04: 0xc075508  jal         func_1D5420
    ctx->pc = 0x1B1C04u;
    SET_GPR_U32(ctx, 31, 0x1B1C0Cu);
    ctx->pc = 0x1B1C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1C04u;
    // 0x1b1c08: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5420u, 0x1B1C04u, 0x1B1C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1C0Cu;
label_1b1c0c:
    // 0x1b1c0c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1b1c0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b1c10: 0x2a230002  slti        $v1, $s1, 0x2
    ctx->pc = 0x1b1c10u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1b1c14: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B1C14u;
    {
        const bool branch_taken_0x1b1c14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B1C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1C14u;
        // 0x1b1c18: 0x2652000c  addiu       $s2, $s2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1c14) {
            ctx->pc = 0x1B1C00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b1c00;
        }
    }
    ctx->pc = 0x1B1C1Cu;
    // 0x1b1c1c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1b1c1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b1c20: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1b1c20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b1c24: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b1c24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b1c28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b1c28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b1c2c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b1c2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b1c30: 0x3e00008  jr          $ra
    ctx->pc = 0x1B1C30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B1C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1C30u;
        // 0x1b1c34: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B1C30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B1C38u;
    // 0x1b1c38: 0x0  nop
    ctx->pc = 0x1b1c38u;
    // NOP
    // 0x1b1c3c: 0x0  nop
    ctx->pc = 0x1b1c3cu;
    // NOP
    ctx->pc = 0x1b1c40u;
}

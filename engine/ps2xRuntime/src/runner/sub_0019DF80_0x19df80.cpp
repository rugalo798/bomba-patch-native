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

// Function: sub_0019DF80
// Address: 0x19df80 - 0x19e070
void sub_0019DF80_0x19df80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019DF80_0x19df80");
#endif

    switch (ctx->pc) {
        case 0x19dfa8u: goto label_19dfa8;
        case 0x19dfc4u: goto label_19dfc4;
        case 0x19dfd4u: goto label_19dfd4;
        case 0x19dfdcu: goto label_19dfdc;
        case 0x19dffcu: goto label_19dffc;
        case 0x19e00cu: goto label_19e00c;
        case 0x19e020u: goto label_19e020;
        case 0x19e050u: goto label_19e050;
        default: break;
    }

    ctx->pc = 0x19df80u;

    // 0x19df80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x19df80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x19df84: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19df84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19df88: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x19df88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x19df8c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19df8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19df90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19df90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19df94: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19df94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19df98: 0x8c42fe04  lw          $v0, -0x1FC($v0)
    ctx->pc = 0x19df98u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFE04u));
    // 0x19df9c: 0x24500020  addiu       $s0, $v0, 0x20
    ctx->pc = 0x19df9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x19dfa0: 0xc070fcc  jal         func_1C3F30
    ctx->pc = 0x19DFA0u;
    SET_GPR_U32(ctx, 31, 0x19DFA8u);
    ctx->pc = 0x19DFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DFA0u;
    // 0x19dfa4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x19DFA0u, 0x19DFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DFA8u;
label_19dfa8:
    // 0x19dfa8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x19dfa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x19dfac: 0x26110004  addiu       $s1, $s0, 0x4
    ctx->pc = 0x19dfacu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x19dfb0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19dfb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19dfb4: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x19dfb4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x19dfb8: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x19dfb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x19dfbc: 0xc053d08  jal         func_14F420
    ctx->pc = 0x19DFBCu;
    SET_GPR_U32(ctx, 31, 0x19DFC4u);
    ctx->pc = 0x19DFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DFBCu;
    // 0x19dfc0: 0x8444fa30  lh          $a0, -0x5D0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294965808)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x19DFBCu, 0x19DFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DFC4u;
label_19dfc4:
    // 0x19dfc4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x19dfc4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19dfc8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19dfc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19dfcc: 0xc0517cc  jal         func_145F30
    ctx->pc = 0x19DFCCu;
    SET_GPR_U32(ctx, 31, 0x19DFD4u);
    ctx->pc = 0x19DFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DFCCu;
    // 0x19dfd0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F30u, 0x19DFCCu, 0x19DFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DFD4u;
label_19dfd4:
    // 0x19dfd4: 0xc070fcc  jal         func_1C3F30
    ctx->pc = 0x19DFD4u;
    SET_GPR_U32(ctx, 31, 0x19DFDCu);
    ctx->pc = 0x19DFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DFD4u;
    // 0x19dfd8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x19DFD4u, 0x19DFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DFDCu;
label_19dfdc:
    // 0x19dfdc: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19dfdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19dfe0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19dfe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19dfe4: 0xac72fa08  sw          $s2, -0x5F8($v1)
    ctx->pc = 0x19dfe4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x4FFA08u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA08u, _value); } while (0);
    // 0x19dfe8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x19dfe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x19dfec: 0x8c700004  lw          $s0, 0x4($v1)
    ctx->pc = 0x19dfecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x19dff0: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x19dff0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x19dff4: 0xc053d08  jal         func_14F420
    ctx->pc = 0x19DFF4u;
    SET_GPR_U32(ctx, 31, 0x19DFFCu);
    ctx->pc = 0x19DFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DFF4u;
    // 0x19dff8: 0x8444fa30  lh          $a0, -0x5D0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294965808)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x19DFF4u, 0x19DFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DFFCu;
label_19dffc:
    // 0x19dffc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19dffcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e000: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19e000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e004: 0xc0517cc  jal         func_145F30
    ctx->pc = 0x19E004u;
    SET_GPR_U32(ctx, 31, 0x19E00Cu);
    ctx->pc = 0x19E008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E004u;
    // 0x19e008: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F30u, 0x19E004u, 0x19E00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E00Cu;
label_19e00c:
    // 0x19e00c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19e00cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19e010: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e010u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e014: 0x8c44fe04  lw          $a0, -0x1FC($v0)
    ctx->pc = 0x19e014u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFE04u));
    // 0x19e018: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x19E018u;
    SET_GPR_U32(ctx, 31, 0x19E020u);
    ctx->pc = 0x19E01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E018u;
    // 0x19e01c: 0xac71fa0c  sw          $s1, -0x5F4($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294965772), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x19E018u, 0x19E020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E020u;
label_19e020:
    // 0x19e020: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e020u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e024: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x19e024u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x19e028: 0xac60fe04  sw          $zero, -0x1FC($v1)
    ctx->pc = 0x19e028u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFE04u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFE04u, _value); } while (0);
    // 0x19e02c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e02cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e030: 0xac80fe24  sw          $zero, -0x1DC($a0)
    ctx->pc = 0x19e030u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFE24u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFE24u, _value); } while (0);
    // 0x19e034: 0x8c63fa0c  lw          $v1, -0x5F4($v1)
    ctx->pc = 0x19e034u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA0Cu));
    // 0x19e038: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x19e038u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x19e03c: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x19E03Cu;
    {
        const bool branch_taken_0x19e03c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19e03c) {
            ctx->pc = 0x19E040u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19E03Cu;
            // 0x19e040: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19E050u;
            goto label_19e050;
        }
    }
    ctx->pc = 0x19E044u;
    // 0x19e044: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e044u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e048: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x19E048u;
    {
        const bool branch_taken_0x19e048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E048u;
        // 0x19e04c: 0xa060f9c1  sb          $zero, -0x63F($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294965697), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e048) {
            ctx->pc = 0x19E058u;
            goto label_19e058;
        }
    }
    ctx->pc = 0x19E050u;
label_19e050:
    // 0x19e050: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e050u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e054: 0xa064f9c1  sb          $a0, -0x63F($v1)
    ctx->pc = 0x19e054u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4FF9C1u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4FF9C1u, _value); } while (0);
label_19e058:
    // 0x19e058: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x19e058u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19e05c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x19e05cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19e060: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19e060u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19e064: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19e064u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19e068: 0x3e00008  jr          $ra
    ctx->pc = 0x19E068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E068u;
        // 0x19e06c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E070u;
}

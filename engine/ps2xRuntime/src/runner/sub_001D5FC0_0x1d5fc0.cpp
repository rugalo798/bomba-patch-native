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

// Function: sub_001D5FC0
// Address: 0x1d5fc0 - 0x1d6440
void sub_001D5FC0_0x1d5fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D5FC0_0x1d5fc0");
#endif

    switch (ctx->pc) {
        case 0x1d600cu: goto label_1d600c;
        case 0x1d6038u: goto label_1d6038;
        case 0x1d6060u: goto label_1d6060;
        case 0x1d607cu: goto label_1d607c;
        case 0x1d608cu: goto label_1d608c;
        case 0x1d6094u: goto label_1d6094;
        case 0x1d60c0u: goto label_1d60c0;
        case 0x1d60c8u: goto label_1d60c8;
        case 0x1d6140u: goto label_1d6140;
        case 0x1d6158u: goto label_1d6158;
        case 0x1d6160u: goto label_1d6160;
        case 0x1d6184u: goto label_1d6184;
        case 0x1d625cu: goto label_1d625c;
        case 0x1d626cu: goto label_1d626c;
        case 0x1d62d4u: goto label_1d62d4;
        case 0x1d62f4u: goto label_1d62f4;
        case 0x1d6324u: goto label_1d6324;
        case 0x1d634cu: goto label_1d634c;
        case 0x1d637cu: goto label_1d637c;
        case 0x1d63a0u: goto label_1d63a0;
        case 0x1d63a8u: goto label_1d63a8;
        case 0x1d63b8u: goto label_1d63b8;
        case 0x1d63c8u: goto label_1d63c8;
        case 0x1d63e8u: goto label_1d63e8;
        case 0x1d6408u: goto label_1d6408;
        default: break;
    }

    ctx->pc = 0x1d5fc0u;

    // 0x1d5fc0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1d5fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1d5fc4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1d5fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1d5fc8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1d5fc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1d5fcc: 0x27a300b0  addiu       $v1, $sp, 0xB0
    ctx->pc = 0x1d5fccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1d5fd0: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1d5fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1d5fd4: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1d5fd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1d5fd8: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x1d5fd8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5fdc: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1d5fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1d5fe0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1d5fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1d5fe4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1d5fe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1d5fe8: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x1d5fe8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5fec: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1d5fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1d5ff0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1d5ff0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5ff4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d5ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d5ff8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1d5ff8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5ffc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d5ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d6000: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x1d6000u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6004: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D6004u;
    {
        const bool branch_taken_0x1d6004 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6004u;
        // 0x1d6008: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6004) {
            ctx->pc = 0x1D6028u;
            goto label_1d6028;
        }
    }
    ctx->pc = 0x1D600Cu;
label_1d600c:
    // 0x1d600c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1d600cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d6010: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1d6010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1d6014: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1d6014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1d6018: 0x0  nop
    ctx->pc = 0x1d6018u;
    // NOP
    // 0x1d601c: 0x0  nop
    ctx->pc = 0x1d601cu;
    // NOP
    // 0x1d6020: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D6020u;
    {
        const bool branch_taken_0x1d6020 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d6020) {
            ctx->pc = 0x1D600Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d600c;
        }
    }
    ctx->pc = 0x1D6028u;
label_1d6028:
    // 0x1d6028: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x1d6028u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x1d602c: 0x27a500a8  addiu       $a1, $sp, 0xA8
    ctx->pc = 0x1d602cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1d6030: 0x24c6bab0  addiu       $a2, $a2, -0x4550
    ctx->pc = 0x1d6030u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294949552));
    // 0x1d6034: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1d6034u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1d6038:
    // 0x1d6038: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x1d6038u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1d603c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1d603cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1d6040: 0x80c20001  lb          $v0, 0x1($a2)
    ctx->pc = 0x1d6040u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x1d6044: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x1d6044u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d6048: 0xa0a20001  sb          $v0, 0x1($a1)
    ctx->pc = 0x1d6048u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d604c: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x1d604cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x1d6050: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1D6050u;
    {
        const bool branch_taken_0x1d6050 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x1D6054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6050u;
        // 0x1d6054: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6050) {
            ctx->pc = 0x1D6038u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6038;
        }
    }
    ctx->pc = 0x1D6058u;
    // 0x1d6058: 0xc07aa8c  jal         func_1EAA30
    ctx->pc = 0x1D6058u;
    SET_GPR_U32(ctx, 31, 0x1D6060u);
    ctx->pc = 0x1D605Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6058u;
    // 0x1d605c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAA30u, 0x1D6058u, 0x1D6060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6060u;
label_1d6060:
    // 0x1d6060: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d6060u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6064: 0x52000003  beql        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D6064u;
    {
        const bool branch_taken_0x1d6064 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d6064) {
            ctx->pc = 0x1D6068u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D6064u;
            // 0x1d6068: 0x280b82d  daddu       $s7, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D6074u;
            goto label_1d6074;
        }
    }
    ctx->pc = 0x1D606Cu;
    // 0x1d606c: 0x8e140000  lw          $s4, 0x0($s0)
    ctx->pc = 0x1d606cu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d6070: 0x8e170004  lw          $s7, 0x4($s0)
    ctx->pc = 0x1d6070u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1d6074:
    // 0x1d6074: 0xc074e08  jal         func_1D3820
    ctx->pc = 0x1D6074u;
    SET_GPR_U32(ctx, 31, 0x1D607Cu);
    ctx->pc = 0x1D6078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6074u;
    // 0x1d6078: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3820u, 0x1D6074u, 0x1D607Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D607Cu;
label_1d607c:
    // 0x1d607c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D607Cu;
    {
        const bool branch_taken_0x1d607c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d607c) {
            ctx->pc = 0x1D6080u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D607Cu;
            // 0x1d6080: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D608Cu;
            goto label_1d608c;
        }
    }
    ctx->pc = 0x1D6084u;
    // 0x1d6084: 0x100000e0  b           . + 4 + (0xE0 << 2)
    ctx->pc = 0x1D6084u;
    {
        const bool branch_taken_0x1d6084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6084u;
        // 0x1d6088: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6084) {
            ctx->pc = 0x1D6408u;
            goto label_1d6408;
        }
    }
    ctx->pc = 0x1D608Cu;
label_1d608c:
    // 0x1d608c: 0xc074e60  jal         func_1D3980
    ctx->pc = 0x1D608Cu;
    SET_GPR_U32(ctx, 31, 0x1D6094u);
    ctx->pc = 0x1D3980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3980u, 0x1D608Cu, 0x1D6094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6094u;
label_1d6094:
    // 0x1d6094: 0x12a00007  beqz        $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D6094u;
    {
        const bool branch_taken_0x1d6094 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6094u;
        // 0x1d6098: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6094) {
            ctx->pc = 0x1D60B4u;
            goto label_1d60b4;
        }
    }
    ctx->pc = 0x1D609Cu;
    // 0x1d609c: 0x8ec30000  lw          $v1, 0x0($s6)
    ctx->pc = 0x1d609cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1d60a0: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1d60a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1d60a4: 0x9463000c  lhu         $v1, 0xC($v1)
    ctx->pc = 0x1d60a4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x1d60a8: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D60A8u;
    {
        const bool branch_taken_0x1d60a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d60a8) {
            ctx->pc = 0x1D60B4u;
            goto label_1d60b4;
        }
    }
    ctx->pc = 0x1D60B0u;
    // 0x1d60b0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1d60b0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d60b4:
    // 0x1d60b4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1d60b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d60b8: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1D60B8u;
    SET_GPR_U32(ctx, 31, 0x1D60C0u);
    ctx->pc = 0x1D60BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D60B8u;
    // 0x1d60bc: 0x2405007c  addiu       $a1, $zero, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1D60B8u, 0x1D60C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D60C0u;
label_1d60c0:
    // 0x1d60c0: 0x12600025  beqz        $s3, . + 4 + (0x25 << 2)
    ctx->pc = 0x1D60C0u;
    {
        const bool branch_taken_0x1d60c0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D60C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D60C0u;
        // 0x1d60c4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d60c0) {
            ctx->pc = 0x1D6158u;
            goto label_1d6158;
        }
    }
    ctx->pc = 0x1D60C8u;
label_1d60c8:
    // 0x1d60c8: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1D60C8u;
    {
        const bool branch_taken_0x1d60c8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d60c8) {
            ctx->pc = 0x1D60CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D60C8u;
            // 0x1d60cc: 0x27b200a8  addiu       $s2, $sp, 0xA8 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D60D0u;
            goto label_1d60d0;
        }
    }
    ctx->pc = 0x1D60D0u;
label_1d60d0:
    // 0x1d60d0: 0xae340010  sw          $s4, 0x10($s1)
    ctx->pc = 0x1d60d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 20));
    // 0x1d60d4: 0xae370014  sw          $s7, 0x14($s1)
    ctx->pc = 0x1d60d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 23));
    // 0x1d60d8: 0xa235007a  sb          $s5, 0x7A($s1)
    ctx->pc = 0x1d60d8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 122), (uint8_t)GPR_U32(ctx, 21));
    // 0x1d60dc: 0x92450000  lbu         $a1, 0x0($s2)
    ctx->pc = 0x1d60dcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1d60e0: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x1d60e0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x1d60e4: 0x92430002  lbu         $v1, 0x2($s2)
    ctx->pc = 0x1d60e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x1d60e8: 0x92420003  lbu         $v0, 0x3($s2)
    ctx->pc = 0x1d60e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3)));
    // 0x1d60ec: 0xa2250060  sb          $a1, 0x60($s1)
    ctx->pc = 0x1d60ecu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 96), (uint8_t)GPR_U32(ctx, 5));
    // 0x1d60f0: 0xa2240061  sb          $a0, 0x61($s1)
    ctx->pc = 0x1d60f0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 97), (uint8_t)GPR_U32(ctx, 4));
    // 0x1d60f4: 0xa2230062  sb          $v1, 0x62($s1)
    ctx->pc = 0x1d60f4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 98), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d60f8: 0xa2220063  sb          $v0, 0x63($s1)
    ctx->pc = 0x1d60f8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 99), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d60fc: 0x92450004  lbu         $a1, 0x4($s2)
    ctx->pc = 0x1d60fcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1d6100: 0x92440005  lbu         $a0, 0x5($s2)
    ctx->pc = 0x1d6100u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x1d6104: 0x92430006  lbu         $v1, 0x6($s2)
    ctx->pc = 0x1d6104u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x1d6108: 0x92420007  lbu         $v0, 0x7($s2)
    ctx->pc = 0x1d6108u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 7)));
    // 0x1d610c: 0xa2250064  sb          $a1, 0x64($s1)
    ctx->pc = 0x1d610cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 100), (uint8_t)GPR_U32(ctx, 5));
    // 0x1d6110: 0xa2240065  sb          $a0, 0x65($s1)
    ctx->pc = 0x1d6110u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 101), (uint8_t)GPR_U32(ctx, 4));
    // 0x1d6114: 0xa2230066  sb          $v1, 0x66($s1)
    ctx->pc = 0x1d6114u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 102), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d6118: 0xa2220067  sb          $v0, 0x67($s1)
    ctx->pc = 0x1d6118u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 103), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d611c: 0xae360000  sw          $s6, 0x0($s1)
    ctx->pc = 0x1d611cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 22));
    // 0x1d6120: 0xae300004  sw          $s0, 0x4($s1)
    ctx->pc = 0x1d6120u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
    // 0x1d6124: 0xc6620000  lwc1        $f2, 0x0($s3)
    ctx->pc = 0x1d6124u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1d6128: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1D6128u;
    {
        const bool branch_taken_0x1d6128 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D612Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6128u;
        // 0x1d612c: 0xc6610004  lwc1        $f1, 0x4($s3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6128) {
            ctx->pc = 0x1D616Cu;
            goto label_1d616c;
        }
    }
    ctx->pc = 0x1D6130u;
    // 0x1d6130: 0xc620001c  lwc1        $f0, 0x1C($s1)
    ctx->pc = 0x1d6130u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d6134: 0x46020032  c.eq.s      $f0, $f2
    ctx->pc = 0x1d6134u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d6138: 0x45030009  bc1tl       . + 4 + (0x9 << 2)
    ctx->pc = 0x1D6138u;
    {
        const bool branch_taken_0x1d6138 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d6138) {
            ctx->pc = 0x1D613Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D6138u;
            // 0x1d613c: 0xc6200020  lwc1        $f0, 0x20($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D6160u;
            goto label_1d6160;
        }
    }
    ctx->pc = 0x1D6140u;
label_1d6140:
    // 0x1d6140: 0xe622001c  swc1        $f2, 0x1C($s1)
    ctx->pc = 0x1d6140u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
    // 0x1d6144: 0xe6210020  swc1        $f1, 0x20($s1)
    ctx->pc = 0x1d6144u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 32), bits); }
    // 0x1d6148: 0x92220074  lbu         $v0, 0x74($s1)
    ctx->pc = 0x1d6148u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 116)));
    // 0x1d614c: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x1d614cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x1d6150: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1D6150u;
    {
        const bool branch_taken_0x1d6150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6150u;
        // 0x1d6154: 0xa2220074  sb          $v0, 0x74($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 116), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6150) {
            ctx->pc = 0x1D616Cu;
            goto label_1d616c;
        }
    }
    ctx->pc = 0x1D6158u;
label_1d6158:
    // 0x1d6158: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x1D6158u;
    {
        const bool branch_taken_0x1d6158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D615Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6158u;
        // 0x1d615c: 0x27b300b0  addiu       $s3, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6158) {
            ctx->pc = 0x1D60C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d60c8;
        }
    }
    ctx->pc = 0x1D6160u;
label_1d6160:
    // 0x1d6160: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x1d6160u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d6164: 0x4500fff6  bc1f        . + 4 + (-0xA << 2)
    ctx->pc = 0x1D6164u;
    {
        const bool branch_taken_0x1d6164 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d6164) {
            ctx->pc = 0x1D6140u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6140;
        }
    }
    ctx->pc = 0x1D616Cu;
label_1d616c:
    // 0x1d616c: 0x3c027f7f  lui         $v0, 0x7F7F
    ctx->pc = 0x1d616cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32639 << 16));
    // 0x1d6170: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d6170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6174: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1d6174u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1d6178: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d6178u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d617c: 0xc075680  jal         func_1D5A00
    ctx->pc = 0x1D617Cu;
    SET_GPR_U32(ctx, 31, 0x1D6184u);
    ctx->pc = 0x1D6180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D617Cu;
    // 0x1d6180: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5A00u, 0x1D617Cu, 0x1D6184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6184u;
label_1d6184:
    // 0x1d6184: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D6184u;
    {
        const bool branch_taken_0x1d6184 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d6184) {
            ctx->pc = 0x1D6194u;
            goto label_1d6194;
        }
    }
    ctx->pc = 0x1D618Cu;
    // 0x1d618c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d618cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d6190: 0xa2220078  sb          $v0, 0x78($s1)
    ctx->pc = 0x1d6190u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 120), (uint8_t)GPR_U32(ctx, 2));
label_1d6194:
    // 0x1d6194: 0x1220001f  beqz        $s1, . + 4 + (0x1F << 2)
    ctx->pc = 0x1D6194u;
    {
        const bool branch_taken_0x1d6194 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d6194) {
            ctx->pc = 0x1D6214u;
            goto label_1d6214;
        }
    }
    ctx->pc = 0x1D619Cu;
    // 0x1d619c: 0x278280b0  addiu       $v0, $gp, -0x7F50
    ctx->pc = 0x1d619cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934704));
    // 0x1d61a0: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1D61A0u;
    {
        const bool branch_taken_0x1d61a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d61a0) {
            ctx->pc = 0x1D6214u;
            goto label_1d6214;
        }
    }
    ctx->pc = 0x1D61A8u;
    // 0x1d61a8: 0x92230048  lbu         $v1, 0x48($s1)
    ctx->pc = 0x1d61a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x1d61ac: 0x938280b0  lbu         $v0, -0x7F50($gp)
    ctx->pc = 0x1d61acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934704)));
    // 0x1d61b0: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1D61B0u;
    {
        const bool branch_taken_0x1d61b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d61b0) {
            ctx->pc = 0x1D61E8u;
            goto label_1d61e8;
        }
    }
    ctx->pc = 0x1D61B8u;
    // 0x1d61b8: 0x92230049  lbu         $v1, 0x49($s1)
    ctx->pc = 0x1d61b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 73)));
    // 0x1d61bc: 0x938280b1  lbu         $v0, -0x7F4F($gp)
    ctx->pc = 0x1d61bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934705)));
    // 0x1d61c0: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D61C0u;
    {
        const bool branch_taken_0x1d61c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d61c0) {
            ctx->pc = 0x1D61E8u;
            goto label_1d61e8;
        }
    }
    ctx->pc = 0x1D61C8u;
    // 0x1d61c8: 0x9223004a  lbu         $v1, 0x4A($s1)
    ctx->pc = 0x1d61c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 74)));
    // 0x1d61cc: 0x938280b2  lbu         $v0, -0x7F4E($gp)
    ctx->pc = 0x1d61ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934706)));
    // 0x1d61d0: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D61D0u;
    {
        const bool branch_taken_0x1d61d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d61d0) {
            ctx->pc = 0x1D61E8u;
            goto label_1d61e8;
        }
    }
    ctx->pc = 0x1D61D8u;
    // 0x1d61d8: 0x9223004b  lbu         $v1, 0x4B($s1)
    ctx->pc = 0x1d61d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 75)));
    // 0x1d61dc: 0x938280b3  lbu         $v0, -0x7F4D($gp)
    ctx->pc = 0x1d61dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934707)));
    // 0x1d61e0: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1D61E0u;
    {
        const bool branch_taken_0x1d61e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d61e0) {
            ctx->pc = 0x1D6214u;
            goto label_1d6214;
        }
    }
    ctx->pc = 0x1D61E8u;
label_1d61e8:
    // 0x1d61e8: 0x938580b0  lbu         $a1, -0x7F50($gp)
    ctx->pc = 0x1d61e8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934704)));
    // 0x1d61ec: 0x938480b1  lbu         $a0, -0x7F4F($gp)
    ctx->pc = 0x1d61ecu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934705)));
    // 0x1d61f0: 0x938380b2  lbu         $v1, -0x7F4E($gp)
    ctx->pc = 0x1d61f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934706)));
    // 0x1d61f4: 0x938280b3  lbu         $v0, -0x7F4D($gp)
    ctx->pc = 0x1d61f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934707)));
    // 0x1d61f8: 0xa2250048  sb          $a1, 0x48($s1)
    ctx->pc = 0x1d61f8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 72), (uint8_t)GPR_U32(ctx, 5));
    // 0x1d61fc: 0xa2240049  sb          $a0, 0x49($s1)
    ctx->pc = 0x1d61fcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 73), (uint8_t)GPR_U32(ctx, 4));
    // 0x1d6200: 0xa223004a  sb          $v1, 0x4A($s1)
    ctx->pc = 0x1d6200u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 74), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d6204: 0xa222004b  sb          $v0, 0x4B($s1)
    ctx->pc = 0x1d6204u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 75), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d6208: 0x92220074  lbu         $v0, 0x74($s1)
    ctx->pc = 0x1d6208u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 116)));
    // 0x1d620c: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x1d620cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x1d6210: 0xa2220074  sb          $v0, 0x74($s1)
    ctx->pc = 0x1d6210u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 116), (uint8_t)GPR_U32(ctx, 2));
label_1d6214:
    // 0x1d6214: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D6214u;
    {
        const bool branch_taken_0x1d6214 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d6214) {
            ctx->pc = 0x1D622Cu;
            goto label_1d622c;
        }
    }
    ctx->pc = 0x1D621Cu;
    // 0x1d621c: 0xa2200042  sb          $zero, 0x42($s1)
    ctx->pc = 0x1d621cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 66), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d6220: 0x92220074  lbu         $v0, 0x74($s1)
    ctx->pc = 0x1d6220u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 116)));
    // 0x1d6224: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x1d6224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x1d6228: 0xa2220074  sb          $v0, 0x74($s1)
    ctx->pc = 0x1d6228u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 116), (uint8_t)GPR_U32(ctx, 2));
label_1d622c:
    // 0x1d622c: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D622Cu;
    {
        const bool branch_taken_0x1d622c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d622c) {
            ctx->pc = 0x1D6250u;
            goto label_1d6250;
        }
    }
    ctx->pc = 0x1D6234u;
    // 0x1d6234: 0x92220075  lbu         $v0, 0x75($s1)
    ctx->pc = 0x1d6234u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 117)));
    // 0x1d6238: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D6238u;
    {
        const bool branch_taken_0x1d6238 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d6238) {
            ctx->pc = 0x1D6250u;
            goto label_1d6250;
        }
    }
    ctx->pc = 0x1D6240u;
    // 0x1d6240: 0xa2200075  sb          $zero, 0x75($s1)
    ctx->pc = 0x1d6240u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 117), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d6244: 0x92220074  lbu         $v0, 0x74($s1)
    ctx->pc = 0x1d6244u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 116)));
    // 0x1d6248: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x1d6248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x1d624c: 0xa2220074  sb          $v0, 0x74($s1)
    ctx->pc = 0x1d624cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 116), (uint8_t)GPR_U32(ctx, 2));
label_1d6250:
    // 0x1d6250: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x1d6250u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6254: 0xc075910  jal         func_1D6440
    ctx->pc = 0x1D6254u;
    SET_GPR_U32(ctx, 31, 0x1D625Cu);
    ctx->pc = 0x1D6258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6254u;
    // 0x1d6258: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D6440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D6440u, 0x1D6254u, 0x1D625Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D625Cu;
label_1d625c:
    // 0x1d625c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d625cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6260: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d6260u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6264: 0xc075588  jal         func_1D5620
    ctx->pc = 0x1D6264u;
    SET_GPR_U32(ctx, 31, 0x1D626Cu);
    ctx->pc = 0x1D6268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6264u;
    // 0x1d6268: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5620u, 0x1D6264u, 0x1D626Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D626Cu;
label_1d626c:
    // 0x1d626c: 0x1220000c  beqz        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x1D626Cu;
    {
        const bool branch_taken_0x1d626c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d626c) {
            ctx->pc = 0x1D62A0u;
            goto label_1d62a0;
        }
    }
    ctx->pc = 0x1D6274u;
    // 0x1d6274: 0xc621004c  lwc1        $f1, 0x4C($s1)
    ctx->pc = 0x1d6274u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d6278: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d6278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1d627c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d627cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d6280: 0x0  nop
    ctx->pc = 0x1d6280u;
    // NOP
    // 0x1d6284: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1d6284u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d6288: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1D6288u;
    {
        const bool branch_taken_0x1d6288 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d6288) {
            ctx->pc = 0x1D62A0u;
            goto label_1d62a0;
        }
    }
    ctx->pc = 0x1D6290u;
    // 0x1d6290: 0xe620004c  swc1        $f0, 0x4C($s1)
    ctx->pc = 0x1d6290u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 76), bits); }
    // 0x1d6294: 0x92220074  lbu         $v0, 0x74($s1)
    ctx->pc = 0x1d6294u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 116)));
    // 0x1d6298: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x1d6298u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x1d629c: 0xa2220074  sb          $v0, 0x74($s1)
    ctx->pc = 0x1d629cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 116), (uint8_t)GPR_U32(ctx, 2));
label_1d62a0:
    // 0x1d62a0: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D62A0u;
    {
        const bool branch_taken_0x1d62a0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D62A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D62A0u;
        // 0x1d62a4: 0xc6610008  lwc1        $f1, 0x8($s3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d62a0) {
            ctx->pc = 0x1D62C8u;
            goto label_1d62c8;
        }
    }
    ctx->pc = 0x1D62A8u;
    // 0x1d62a8: 0xc6200054  lwc1        $f0, 0x54($s1)
    ctx->pc = 0x1d62a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d62ac: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x1d62acu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d62b0: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1D62B0u;
    {
        const bool branch_taken_0x1d62b0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d62b0) {
            ctx->pc = 0x1D62C8u;
            goto label_1d62c8;
        }
    }
    ctx->pc = 0x1D62B8u;
    // 0x1d62b8: 0xe6210054  swc1        $f1, 0x54($s1)
    ctx->pc = 0x1d62b8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 84), bits); }
    // 0x1d62bc: 0x92220074  lbu         $v0, 0x74($s1)
    ctx->pc = 0x1d62bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 116)));
    // 0x1d62c0: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x1d62c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x1d62c4: 0xa2220074  sb          $v0, 0x74($s1)
    ctx->pc = 0x1d62c4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 116), (uint8_t)GPR_U32(ctx, 2));
label_1d62c8:
    // 0x1d62c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d62c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d62cc: 0xc075558  jal         func_1D5560
    ctx->pc = 0x1D62CCu;
    SET_GPR_U32(ctx, 31, 0x1D62D4u);
    ctx->pc = 0x1D62D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D62CCu;
    // 0x1d62d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5560u, 0x1D62CCu, 0x1D62D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D62D4u;
label_1d62d4:
    // 0x1d62d4: 0x12200038  beqz        $s1, . + 4 + (0x38 << 2)
    ctx->pc = 0x1D62D4u;
    {
        const bool branch_taken_0x1d62d4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d62d4) {
            ctx->pc = 0x1D63B8u;
            goto label_1d63b8;
        }
    }
    ctx->pc = 0x1D62DCu;
    // 0x1d62dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d62dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d62e0: 0xa222007b  sb          $v0, 0x7B($s1)
    ctx->pc = 0x1d62e0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 123), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d62e4: 0x92220074  lbu         $v0, 0x74($s1)
    ctx->pc = 0x1d62e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 116)));
    // 0x1d62e8: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x1d62e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x1d62ec: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x1D62ECu;
    {
        const bool branch_taken_0x1d62ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D62F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D62ECu;
        // 0x1d62f0: 0xa2220074  sb          $v0, 0x74($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 116), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d62ec) {
            ctx->pc = 0x1D63B8u;
            goto label_1d63b8;
        }
    }
    ctx->pc = 0x1D62F4u;
label_1d62f4:
    // 0x1d62f4: 0x1220002a  beqz        $s1, . + 4 + (0x2A << 2)
    ctx->pc = 0x1D62F4u;
    {
        const bool branch_taken_0x1d62f4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d62f4) {
            ctx->pc = 0x1D63A0u;
            goto label_1d63a0;
        }
    }
    ctx->pc = 0x1D62FCu;
    // 0x1d62fc: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d62fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d6300: 0x2442a8e0  addiu       $v0, $v0, -0x5720
    ctx->pc = 0x1d6300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944992));
    // 0x1d6304: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x1D6304u;
    {
        const bool branch_taken_0x1d6304 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d6304) {
            ctx->pc = 0x1D63A0u;
            goto label_1d63a0;
        }
    }
    ctx->pc = 0x1D630Cu;
    // 0x1d630c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d630cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d6310: 0xc621002c  lwc1        $f1, 0x2C($s1)
    ctx->pc = 0x1d6310u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d6314: 0xc440a8e0  lwc1        $f0, -0x5720($v0)
    ctx->pc = 0x1d6314u;
    { uint32_t bits = FAST_READ32(0x50A8E0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d6318: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1d6318u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d631c: 0x4501002a  bc1t        . + 4 + (0x2A << 2)
    ctx->pc = 0x1D631Cu;
    {
        const bool branch_taken_0x1d631c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d631c) {
            ctx->pc = 0x1D63C8u;
            goto label_1d63c8;
        }
    }
    ctx->pc = 0x1D6324u;
label_1d6324:
    // 0x1d6324: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d6324u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d6328: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d6328u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d632c: 0xc461a8e0  lwc1        $f1, -0x5720($v1)
    ctx->pc = 0x1d632cu;
    { uint32_t bits = FAST_READ32(0x50A8E0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d6330: 0xc440a8e4  lwc1        $f0, -0x571C($v0)
    ctx->pc = 0x1d6330u;
    { uint32_t bits = FAST_READ32(0x50A8E4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d6334: 0xe621002c  swc1        $f1, 0x2C($s1)
    ctx->pc = 0x1d6334u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 44), bits); }
    // 0x1d6338: 0xe6200030  swc1        $f0, 0x30($s1)
    ctx->pc = 0x1d6338u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 48), bits); }
    // 0x1d633c: 0x92220074  lbu         $v0, 0x74($s1)
    ctx->pc = 0x1d633cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 116)));
    // 0x1d6340: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x1d6340u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x1d6344: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1D6344u;
    {
        const bool branch_taken_0x1d6344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6344u;
        // 0x1d6348: 0xa2220074  sb          $v0, 0x74($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 116), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6344) {
            ctx->pc = 0x1D63A0u;
            goto label_1d63a0;
        }
    }
    ctx->pc = 0x1D634Cu;
label_1d634c:
    // 0x1d634c: 0x12200014  beqz        $s1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1D634Cu;
    {
        const bool branch_taken_0x1d634c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d634c) {
            ctx->pc = 0x1D63A0u;
            goto label_1d63a0;
        }
    }
    ctx->pc = 0x1D6354u;
    // 0x1d6354: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d6354u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d6358: 0x2442a8e8  addiu       $v0, $v0, -0x5718
    ctx->pc = 0x1d6358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945000));
    // 0x1d635c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1D635Cu;
    {
        const bool branch_taken_0x1d635c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d635c) {
            ctx->pc = 0x1D63A0u;
            goto label_1d63a0;
        }
    }
    ctx->pc = 0x1D6364u;
    // 0x1d6364: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d6364u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d6368: 0xc621002c  lwc1        $f1, 0x2C($s1)
    ctx->pc = 0x1d6368u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d636c: 0xc440a8e8  lwc1        $f0, -0x5718($v0)
    ctx->pc = 0x1d636cu;
    { uint32_t bits = FAST_READ32(0x50A8E8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d6370: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1d6370u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d6374: 0x4501001c  bc1t        . + 4 + (0x1C << 2)
    ctx->pc = 0x1D6374u;
    {
        const bool branch_taken_0x1d6374 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d6374) {
            ctx->pc = 0x1D63E8u;
            goto label_1d63e8;
        }
    }
    ctx->pc = 0x1D637Cu;
label_1d637c:
    // 0x1d637c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d637cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d6380: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d6380u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d6384: 0xc461a8e8  lwc1        $f1, -0x5718($v1)
    ctx->pc = 0x1d6384u;
    { uint32_t bits = FAST_READ32(0x50A8E8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d6388: 0xc440a8ec  lwc1        $f0, -0x5714($v0)
    ctx->pc = 0x1d6388u;
    { uint32_t bits = FAST_READ32(0x50A8ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d638c: 0xe621002c  swc1        $f1, 0x2C($s1)
    ctx->pc = 0x1d638cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 44), bits); }
    // 0x1d6390: 0xe6200030  swc1        $f0, 0x30($s1)
    ctx->pc = 0x1d6390u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 48), bits); }
    // 0x1d6394: 0x92220074  lbu         $v0, 0x74($s1)
    ctx->pc = 0x1d6394u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 116)));
    // 0x1d6398: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x1d6398u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x1d639c: 0xa2220074  sb          $v0, 0x74($s1)
    ctx->pc = 0x1d639cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 116), (uint8_t)GPR_U32(ctx, 2));
label_1d63a0:
    // 0x1d63a0: 0xc076d80  jal         func_1DB600
    ctx->pc = 0x1D63A0u;
    SET_GPR_U32(ctx, 31, 0x1D63A8u);
    ctx->pc = 0x1D63A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D63A0u;
    // 0x1d63a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB600u, 0x1D63A0u, 0x1D63A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D63A8u;
label_1d63a8:
    // 0x1d63a8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1d63a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1d63ac: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1d63acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d63b0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1D63B0u;
    {
        const bool branch_taken_0x1d63b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D63B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D63B0u;
        // 0x1d63b4: 0xa2230074  sb          $v1, 0x74($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 116), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d63b0) {
            ctx->pc = 0x1D6408u;
            goto label_1d6408;
        }
    }
    ctx->pc = 0x1D63B8u;
label_1d63b8:
    // 0x1d63b8: 0x16a0ffe4  bnez        $s5, . + 4 + (-0x1C << 2)
    ctx->pc = 0x1D63B8u;
    {
        const bool branch_taken_0x1d63b8 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d63b8) {
            ctx->pc = 0x1D634Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d634c;
        }
    }
    ctx->pc = 0x1D63C0u;
    // 0x1d63c0: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x1D63C0u;
    {
        const bool branch_taken_0x1d63c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d63c0) {
            ctx->pc = 0x1D62F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d62f4;
        }
    }
    ctx->pc = 0x1D63C8u;
label_1d63c8:
    // 0x1d63c8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d63c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d63cc: 0xc6210030  lwc1        $f1, 0x30($s1)
    ctx->pc = 0x1d63ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d63d0: 0xc440a8e4  lwc1        $f0, -0x571C($v0)
    ctx->pc = 0x1d63d0u;
    { uint32_t bits = FAST_READ32(0x50A8E4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d63d4: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1d63d4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d63d8: 0x4501fff1  bc1t        . + 4 + (-0xF << 2)
    ctx->pc = 0x1D63D8u;
    {
        const bool branch_taken_0x1d63d8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d63d8) {
            ctx->pc = 0x1D63A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d63a0;
        }
    }
    ctx->pc = 0x1D63E0u;
    // 0x1d63e0: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
    ctx->pc = 0x1D63E0u;
    {
        const bool branch_taken_0x1d63e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d63e0) {
            ctx->pc = 0x1D6324u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6324;
        }
    }
    ctx->pc = 0x1D63E8u;
label_1d63e8:
    // 0x1d63e8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d63e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d63ec: 0xc6210030  lwc1        $f1, 0x30($s1)
    ctx->pc = 0x1d63ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d63f0: 0xc440a8ec  lwc1        $f0, -0x5714($v0)
    ctx->pc = 0x1d63f0u;
    { uint32_t bits = FAST_READ32(0x50A8ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d63f4: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1d63f4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d63f8: 0x4501ffe9  bc1t        . + 4 + (-0x17 << 2)
    ctx->pc = 0x1D63F8u;
    {
        const bool branch_taken_0x1d63f8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d63f8) {
            ctx->pc = 0x1D63A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d63a0;
        }
    }
    ctx->pc = 0x1D6400u;
    // 0x1d6400: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x1D6400u;
    {
        const bool branch_taken_0x1d6400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d6400) {
            ctx->pc = 0x1D637Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d637c;
        }
    }
    ctx->pc = 0x1D6408u;
label_1d6408:
    // 0x1d6408: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1d6408u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1d640c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1d640cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d6410: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1d6410u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1d6414: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1d6414u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1d6418: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1d6418u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d641c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1d641cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d6420: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1d6420u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d6424: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d6424u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d6428: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d6428u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d642c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d642cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d6430: 0x3e00008  jr          $ra
    ctx->pc = 0x1D6430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D6434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6430u;
        // 0x1d6434: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D6430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D6438u;
    // 0x1d6438: 0x0  nop
    ctx->pc = 0x1d6438u;
    // NOP
    // 0x1d643c: 0x0  nop
    ctx->pc = 0x1d643cu;
    // NOP
    ctx->pc = 0x1d6440u;
}

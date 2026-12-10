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

// Function: sub_0025CFE0
// Address: 0x25cfe0 - 0x25d200
void sub_0025CFE0_0x25cfe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025CFE0_0x25cfe0");
#endif

    switch (ctx->pc) {
        case 0x25d020u: goto label_25d020;
        case 0x25d02cu: goto label_25d02c;
        case 0x25d060u: goto label_25d060;
        case 0x25d084u: goto label_25d084;
        case 0x25d0e0u: goto label_25d0e0;
        case 0x25d104u: goto label_25d104;
        case 0x25d138u: goto label_25d138;
        case 0x25d164u: goto label_25d164;
        case 0x25d16cu: goto label_25d16c;
        case 0x25d17cu: goto label_25d17c;
        case 0x25d19cu: goto label_25d19c;
        case 0x25d1bcu: goto label_25d1bc;
        default: break;
    }

    ctx->pc = 0x25cfe0u;

    // 0x25cfe0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x25cfe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x25cfe4: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x25cfe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x25cfe8: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x25cfe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x25cfec: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x25cfecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x25cff0: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x25cff0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cff4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x25cff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x25cff8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x25cff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x25cffc: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x25cffcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d000: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x25d000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x25d004: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x25d004u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d008: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x25d008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x25d00c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x25d00cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d010: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25d010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25d014: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x25d014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d018: 0xc0973b8  jal         func_25CEE0
    ctx->pc = 0x25D018u;
    SET_GPR_U32(ctx, 31, 0x25D020u);
    ctx->pc = 0x25D01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D018u;
    // 0x25d01c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CEE0u, 0x25D018u, 0x25D020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D020u;
label_25d020:
    // 0x25d020: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x25d020u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d024: 0x2a0882d  daddu       $s1, $s5, $zero
    ctx->pc = 0x25d024u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d028: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x25d028u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_25d02c:
    // 0x25d02c: 0x1660004f  bnez        $s3, . + 4 + (0x4F << 2)
    ctx->pc = 0x25D02Cu;
    {
        const bool branch_taken_0x25d02c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x25d02c) {
            ctx->pc = 0x25D16Cu;
            goto label_25d16c;
        }
    }
    ctx->pc = 0x25D034u;
    // 0x25d034: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x25d034u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x25d038: 0x1060004c  beqz        $v1, . + 4 + (0x4C << 2)
    ctx->pc = 0x25D038u;
    {
        const bool branch_taken_0x25d038 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x25d038) {
            ctx->pc = 0x25D16Cu;
            goto label_25d16c;
        }
    }
    ctx->pc = 0x25D040u;
    // 0x25d040: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x25d040u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x25d044: 0x14600049  bnez        $v1, . + 4 + (0x49 << 2)
    ctx->pc = 0x25D044u;
    {
        const bool branch_taken_0x25d044 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x25d044) {
            ctx->pc = 0x25D16Cu;
            goto label_25d16c;
        }
    }
    ctx->pc = 0x25D04Cu;
    // 0x25d04c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x25D04Cu;
    {
        const bool branch_taken_0x25d04c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x25d04c) {
            ctx->pc = 0x25D060u;
            goto label_25d060;
        }
    }
    ctx->pc = 0x25D054u;
    // 0x25d054: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x25d054u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
    // 0x25d058: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x25d058u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x25d05c: 0xae0000d4  sw          $zero, 0xD4($s0)
    ctx->pc = 0x25d05cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 212), GPR_U32(ctx, 0));
label_25d060:
    // 0x25d060: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x25d060u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x25d064: 0x2a430002  slti        $v1, $s2, 0x2
    ctx->pc = 0x25d064u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x25d068: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x25d068u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x25d06c: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x25D06Cu;
    {
        const bool branch_taken_0x25d06c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x25D070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D06Cu;
        // 0x25d070: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d06c) {
            ctx->pc = 0x25D02Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25d02c;
        }
    }
    ctx->pc = 0x25D074u;
    // 0x25d074: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x25d074u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d078: 0x2a0902d  daddu       $s2, $s5, $zero
    ctx->pc = 0x25d078u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d07c: 0x2a0882d  daddu       $s1, $s5, $zero
    ctx->pc = 0x25d07cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d080: 0x280b02d  daddu       $s6, $s4, $zero
    ctx->pc = 0x25d080u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_25d084:
    // 0x25d084: 0x16600040  bnez        $s3, . + 4 + (0x40 << 2)
    ctx->pc = 0x25D084u;
    {
        const bool branch_taken_0x25d084 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x25d084) {
            ctx->pc = 0x25D188u;
            goto label_25d188;
        }
    }
    ctx->pc = 0x25D08Cu;
    // 0x25d08c: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x25d08cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x25d090: 0x1060003d  beqz        $v1, . + 4 + (0x3D << 2)
    ctx->pc = 0x25D090u;
    {
        const bool branch_taken_0x25d090 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x25d090) {
            ctx->pc = 0x25D188u;
            goto label_25d188;
        }
    }
    ctx->pc = 0x25D098u;
    // 0x25d098: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x25d098u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x25d09c: 0x1460003a  bnez        $v1, . + 4 + (0x3A << 2)
    ctx->pc = 0x25D09Cu;
    {
        const bool branch_taken_0x25d09c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x25d09c) {
            ctx->pc = 0x25D188u;
            goto label_25d188;
        }
    }
    ctx->pc = 0x25D0A4u;
    // 0x25d0a4: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x25d0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x25d0a8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x25d0a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x25d0ac: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x25d0acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x25d0b0: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x25D0B0u;
    {
        const bool branch_taken_0x25d0b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x25D0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D0B0u;
        // 0x25d0b4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d0b0) {
            ctx->pc = 0x25D0E0u;
            goto label_25d0e0;
        }
    }
    ctx->pc = 0x25D0B8u;
    // 0x25d0b8: 0x902821  addu        $a1, $a0, $s0
    ctx->pc = 0x25d0b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x25d0bc: 0xd01821  addu        $v1, $a2, $s0
    ctx->pc = 0x25d0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x25d0c0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x25d0c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x25d0c4: 0x2842021  addu        $a0, $s4, $a0
    ctx->pc = 0x25d0c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
    // 0x25d0c8: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x25d0c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x25d0cc: 0xac800030  sw          $zero, 0x30($a0)
    ctx->pc = 0x25d0ccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 0));
    // 0x25d0d0: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x25d0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x25d0d4: 0xaec00008  sw          $zero, 0x8($s6)
    ctx->pc = 0x25d0d4u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 0));
    // 0x25d0d8: 0xac6000d4  sw          $zero, 0xD4($v1)
    ctx->pc = 0x25d0d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 212), GPR_U32(ctx, 0));
    // 0x25d0dc: 0x0  nop
    ctx->pc = 0x25d0dcu;
    // NOP
label_25d0e0:
    // 0x25d0e0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x25d0e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x25d0e4: 0x2a030004  slti        $v1, $s0, 0x4
    ctx->pc = 0x25d0e4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x25d0e8: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x25d0e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x25d0ec: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x25d0ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x25d0f0: 0x1460ffe4  bnez        $v1, . + 4 + (-0x1C << 2)
    ctx->pc = 0x25D0F0u;
    {
        const bool branch_taken_0x25d0f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x25D0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D0F0u;
        // 0x25d0f4: 0x26d60004  addiu       $s6, $s6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d0f0) {
            ctx->pc = 0x25D084u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25d084;
        }
    }
    ctx->pc = 0x25D0F8u;
    // 0x25d0f8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x25d0f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d0fc: 0x2a0902d  daddu       $s2, $s5, $zero
    ctx->pc = 0x25d0fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d100: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x25d100u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_25d104:
    // 0x25d104: 0x16600028  bnez        $s3, . + 4 + (0x28 << 2)
    ctx->pc = 0x25D104u;
    {
        const bool branch_taken_0x25d104 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x25d104) {
            ctx->pc = 0x25D1A8u;
            goto label_25d1a8;
        }
    }
    ctx->pc = 0x25D10Cu;
    // 0x25d10c: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x25d10cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x25d110: 0x10600025  beqz        $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x25D110u;
    {
        const bool branch_taken_0x25d110 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x25d110) {
            ctx->pc = 0x25D1A8u;
            goto label_25d1a8;
        }
    }
    ctx->pc = 0x25D118u;
    // 0x25d118: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x25d118u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x25d11c: 0x14600022  bnez        $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x25D11Cu;
    {
        const bool branch_taken_0x25d11c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x25d11c) {
            ctx->pc = 0x25D1A8u;
            goto label_25d1a8;
        }
    }
    ctx->pc = 0x25D124u;
    // 0x25d124: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x25D124u;
    {
        const bool branch_taken_0x25d124 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x25d124) {
            ctx->pc = 0x25D138u;
            goto label_25d138;
        }
    }
    ctx->pc = 0x25D12Cu;
    // 0x25d12c: 0xae200050  sw          $zero, 0x50($s1)
    ctx->pc = 0x25d12cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 0));
    // 0x25d130: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x25d130u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
    // 0x25d134: 0xae2000ec  sw          $zero, 0xEC($s1)
    ctx->pc = 0x25d134u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 236), GPR_U32(ctx, 0));
label_25d138:
    // 0x25d138: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x25d138u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x25d13c: 0x2a030004  slti        $v1, $s0, 0x4
    ctx->pc = 0x25d13cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x25d140: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x25d140u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x25d144: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x25D144u;
    {
        const bool branch_taken_0x25d144 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x25D148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D144u;
        // 0x25d148: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d144) {
            ctx->pc = 0x25D104u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25d104;
        }
    }
    ctx->pc = 0x25D14Cu;
    // 0x25d14c: 0xae9701c4  sw          $s7, 0x1C4($s4)
    ctx->pc = 0x25d14cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 452), GPR_U32(ctx, 23));
    // 0x25d150: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x25d150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25d154: 0x12a0001c  beqz        $s5, . + 4 + (0x1C << 2)
    ctx->pc = 0x25D154u;
    {
        const bool branch_taken_0x25d154 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D154u;
        // 0x25d158: 0xae8301c8  sw          $v1, 0x1C8($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 456), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d154) {
            ctx->pc = 0x25D1C8u;
            goto label_25d1c8;
        }
    }
    ctx->pc = 0x25D15Cu;
    // 0x25d15c: 0xc0976e4  jal         func_25DB90
    ctx->pc = 0x25D15Cu;
    SET_GPR_U32(ctx, 31, 0x25D164u);
    ctx->pc = 0x25D160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D15Cu;
    // 0x25d160: 0x96a4004c  lhu         $a0, 0x4C($s5) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25DB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25DB90u, 0x25D15Cu, 0x25D164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D164u;
label_25d164:
    // 0x25d164: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x25D164u;
    {
        const bool branch_taken_0x25d164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25d164) {
            ctx->pc = 0x25D1C8u;
            goto label_25d1c8;
        }
    }
    ctx->pc = 0x25D16Cu;
label_25d16c:
    // 0x25d16c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25d16cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d170: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x25d170u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d174: 0xc0975f8  jal         func_25D7E0
    ctx->pc = 0x25D174u;
    SET_GPR_U32(ctx, 31, 0x25D17Cu);
    ctx->pc = 0x25D178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D174u;
    // 0x25d178: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25D7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25D7E0u, 0x25D174u, 0x25D17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D17Cu;
label_25d17c:
    // 0x25d17c: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
    ctx->pc = 0x25D17Cu;
    {
        const bool branch_taken_0x25d17c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25d17c) {
            ctx->pc = 0x25D060u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25d060;
        }
    }
    ctx->pc = 0x25D184u;
    // 0x25d184: 0x0  nop
    ctx->pc = 0x25d184u;
    // NOP
label_25d188:
    // 0x25d188: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25d188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d18c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x25d18cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d190: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x25d190u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d194: 0xc09755c  jal         func_25D570
    ctx->pc = 0x25D194u;
    SET_GPR_U32(ctx, 31, 0x25D19Cu);
    ctx->pc = 0x25D198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D194u;
    // 0x25d198: 0x2e0382d  daddu       $a3, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25D570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25D570u, 0x25D194u, 0x25D19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D19Cu;
label_25d19c:
    // 0x25d19c: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
    ctx->pc = 0x25D19Cu;
    {
        const bool branch_taken_0x25d19c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25d19c) {
            ctx->pc = 0x25D0E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25d0e0;
        }
    }
    ctx->pc = 0x25D1A4u;
    // 0x25d1a4: 0x0  nop
    ctx->pc = 0x25d1a4u;
    // NOP
label_25d1a8:
    // 0x25d1a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25d1a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d1ac: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x25d1acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d1b0: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x25d1b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d1b4: 0xc097480  jal         func_25D200
    ctx->pc = 0x25D1B4u;
    SET_GPR_U32(ctx, 31, 0x25D1BCu);
    ctx->pc = 0x25D1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D1B4u;
    // 0x25d1b8: 0x2e0382d  daddu       $a3, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25D200u, 0x25D1B4u, 0x25D1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D1BCu;
label_25d1bc:
    // 0x25d1bc: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x25D1BCu;
    {
        const bool branch_taken_0x25d1bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25d1bc) {
            ctx->pc = 0x25D138u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25d138;
        }
    }
    ctx->pc = 0x25D1C4u;
    // 0x25d1c4: 0x0  nop
    ctx->pc = 0x25d1c4u;
    // NOP
label_25d1c8:
    // 0x25d1c8: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x25d1c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x25d1cc: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x25d1ccu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x25d1d0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x25d1d0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x25d1d4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x25d1d4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25d1d8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x25d1d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25d1dc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x25d1dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25d1e0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x25d1e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25d1e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25d1e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25d1e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25d1e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25d1ec: 0x3e00008  jr          $ra
    ctx->pc = 0x25D1ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D1ECu;
        // 0x25d1f0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D1ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25D1F4u;
    // 0x25d1f4: 0x0  nop
    ctx->pc = 0x25d1f4u;
    // NOP
    // 0x25d1f8: 0x0  nop
    ctx->pc = 0x25d1f8u;
    // NOP
    // 0x25d1fc: 0x0  nop
    ctx->pc = 0x25d1fcu;
    // NOP
    ctx->pc = 0x25d200u;
}

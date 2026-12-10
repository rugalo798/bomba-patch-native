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

// Function: sub_0023AFD0
// Address: 0x23afd0 - 0x23b310
void sub_0023AFD0_0x23afd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023AFD0_0x23afd0");
#endif

    switch (ctx->pc) {
        case 0x23b060u: goto label_23b060;
        case 0x23b068u: goto label_23b068;
        case 0x23b070u: goto label_23b070;
        case 0x23b08cu: goto label_23b08c;
        case 0x23b0b0u: goto label_23b0b0;
        case 0x23b0e4u: goto label_23b0e4;
        case 0x23b108u: goto label_23b108;
        case 0x23b11cu: goto label_23b11c;
        case 0x23b150u: goto label_23b150;
        case 0x23b194u: goto label_23b194;
        case 0x23b1b8u: goto label_23b1b8;
        case 0x23b1ccu: goto label_23b1cc;
        case 0x23b22cu: goto label_23b22c;
        case 0x23b248u: goto label_23b248;
        case 0x23b250u: goto label_23b250;
        case 0x23b258u: goto label_23b258;
        case 0x23b264u: goto label_23b264;
        case 0x23b284u: goto label_23b284;
        case 0x23b28cu: goto label_23b28c;
        case 0x23b294u: goto label_23b294;
        case 0x23b2c8u: goto label_23b2c8;
        default: break;
    }

    ctx->pc = 0x23afd0u;

    // 0x23afd0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x23afd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x23afd4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x23afd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x23afd8: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x23afd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x23afdc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x23afdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x23afe0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x23afe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x23afe4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x23afe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x23afe8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x23afe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x23afec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23afecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23aff0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23aff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23aff4: 0x904315b8  lbu         $v1, 0x15B8($v0)
    ctx->pc = 0x23aff4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715B8u));
    // 0x23aff8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23aff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23affc: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x23AFFCu;
    {
        const bool branch_taken_0x23affc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23affc) {
            ctx->pc = 0x23B000u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23AFFCu;
            // 0x23b000: 0xa380a0ec  sb          $zero, -0x5F14($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294942956), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B008u;
            goto label_23b008;
        }
    }
    ctx->pc = 0x23B004u;
    // 0x23b004: 0xa382a0ec  sb          $v0, -0x5F14($gp)
    ctx->pc = 0x23b004u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942956), (uint8_t)GPR_U32(ctx, 2));
label_23b008:
    // 0x23b008: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x23b008u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x23b00c: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x23b00cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x23b010: 0x90441609  lbu         $a0, 0x1609($v0)
    ctx->pc = 0x23b010u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571609u));
    // 0x23b014: 0x1083008e  beq         $a0, $v1, . + 4 + (0x8E << 2)
    ctx->pc = 0x23B014u;
    {
        const bool branch_taken_0x23b014 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23b014) {
            ctx->pc = 0x23B250u;
            goto label_23b250;
        }
    }
    ctx->pc = 0x23B01Cu;
    // 0x23b01c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23b01cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23b020: 0x1082008b  beq         $a0, $v0, . + 4 + (0x8B << 2)
    ctx->pc = 0x23B020u;
    {
        const bool branch_taken_0x23b020 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x23b020) {
            ctx->pc = 0x23B250u;
            goto label_23b250;
        }
    }
    ctx->pc = 0x23B028u;
    // 0x23b028: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x23b028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23b02c: 0x10820088  beq         $a0, $v0, . + 4 + (0x88 << 2)
    ctx->pc = 0x23B02Cu;
    {
        const bool branch_taken_0x23b02c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x23b02c) {
            ctx->pc = 0x23B250u;
            goto label_23b250;
        }
    }
    ctx->pc = 0x23B034u;
    // 0x23b034: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23b034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23b038: 0x10820085  beq         $a0, $v0, . + 4 + (0x85 << 2)
    ctx->pc = 0x23B038u;
    {
        const bool branch_taken_0x23b038 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x23b038) {
            ctx->pc = 0x23B250u;
            goto label_23b250;
        }
    }
    ctx->pc = 0x23B040u;
    // 0x23b040: 0x9385a0f4  lbu         $a1, -0x5F0C($gp)
    ctx->pc = 0x23b040u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942964)));
    // 0x23b044: 0x3c030052  lui         $v1, 0x52
    ctx->pc = 0x23b044u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)82 << 16));
    // 0x23b048: 0x9384a0f5  lbu         $a0, -0x5F0B($gp)
    ctx->pc = 0x23b048u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942965)));
    // 0x23b04c: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x23b04cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x23b050: 0x30a50007  andi        $a1, $a1, 0x7
    ctx->pc = 0x23b050u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
    // 0x23b054: 0xac65bdb0  sw          $a1, -0x4250($v1)
    ctx->pc = 0x23b054u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x51BDB0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x51BDB0u, _value); } while (0);
    // 0x23b058: 0x30830007  andi        $v1, $a0, 0x7
    ctx->pc = 0x23b058u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x23b05c: 0xac43bdb8  sw          $v1, -0x4248($v0)
    ctx->pc = 0x23b05cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x51BDB8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x51BDB8u, _value); } while (0);
label_23b060:
    // 0x23b060: 0xc08e3d4  jal         func_238F50
    ctx->pc = 0x23B060u;
    SET_GPR_U32(ctx, 31, 0x23B068u);
    ctx->pc = 0x238F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238F50u, 0x23B060u, 0x23B068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B068u;
label_23b068:
    // 0x23b068: 0xc08e7c4  jal         func_239F10
    ctx->pc = 0x23B068u;
    SET_GPR_U32(ctx, 31, 0x23B070u);
    ctx->pc = 0x239F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239F10u, 0x23B068u, 0x23B070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B070u;
label_23b070:
    // 0x23b070: 0x3c130057  lui         $s3, 0x57
    ctx->pc = 0x23b070u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)87 << 16));
    // 0x23b074: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x23b074u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b078: 0x2794a0f4  addiu       $s4, $gp, -0x5F0C
    ctx->pc = 0x23b078u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942964));
    // 0x23b07c: 0x267315b0  addiu       $s3, $s3, 0x15B0
    ctx->pc = 0x23b07cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 5552));
    // 0x23b080: 0x27b20080  addiu       $s2, $sp, 0x80
    ctx->pc = 0x23b080u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x23b084: 0x27b10078  addiu       $s1, $sp, 0x78
    ctx->pc = 0x23b084u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x23b088: 0x27b00070  addiu       $s0, $sp, 0x70
    ctx->pc = 0x23b088u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_23b08c:
    // 0x23b08c: 0x92820000  lbu         $v0, 0x0($s4)
    ctx->pc = 0x23b08cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x23b090: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x23b090u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x23b094: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x23B094u;
    {
        const bool branch_taken_0x23b094 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b094) {
            ctx->pc = 0x23B108u;
            goto label_23b108;
        }
    }
    ctx->pc = 0x23B09Cu;
    // 0x23b09c: 0x96650000  lhu         $a1, 0x0($s3)
    ctx->pc = 0x23b09cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x23b0a0: 0x27a4009c  addiu       $a0, $sp, 0x9C
    ctx->pc = 0x23b0a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x23b0a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23b0a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b0a8: 0xc08dda8  jal         func_2376A0
    ctx->pc = 0x23B0A8u;
    SET_GPR_U32(ctx, 31, 0x23B0B0u);
    ctx->pc = 0x23B0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B0A8u;
    // 0x23b0ac: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2376A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2376A0u, 0x23B0A8u, 0x23B0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B0B0u;
label_23b0b0:
    // 0x23b0b0: 0x93a9009c  lbu         $t1, 0x9C($sp)
    ctx->pc = 0x23b0b0u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x23b0b4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23b0b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23b0b8: 0x93a8009d  lbu         $t0, 0x9D($sp)
    ctx->pc = 0x23b0b8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 157)));
    // 0x23b0bc: 0x27a40098  addiu       $a0, $sp, 0x98
    ctx->pc = 0x23b0bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x23b0c0: 0x93a3009e  lbu         $v1, 0x9E($sp)
    ctx->pc = 0x23b0c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 158)));
    // 0x23b0c4: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x23b0c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b0c8: 0x93a2009f  lbu         $v0, 0x9F($sp)
    ctx->pc = 0x23b0c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 159)));
    // 0x23b0cc: 0x96650000  lhu         $a1, 0x0($s3)
    ctx->pc = 0x23b0ccu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x23b0d0: 0xa2490000  sb          $t1, 0x0($s2)
    ctx->pc = 0x23b0d0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 9));
    // 0x23b0d4: 0xa2480001  sb          $t0, 0x1($s2)
    ctx->pc = 0x23b0d4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 8));
    // 0x23b0d8: 0xa2430002  sb          $v1, 0x2($s2)
    ctx->pc = 0x23b0d8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x23b0dc: 0xc08dda8  jal         func_2376A0
    ctx->pc = 0x23B0DCu;
    SET_GPR_U32(ctx, 31, 0x23B0E4u);
    ctx->pc = 0x23B0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B0DCu;
    // 0x23b0e0: 0xa2420003  sb          $v0, 0x3($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 3), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2376A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2376A0u, 0x23B0DCu, 0x23B0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B0E4u;
label_23b0e4:
    // 0x23b0e4: 0x93a50098  lbu         $a1, 0x98($sp)
    ctx->pc = 0x23b0e4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x23b0e8: 0x93a40099  lbu         $a0, 0x99($sp)
    ctx->pc = 0x23b0e8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 153)));
    // 0x23b0ec: 0x93a3009a  lbu         $v1, 0x9A($sp)
    ctx->pc = 0x23b0ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 154)));
    // 0x23b0f0: 0x93a2009b  lbu         $v0, 0x9B($sp)
    ctx->pc = 0x23b0f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 155)));
    // 0x23b0f4: 0xa2250000  sb          $a1, 0x0($s1)
    ctx->pc = 0x23b0f4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x23b0f8: 0xa2240001  sb          $a0, 0x1($s1)
    ctx->pc = 0x23b0f8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x23b0fc: 0xa2230002  sb          $v1, 0x2($s1)
    ctx->pc = 0x23b0fcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x23b100: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x23B100u;
    {
        const bool branch_taken_0x23b100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B100u;
        // 0x23b104: 0xa2220003  sb          $v0, 0x3($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b100) {
            ctx->pc = 0x23B170u;
            goto label_23b170;
        }
    }
    ctx->pc = 0x23B108u;
label_23b108:
    // 0x23b108: 0x96650000  lhu         $a1, 0x0($s3)
    ctx->pc = 0x23b108u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x23b10c: 0x27a40094  addiu       $a0, $sp, 0x94
    ctx->pc = 0x23b10cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x23b110: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23b110u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b114: 0xc08dda8  jal         func_2376A0
    ctx->pc = 0x23B114u;
    SET_GPR_U32(ctx, 31, 0x23B11Cu);
    ctx->pc = 0x23B118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B114u;
    // 0x23b118: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2376A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2376A0u, 0x23B114u, 0x23B11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B11Cu;
label_23b11c:
    // 0x23b11c: 0x93a90094  lbu         $t1, 0x94($sp)
    ctx->pc = 0x23b11cu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x23b120: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x23b120u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x23b124: 0x93a80095  lbu         $t0, 0x95($sp)
    ctx->pc = 0x23b124u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 149)));
    // 0x23b128: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23b128u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23b12c: 0x93a30096  lbu         $v1, 0x96($sp)
    ctx->pc = 0x23b12cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 150)));
    // 0x23b130: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x23b130u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b134: 0x93a20097  lbu         $v0, 0x97($sp)
    ctx->pc = 0x23b134u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 151)));
    // 0x23b138: 0x96650000  lhu         $a1, 0x0($s3)
    ctx->pc = 0x23b138u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x23b13c: 0xa2490000  sb          $t1, 0x0($s2)
    ctx->pc = 0x23b13cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 9));
    // 0x23b140: 0xa2480001  sb          $t0, 0x1($s2)
    ctx->pc = 0x23b140u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 8));
    // 0x23b144: 0xa2430002  sb          $v1, 0x2($s2)
    ctx->pc = 0x23b144u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x23b148: 0xc08dda8  jal         func_2376A0
    ctx->pc = 0x23B148u;
    SET_GPR_U32(ctx, 31, 0x23B150u);
    ctx->pc = 0x23B14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B148u;
    // 0x23b14c: 0xa2420003  sb          $v0, 0x3($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 3), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2376A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2376A0u, 0x23B148u, 0x23B150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B150u;
label_23b150:
    // 0x23b150: 0x93a50090  lbu         $a1, 0x90($sp)
    ctx->pc = 0x23b150u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x23b154: 0x93a40091  lbu         $a0, 0x91($sp)
    ctx->pc = 0x23b154u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 145)));
    // 0x23b158: 0x93a30092  lbu         $v1, 0x92($sp)
    ctx->pc = 0x23b158u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 146)));
    // 0x23b15c: 0x93a20093  lbu         $v0, 0x93($sp)
    ctx->pc = 0x23b15cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 147)));
    // 0x23b160: 0xa2250000  sb          $a1, 0x0($s1)
    ctx->pc = 0x23b160u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x23b164: 0xa2240001  sb          $a0, 0x1($s1)
    ctx->pc = 0x23b164u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x23b168: 0xa2230002  sb          $v1, 0x2($s1)
    ctx->pc = 0x23b168u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x23b16c: 0xa2220003  sb          $v0, 0x3($s1)
    ctx->pc = 0x23b16cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 2));
label_23b170:
    // 0x23b170: 0x92820000  lbu         $v0, 0x0($s4)
    ctx->pc = 0x23b170u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x23b174: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x23b174u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x23b178: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x23B178u;
    {
        const bool branch_taken_0x23b178 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b178) {
            ctx->pc = 0x23B1B8u;
            goto label_23b1b8;
        }
    }
    ctx->pc = 0x23B180u;
    // 0x23b180: 0x96650000  lhu         $a1, 0x0($s3)
    ctx->pc = 0x23b180u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x23b184: 0x27a4008c  addiu       $a0, $sp, 0x8C
    ctx->pc = 0x23b184u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x23b188: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x23b188u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23b18c: 0xc08dda8  jal         func_2376A0
    ctx->pc = 0x23B18Cu;
    SET_GPR_U32(ctx, 31, 0x23B194u);
    ctx->pc = 0x23B190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B18Cu;
    // 0x23b190: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2376A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2376A0u, 0x23B18Cu, 0x23B194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B194u;
label_23b194:
    // 0x23b194: 0x93a5008c  lbu         $a1, 0x8C($sp)
    ctx->pc = 0x23b194u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x23b198: 0x93a4008d  lbu         $a0, 0x8D($sp)
    ctx->pc = 0x23b198u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 141)));
    // 0x23b19c: 0x93a3008e  lbu         $v1, 0x8E($sp)
    ctx->pc = 0x23b19cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 142)));
    // 0x23b1a0: 0x93a2008f  lbu         $v0, 0x8F($sp)
    ctx->pc = 0x23b1a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
    // 0x23b1a4: 0xa2050000  sb          $a1, 0x0($s0)
    ctx->pc = 0x23b1a4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x23b1a8: 0xa2040001  sb          $a0, 0x1($s0)
    ctx->pc = 0x23b1a8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x23b1ac: 0xa2030002  sb          $v1, 0x2($s0)
    ctx->pc = 0x23b1acu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x23b1b0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x23B1B0u;
    {
        const bool branch_taken_0x23b1b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B1B0u;
        // 0x23b1b4: 0xa2020003  sb          $v0, 0x3($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b1b0) {
            ctx->pc = 0x23B1F0u;
            goto label_23b1f0;
        }
    }
    ctx->pc = 0x23B1B8u;
label_23b1b8:
    // 0x23b1b8: 0x96650000  lhu         $a1, 0x0($s3)
    ctx->pc = 0x23b1b8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x23b1bc: 0x27a40088  addiu       $a0, $sp, 0x88
    ctx->pc = 0x23b1bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x23b1c0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x23b1c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23b1c4: 0xc08dda8  jal         func_2376A0
    ctx->pc = 0x23B1C4u;
    SET_GPR_U32(ctx, 31, 0x23B1CCu);
    ctx->pc = 0x23B1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B1C4u;
    // 0x23b1c8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2376A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2376A0u, 0x23B1C4u, 0x23B1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B1CCu;
label_23b1cc:
    // 0x23b1cc: 0x93a50088  lbu         $a1, 0x88($sp)
    ctx->pc = 0x23b1ccu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x23b1d0: 0x93a40089  lbu         $a0, 0x89($sp)
    ctx->pc = 0x23b1d0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 137)));
    // 0x23b1d4: 0x93a3008a  lbu         $v1, 0x8A($sp)
    ctx->pc = 0x23b1d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 138)));
    // 0x23b1d8: 0x93a2008b  lbu         $v0, 0x8B($sp)
    ctx->pc = 0x23b1d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 139)));
    // 0x23b1dc: 0xa2050000  sb          $a1, 0x0($s0)
    ctx->pc = 0x23b1dcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x23b1e0: 0xa2040001  sb          $a0, 0x1($s0)
    ctx->pc = 0x23b1e0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x23b1e4: 0xa2030002  sb          $v1, 0x2($s0)
    ctx->pc = 0x23b1e4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x23b1e8: 0xa2020003  sb          $v0, 0x3($s0)
    ctx->pc = 0x23b1e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x23b1ec: 0x0  nop
    ctx->pc = 0x23b1ecu;
    // NOP
label_23b1f0:
    // 0x23b1f0: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x23b1f0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x23b1f4: 0x2aa10002  slti        $at, $s5, 0x2
    ctx->pc = 0x23b1f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x23b1f8: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x23b1f8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x23b1fc: 0x26730002  addiu       $s3, $s3, 0x2
    ctx->pc = 0x23b1fcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
    // 0x23b200: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x23b200u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x23b204: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x23b204u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x23b208: 0x1420ffa0  bnez        $at, . + 4 + (-0x60 << 2)
    ctx->pc = 0x23B208u;
    {
        const bool branch_taken_0x23b208 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x23B20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B208u;
        // 0x23b20c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b208) {
            ctx->pc = 0x23B08Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23b08c;
        }
    }
    ctx->pc = 0x23B210u;
    // 0x23b210: 0x8fa50078  lw          $a1, 0x78($sp)
    ctx->pc = 0x23b210u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x23b214: 0x8fa60070  lw          $a2, 0x70($sp)
    ctx->pc = 0x23b214u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x23b218: 0x8fa70084  lw          $a3, 0x84($sp)
    ctx->pc = 0x23b218u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x23b21c: 0x8fa8007c  lw          $t0, 0x7C($sp)
    ctx->pc = 0x23b21cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x23b220: 0x8fa90074  lw          $t1, 0x74($sp)
    ctx->pc = 0x23b220u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x23b224: 0xc08e85c  jal         func_23A170
    ctx->pc = 0x23B224u;
    SET_GPR_U32(ctx, 31, 0x23B22Cu);
    ctx->pc = 0x23B228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B224u;
    // 0x23b228: 0x8fa40080  lw          $a0, 0x80($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23A170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A170u, 0x23B224u, 0x23B22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B22Cu;
label_23b22c:
    // 0x23b22c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x23b22cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x23b230: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x23b230u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x23b234: 0x90631609  lbu         $v1, 0x1609($v1)
    ctx->pc = 0x23b234u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
    // 0x23b238: 0xa08217ed  sb          $v0, 0x17ED($a0)
    ctx->pc = 0x23b238u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x5717EDu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5717EDu, _value); } while (0);
    // 0x23b23c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x23b23cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x23b240: 0x14640014  bne         $v1, $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x23B240u;
    {
        const bool branch_taken_0x23b240 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x23b240) {
            ctx->pc = 0x23B294u;
            goto label_23b294;
        }
    }
    ctx->pc = 0x23B248u;
label_23b248:
    // 0x23b248: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x23B248u;
    {
        const bool branch_taken_0x23b248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B248u;
        // 0x23b24c: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b248) {
            ctx->pc = 0x23B2C8u;
            goto label_23b2c8;
        }
    }
    ctx->pc = 0x23B250u;
label_23b250:
    // 0x23b250: 0xc087ddc  jal         func_21F770
    ctx->pc = 0x23B250u;
    SET_GPR_U32(ctx, 31, 0x23B258u);
    ctx->pc = 0x21F770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21F770u, 0x23B250u, 0x23B258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B258u;
label_23b258:
    // 0x23b258: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x23B258u;
    {
        const bool branch_taken_0x23b258 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b258) {
            ctx->pc = 0x23B284u;
            goto label_23b284;
        }
    }
    ctx->pc = 0x23B260u;
    // 0x23b260: 0x9385a0f4  lbu         $a1, -0x5F0C($gp)
    ctx->pc = 0x23b260u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942964)));
label_23b264:
    // 0x23b264: 0x3c030052  lui         $v1, 0x52
    ctx->pc = 0x23b264u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)82 << 16));
    // 0x23b268: 0x9384a0f5  lbu         $a0, -0x5F0B($gp)
    ctx->pc = 0x23b268u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942965)));
    // 0x23b26c: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x23b26cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x23b270: 0x30a50007  andi        $a1, $a1, 0x7
    ctx->pc = 0x23b270u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
    // 0x23b274: 0xac65bdb0  sw          $a1, -0x4250($v1)
    ctx->pc = 0x23b274u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x51BDB0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x51BDB0u, _value); } while (0);
    // 0x23b278: 0x30830007  andi        $v1, $a0, 0x7
    ctx->pc = 0x23b278u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x23b27c: 0x1000ff78  b           . + 4 + (-0x88 << 2)
    ctx->pc = 0x23B27Cu;
    {
        const bool branch_taken_0x23b27c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B27Cu;
        // 0x23b280: 0xac43bdb8  sw          $v1, -0x4248($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294950328), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b27c) {
            ctx->pc = 0x23B060u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23b060;
        }
    }
    ctx->pc = 0x23B284u;
label_23b284:
    // 0x23b284: 0xc08eb0c  jal         func_23AC30
    ctx->pc = 0x23B284u;
    SET_GPR_U32(ctx, 31, 0x23B28Cu);
    ctx->pc = 0x23AC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AC30u, 0x23B284u, 0x23B28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B28Cu;
label_23b28c:
    // 0x23b28c: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x23B28Cu;
    {
        const bool branch_taken_0x23b28c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B28Cu;
        // 0x23b290: 0x9385a0f4  lbu         $a1, -0x5F0C($gp) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942964)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b28c) {
            ctx->pc = 0x23B264u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23b264;
        }
    }
    ctx->pc = 0x23B294u;
label_23b294:
    // 0x23b294: 0x3c040052  lui         $a0, 0x52
    ctx->pc = 0x23b294u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)82 << 16));
    // 0x23b298: 0x3c030052  lui         $v1, 0x52
    ctx->pc = 0x23b298u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)82 << 16));
    // 0x23b29c: 0x8c86bdb4  lw          $a2, -0x424C($a0)
    ctx->pc = 0x23b29cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x51BDB4u));
    // 0x23b2a0: 0x8c65bdb0  lw          $a1, -0x4250($v1)
    ctx->pc = 0x23b2a0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x51BDB0u));
    // 0x23b2a4: 0x3c040052  lui         $a0, 0x52
    ctx->pc = 0x23b2a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)82 << 16));
    // 0x23b2a8: 0x3c030052  lui         $v1, 0x52
    ctx->pc = 0x23b2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)82 << 16));
    // 0x23b2ac: 0x8c84bdbc  lw          $a0, -0x4244($a0)
    ctx->pc = 0x23b2acu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x51BDBCu));
    // 0x23b2b0: 0x8c63bdb8  lw          $v1, -0x4248($v1)
    ctx->pc = 0x23b2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x51BDB8u));
    // 0x23b2b4: 0xc52825  or          $a1, $a2, $a1
    ctx->pc = 0x23b2b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x23b2b8: 0xa385a0f4  sb          $a1, -0x5F0C($gp)
    ctx->pc = 0x23b2b8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942964), (uint8_t)GPR_U32(ctx, 5));
    // 0x23b2bc: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x23b2bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x23b2c0: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x23B2C0u;
    {
        const bool branch_taken_0x23b2c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B2C0u;
        // 0x23b2c4: 0xa383a0f5  sb          $v1, -0x5F0B($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942965), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b2c0) {
            ctx->pc = 0x23B248u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23b248;
        }
    }
    ctx->pc = 0x23B2C8u;
label_23b2c8:
    // 0x23b2c8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x23b2c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23b2cc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x23b2ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23b2d0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x23b2d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23b2d4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x23b2d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23b2d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23b2d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23b2dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23b2dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23b2e0: 0x3e00008  jr          $ra
    ctx->pc = 0x23B2E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23B2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B2E0u;
        // 0x23b2e4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B2E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23B2E8u;
    // 0x23b2e8: 0x0  nop
    ctx->pc = 0x23b2e8u;
    // NOP
    // 0x23b2ec: 0x0  nop
    ctx->pc = 0x23b2ecu;
    // NOP
    // 0x23b2f0: 0x3c030052  lui         $v1, 0x52
    ctx->pc = 0x23b2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)82 << 16));
    // 0x23b2f4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x23b2f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23b2f8: 0x2463bf70  addiu       $v1, $v1, -0x4090
    ctx->pc = 0x23b2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950768));
    // 0x23b2fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23b2fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23b300: 0x3e00008  jr          $ra
    ctx->pc = 0x23B300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23B304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B300u;
        // 0x23b304: 0xac650000  sw          $a1, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B300u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23B308u;
    // 0x23b308: 0x0  nop
    ctx->pc = 0x23b308u;
    // NOP
    // 0x23b30c: 0x0  nop
    ctx->pc = 0x23b30cu;
    // NOP
    ctx->pc = 0x23b310u;
}

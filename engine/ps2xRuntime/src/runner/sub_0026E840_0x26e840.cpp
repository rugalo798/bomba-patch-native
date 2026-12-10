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

// Function: sub_0026E840
// Address: 0x26e840 - 0x26f1c0
void sub_0026E840_0x26e840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026E840_0x26e840");
#endif

    switch (ctx->pc) {
        case 0x26e8a0u: goto label_26e8a0;
        case 0x26e8bcu: goto label_26e8bc;
        case 0x26e8e8u: goto label_26e8e8;
        case 0x26e90cu: goto label_26e90c;
        case 0x26e934u: goto label_26e934;
        case 0x26e97cu: goto label_26e97c;
        case 0x26e9dcu: goto label_26e9dc;
        case 0x26e9e8u: goto label_26e9e8;
        case 0x26ea14u: goto label_26ea14;
        case 0x26ea40u: goto label_26ea40;
        case 0x26ea64u: goto label_26ea64;
        case 0x26ea80u: goto label_26ea80;
        case 0x26eaf0u: goto label_26eaf0;
        case 0x26eb5cu: goto label_26eb5c;
        case 0x26eb94u: goto label_26eb94;
        case 0x26ebf0u: goto label_26ebf0;
        case 0x26ec1cu: goto label_26ec1c;
        case 0x26ec34u: goto label_26ec34;
        case 0x26ec90u: goto label_26ec90;
        case 0x26ecb8u: goto label_26ecb8;
        case 0x26ecc8u: goto label_26ecc8;
        case 0x26ed0cu: goto label_26ed0c;
        case 0x26ed2cu: goto label_26ed2c;
        case 0x26ed3cu: goto label_26ed3c;
        case 0x26ed48u: goto label_26ed48;
        case 0x26edb4u: goto label_26edb4;
        case 0x26edc8u: goto label_26edc8;
        case 0x26eddcu: goto label_26eddc;
        case 0x26edf0u: goto label_26edf0;
        case 0x26ee04u: goto label_26ee04;
        case 0x26ee14u: goto label_26ee14;
        case 0x26ee44u: goto label_26ee44;
        case 0x26ee88u: goto label_26ee88;
        case 0x26eeb0u: goto label_26eeb0;
        case 0x26eed4u: goto label_26eed4;
        case 0x26eee8u: goto label_26eee8;
        case 0x26ef00u: goto label_26ef00;
        case 0x26ef30u: goto label_26ef30;
        case 0x26ef44u: goto label_26ef44;
        case 0x26ef58u: goto label_26ef58;
        case 0x26ef84u: goto label_26ef84;
        case 0x26efa0u: goto label_26efa0;
        case 0x26f0f4u: goto label_26f0f4;
        default: break;
    }

    ctx->pc = 0x26e840u;

    // 0x26e840: 0x27bdfe30  addiu       $sp, $sp, -0x1D0
    ctx->pc = 0x26e840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966832));
    // 0x26e844: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x26e844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26e848: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x26e848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x26e84c: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x26e84cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x26e850: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x26e850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x26e854: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x26e854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x26e858: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x26e858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x26e85c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x26e85cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26e860: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x26e860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x26e864: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x26e864u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26e868: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x26e868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x26e86c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x26e86cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26e870: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x26e870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x26e874: 0xe7b80010  swc1        $f24, 0x10($sp)
    ctx->pc = 0x26e874u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x26e878: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x26e878u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x26e87c: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x26e87cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x26e880: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x26e880u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x26e884: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x26e884u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x26e888: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x26e888u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x26e88c: 0x9083000d  lbu         $v1, 0xD($a0)
    ctx->pc = 0x26e88cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
    // 0x26e890: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x26E890u;
    {
        const bool branch_taken_0x26e890 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x26E894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E890u;
        // 0x26e894: 0x24960070  addiu       $s6, $a0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 4), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e890) {
            ctx->pc = 0x26E8A0u;
            goto label_26e8a0;
        }
    }
    ctx->pc = 0x26E898u;
    // 0x26e898: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x26E898u;
    {
        const bool branch_taken_0x26e898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26E89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E898u;
        // 0x26e89c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e898) {
            ctx->pc = 0x26E8A4u;
            goto label_26e8a4;
        }
    }
    ctx->pc = 0x26E8A0u;
label_26e8a0:
    // 0x26e8a0: 0x90820009  lbu         $v0, 0x9($a0)
    ctx->pc = 0x26e8a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
label_26e8a4:
    // 0x26e8a4: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x26e8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x26e8a8: 0x8c63f5d8  lw          $v1, -0xA28($v1)
    ctx->pc = 0x26e8a8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x57F5D8u));
    // 0x26e8ac: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x26E8ACu;
    {
        const bool branch_taken_0x26e8ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x26e8ac) {
            ctx->pc = 0x26E8B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26E8ACu;
            // 0x26e8b0: 0x8c830000  lw          $v1, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26E8BCu;
            goto label_26e8bc;
        }
    }
    ctx->pc = 0x26E8B4u;
    // 0x26e8b4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x26E8B4u;
    {
        const bool branch_taken_0x26e8b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26E8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E8B4u;
        // 0x26e8b8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e8b4) {
            ctx->pc = 0x26E8C0u;
            goto label_26e8c0;
        }
    }
    ctx->pc = 0x26E8BCu;
label_26e8bc:
    // 0x26e8bc: 0x90630005  lbu         $v1, 0x5($v1)
    ctx->pc = 0x26e8bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
label_26e8c0:
    // 0x26e8c0: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x26e8c0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x26e8c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x26e8c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26e8c8: 0x16230010  bne         $s1, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x26E8C8u;
    {
        const bool branch_taken_0x26e8c8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        if (branch_taken_0x26e8c8) {
            ctx->pc = 0x26E90Cu;
            goto label_26e90c;
        }
    }
    ctx->pc = 0x26E8D0u;
    // 0x26e8d0: 0xa2620006  sb          $v0, 0x6($s3)
    ctx->pc = 0x26e8d0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 6), (uint8_t)GPR_U32(ctx, 2));
    // 0x26e8d4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x26e8d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x26e8d8: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x26E8D8u;
    {
        const bool branch_taken_0x26e8d8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x26E8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E8D8u;
        // 0x26e8dc: 0xa2620007  sb          $v0, 0x7($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 7), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e8d8) {
            ctx->pc = 0x26E8E8u;
            goto label_26e8e8;
        }
    }
    ctx->pc = 0x26E8E0u;
    // 0x26e8e0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x26E8E0u;
    {
        const bool branch_taken_0x26e8e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26E8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E8E0u;
        // 0x26e8e4: 0xa2600003  sb          $zero, 0x3($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 3), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e8e0) {
            ctx->pc = 0x26E8F0u;
            goto label_26e8f0;
        }
    }
    ctx->pc = 0x26E8E8u;
label_26e8e8:
    // 0x26e8e8: 0x24030050  addiu       $v1, $zero, 0x50
    ctx->pc = 0x26e8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x26e8ec: 0xa2630003  sb          $v1, 0x3($s3)
    ctx->pc = 0x26e8ecu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 3), (uint8_t)GPR_U32(ctx, 3));
label_26e8f0:
    // 0x26e8f0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x26e8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x26e8f4: 0x14830049  bne         $a0, $v1, . + 4 + (0x49 << 2)
    ctx->pc = 0x26E8F4u;
    {
        const bool branch_taken_0x26e8f4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x26e8f4) {
            ctx->pc = 0x26EA1Cu;
            goto label_26ea1c;
        }
    }
    ctx->pc = 0x26E8FCu;
    // 0x26e8fc: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x26e8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x26e900: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x26e900u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26e904: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x26E904u;
    {
        const bool branch_taken_0x26e904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26E908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E904u;
        // 0x26e908: 0xa0640074  sb          $a0, 0x74($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 116), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e904) {
            ctx->pc = 0x26EA1Cu;
            goto label_26ea1c;
        }
    }
    ctx->pc = 0x26E90Cu;
label_26e90c:
    // 0x26e90c: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x26e90cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x26e910: 0x8c63f5d4  lw          $v1, -0xA2C($v1)
    ctx->pc = 0x26e910u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x57F5D4u));
    // 0x26e914: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x26E914u;
    {
        const bool branch_taken_0x26e914 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x26e914) {
            ctx->pc = 0x26E92Cu;
            goto label_26e92c;
        }
    }
    ctx->pc = 0x26E91Cu;
    // 0x26e91c: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x26e91cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x26e920: 0x8c63f5dc  lw          $v1, -0xA24($v1)
    ctx->pc = 0x26e920u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x57F5DCu));
    // 0x26e924: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x26E924u;
    {
        const bool branch_taken_0x26e924 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x26e924) {
            ctx->pc = 0x26E928u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26E924u;
            // 0x26e928: 0x92640006  lbu         $a0, 0x6($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26E934u;
            goto label_26e934;
        }
    }
    ctx->pc = 0x26E92Cu;
label_26e92c:
    // 0x26e92c: 0x10000213  b           . + 4 + (0x213 << 2)
    ctx->pc = 0x26E92Cu;
    {
        const bool branch_taken_0x26e92c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26E930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E92Cu;
        // 0x26e930: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e92c) {
            ctx->pc = 0x26F17Cu;
            goto label_26f17c;
        }
    }
    ctx->pc = 0x26E934u;
label_26e934:
    // 0x26e934: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x26E934u;
    {
        const bool branch_taken_0x26e934 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x26e934) {
            ctx->pc = 0x26E954u;
            goto label_26e954;
        }
    }
    ctx->pc = 0x26E93Cu;
    // 0x26e93c: 0x92630007  lbu         $v1, 0x7($s3)
    ctx->pc = 0x26e93cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 7)));
    // 0x26e940: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x26E940u;
    {
        const bool branch_taken_0x26e940 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x26e940) {
            ctx->pc = 0x26E954u;
            goto label_26e954;
        }
    }
    ctx->pc = 0x26E948u;
    // 0x26e948: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x26e948u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x26e94c: 0x10600033  beqz        $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x26E94Cu;
    {
        const bool branch_taken_0x26e94c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x26e94c) {
            ctx->pc = 0x26EA1Cu;
            goto label_26ea1c;
        }
    }
    ctx->pc = 0x26E954u;
label_26e954:
    // 0x26e954: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x26E954u;
    {
        const bool branch_taken_0x26e954 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x26e954) {
            ctx->pc = 0x26E97Cu;
            goto label_26e97c;
        }
    }
    ctx->pc = 0x26E95Cu;
    // 0x26e95c: 0x92630007  lbu         $v1, 0x7($s3)
    ctx->pc = 0x26e95cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 7)));
    // 0x26e960: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x26E960u;
    {
        const bool branch_taken_0x26e960 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x26e960) {
            ctx->pc = 0x26E97Cu;
            goto label_26e97c;
        }
    }
    ctx->pc = 0x26E968u;
    // 0x26e968: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x26e968u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x26e96c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x26E96Cu;
    {
        const bool branch_taken_0x26e96c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x26e96c) {
            ctx->pc = 0x26E97Cu;
            goto label_26e97c;
        }
    }
    ctx->pc = 0x26E974u;
    // 0x26e974: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x26E974u;
    {
        const bool branch_taken_0x26e974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26E978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E974u;
        // 0x26e978: 0xa2620007  sb          $v0, 0x7($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 7), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e974) {
            ctx->pc = 0x26EA1Cu;
            goto label_26ea1c;
        }
    }
    ctx->pc = 0x26E97Cu;
label_26e97c:
    // 0x26e97c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x26E97Cu;
    {
        const bool branch_taken_0x26e97c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x26e97c) {
            ctx->pc = 0x26E990u;
            goto label_26e990;
        }
    }
    ctx->pc = 0x26E984u;
    // 0x26e984: 0x92630007  lbu         $v1, 0x7($s3)
    ctx->pc = 0x26e984u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 7)));
    // 0x26e988: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x26E988u;
    {
        const bool branch_taken_0x26e988 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x26e988) {
            ctx->pc = 0x26E9A4u;
            goto label_26e9a4;
        }
    }
    ctx->pc = 0x26E990u;
label_26e990:
    // 0x26e990: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x26E990u;
    {
        const bool branch_taken_0x26e990 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x26e990) {
            ctx->pc = 0x26E9ACu;
            goto label_26e9ac;
        }
    }
    ctx->pc = 0x26E998u;
    // 0x26e998: 0x92630007  lbu         $v1, 0x7($s3)
    ctx->pc = 0x26e998u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 7)));
    // 0x26e99c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x26E99Cu;
    {
        const bool branch_taken_0x26e99c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x26e99c) {
            ctx->pc = 0x26E9ACu;
            goto label_26e9ac;
        }
    }
    ctx->pc = 0x26E9A4u;
label_26e9a4:
    // 0x26e9a4: 0xa2630006  sb          $v1, 0x6($s3)
    ctx->pc = 0x26e9a4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x26e9a8: 0xa2620007  sb          $v0, 0x7($s3)
    ctx->pc = 0x26e9a8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 7), (uint8_t)GPR_U32(ctx, 2));
label_26e9ac:
    // 0x26e9ac: 0x92660007  lbu         $a2, 0x7($s3)
    ctx->pc = 0x26e9acu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 7)));
    // 0x26e9b0: 0x14c0000d  bnez        $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x26E9B0u;
    {
        const bool branch_taken_0x26e9b0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x26e9b0) {
            ctx->pc = 0x26E9E8u;
            goto label_26e9e8;
        }
    }
    ctx->pc = 0x26E9B8u;
    // 0x26e9b8: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x26e9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x26e9bc: 0x92640003  lbu         $a0, 0x3($s3)
    ctx->pc = 0x26e9bcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x26e9c0: 0x8c65f5dc  lw          $a1, -0xA24($v1)
    ctx->pc = 0x26e9c0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x57F5DCu));
    // 0x26e9c4: 0x851823  subu        $v1, $a0, $a1
    ctx->pc = 0x26e9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x26e9c8: 0x5c600004  bgtzl       $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x26E9C8u;
    {
        const bool branch_taken_0x26e9c8 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x26e9c8) {
            ctx->pc = 0x26E9CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26E9C8u;
            // 0x26e9cc: 0x30a300ff  andi        $v1, $a1, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x26E9DCu;
            goto label_26e9dc;
        }
    }
    ctx->pc = 0x26E9D0u;
    // 0x26e9d0: 0xa2600006  sb          $zero, 0x6($s3)
    ctx->pc = 0x26e9d0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x26e9d4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x26E9D4u;
    {
        const bool branch_taken_0x26e9d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26E9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E9D4u;
        // 0x26e9d8: 0xa2600003  sb          $zero, 0x3($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 3), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e9d4) {
            ctx->pc = 0x26EA1Cu;
            goto label_26ea1c;
        }
    }
    ctx->pc = 0x26E9DCu;
label_26e9dc:
    // 0x26e9dc: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x26e9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x26e9e0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x26E9E0u;
    {
        const bool branch_taken_0x26e9e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26E9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E9E0u;
        // 0x26e9e4: 0xa2630003  sb          $v1, 0x3($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e9e0) {
            ctx->pc = 0x26EA1Cu;
            goto label_26ea1c;
        }
    }
    ctx->pc = 0x26E9E8u;
label_26e9e8:
    // 0x26e9e8: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x26e9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x26e9ec: 0x92640003  lbu         $a0, 0x3($s3)
    ctx->pc = 0x26e9ecu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x26e9f0: 0x8c65f5dc  lw          $a1, -0xA24($v1)
    ctx->pc = 0x26e9f0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x57F5DCu));
    // 0x26e9f4: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x26e9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x26e9f8: 0x28630050  slti        $v1, $v1, 0x50
    ctx->pc = 0x26e9f8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x26e9fc: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x26E9FCu;
    {
        const bool branch_taken_0x26e9fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x26e9fc) {
            ctx->pc = 0x26EA00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26E9FCu;
            // 0x26ea00: 0x30a300ff  andi        $v1, $a1, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x26EA14u;
            goto label_26ea14;
        }
    }
    ctx->pc = 0x26EA04u;
    // 0x26ea04: 0xa2660006  sb          $a2, 0x6($s3)
    ctx->pc = 0x26ea04u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 6), (uint8_t)GPR_U32(ctx, 6));
    // 0x26ea08: 0x24030050  addiu       $v1, $zero, 0x50
    ctx->pc = 0x26ea08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x26ea0c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x26EA0Cu;
    {
        const bool branch_taken_0x26ea0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26EA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26EA0Cu;
        // 0x26ea10: 0xa2630003  sb          $v1, 0x3($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ea0c) {
            ctx->pc = 0x26EA1Cu;
            goto label_26ea1c;
        }
    }
    ctx->pc = 0x26EA14u;
label_26ea14:
    // 0x26ea14: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x26ea14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x26ea18: 0xa2630003  sb          $v1, 0x3($s3)
    ctx->pc = 0x26ea18u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 3), (uint8_t)GPR_U32(ctx, 3));
label_26ea1c:
    // 0x26ea1c: 0x92630003  lbu         $v1, 0x3($s3)
    ctx->pc = 0x26ea1cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x26ea20: 0x54600007  bnel        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x26EA20u;
    {
        const bool branch_taken_0x26ea20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x26ea20) {
            ctx->pc = 0x26EA24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26EA20u;
            // 0x26ea24: 0x304300ff  andi        $v1, $v0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x26EA40u;
            goto label_26ea40;
        }
    }
    ctx->pc = 0x26EA28u;
    // 0x26ea28: 0xae60000c  sw          $zero, 0xC($s3)
    ctx->pc = 0x26ea28u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 0));
    // 0x26ea2c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x26ea2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ea30: 0xae600010  sw          $zero, 0x10($s3)
    ctx->pc = 0x26ea30u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 0));
    // 0x26ea34: 0xae600014  sw          $zero, 0x14($s3)
    ctx->pc = 0x26ea34u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 0));
    // 0x26ea38: 0x100001d0  b           . + 4 + (0x1D0 << 2)
    ctx->pc = 0x26EA38u;
    {
        const bool branch_taken_0x26ea38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26EA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26EA38u;
        // 0x26ea3c: 0xae600018  sw          $zero, 0x18($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ea38) {
            ctx->pc = 0x26F17Cu;
            goto label_26f17c;
        }
    }
    ctx->pc = 0x26EA40u;
label_26ea40:
    // 0x26ea40: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x26ea40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x26ea44: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x26EA44u;
    {
        const bool branch_taken_0x26ea44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x26ea44) {
            ctx->pc = 0x26EA64u;
            goto label_26ea64;
        }
    }
    ctx->pc = 0x26EA4Cu;
    // 0x26ea4c: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x26ea4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x26ea50: 0x90420074  lbu         $v0, 0x74($v0)
    ctx->pc = 0x26ea50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 116)));
    // 0x26ea54: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x26EA54u;
    {
        const bool branch_taken_0x26ea54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x26ea54) {
            ctx->pc = 0x26EA64u;
            goto label_26ea64;
        }
    }
    ctx->pc = 0x26EA5Cu;
    // 0x26ea5c: 0x100001c7  b           . + 4 + (0x1C7 << 2)
    ctx->pc = 0x26EA5Cu;
    {
        const bool branch_taken_0x26ea5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26EA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26EA5Cu;
        // 0x26ea60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ea5c) {
            ctx->pc = 0x26F17Cu;
            goto label_26f17c;
        }
    }
    ctx->pc = 0x26EA64u;
label_26ea64:
    // 0x26ea64: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x26ea64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x26ea68: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x26ea68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x26ea6c: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x26ea6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x26ea70: 0x24550050  addiu       $s5, $v0, 0x50
    ctx->pc = 0x26ea70u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x26ea74: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x26ea74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x26ea78: 0xc04f120  jal         func_13C480
    ctx->pc = 0x26EA78u;
    SET_GPR_U32(ctx, 31, 0x26EA80u);
    ctx->pc = 0x26EA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26EA78u;
    // 0x26ea7c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C480u, 0x26EA78u, 0x26EA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26EA80u;
label_26ea80:
    // 0x26ea80: 0x8e870004  lw          $a3, 0x4($s4)
    ctx->pc = 0x26ea80u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x26ea84: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x26ea84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x26ea88: 0x27a40190  addiu       $a0, $sp, 0x190
    ctx->pc = 0x26ea88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x26ea8c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x26ea8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ea90: 0x4483a000  mtc1        $v1, $f20
    ctx->pc = 0x26ea90u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x26ea94: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x26ea94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ea98: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x26ea98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ea9c: 0x8ce70000  lw          $a3, 0x0($a3)
    ctx->pc = 0x26ea9cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x26eaa0: 0x8ce70010  lw          $a3, 0x10($a3)
    ctx->pc = 0x26eaa0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x26eaa4: 0x8ce70028  lw          $a3, 0x28($a3)
    ctx->pc = 0x26eaa4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 40)));
    // 0x26eaa8: 0x8ce70004  lw          $a3, 0x4($a3)
    ctx->pc = 0x26eaa8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x26eaac: 0x8ce70000  lw          $a3, 0x0($a3)
    ctx->pc = 0x26eaacu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x26eab0: 0x78ea0660  lq          $t2, 0x660($a3)
    ctx->pc = 0x26eab0u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 7), 1632)));
    // 0x26eab4: 0x78e90670  lq          $t1, 0x670($a3)
    ctx->pc = 0x26eab4u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 7), 1648)));
    // 0x26eab8: 0x78e80680  lq          $t0, 0x680($a3)
    ctx->pc = 0x26eab8u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 7), 1664)));
    // 0x26eabc: 0x78e70690  lq          $a3, 0x690($a3)
    ctx->pc = 0x26eabcu;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 7), 1680)));
    // 0x26eac0: 0x7faa0190  sq          $t2, 0x190($sp)
    ctx->pc = 0x26eac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 10));
    // 0x26eac4: 0x7fa901a0  sq          $t1, 0x1A0($sp)
    ctx->pc = 0x26eac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 9));
    // 0x26eac8: 0x7fa801b0  sq          $t0, 0x1B0($sp)
    ctx->pc = 0x26eac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 8));
    // 0x26eacc: 0x7fa701c0  sq          $a3, 0x1C0($sp)
    ctx->pc = 0x26eaccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 7));
    // 0x26ead0: 0xc44001b0  lwc1        $f0, 0x1B0($v0)
    ctx->pc = 0x26ead0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26ead4: 0xe7a001c0  swc1        $f0, 0x1C0($sp)
    ctx->pc = 0x26ead4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 448), bits); }
    // 0x26ead8: 0xc44001b4  lwc1        $f0, 0x1B4($v0)
    ctx->pc = 0x26ead8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26eadc: 0xe7a001c4  swc1        $f0, 0x1C4($sp)
    ctx->pc = 0x26eadcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 452), bits); }
    // 0x26eae0: 0xc44001b8  lwc1        $f0, 0x1B8($v0)
    ctx->pc = 0x26eae0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26eae4: 0xe7a001c8  swc1        $f0, 0x1C8($sp)
    ctx->pc = 0x26eae4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 456), bits); }
    // 0x26eae8: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x26EAE8u;
    SET_GPR_U32(ctx, 31, 0x26EAF0u);
    ctx->pc = 0x26EAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26EAE8u;
    // 0x26eaec: 0xafa301cc  sw          $v1, 0x1CC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 460), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x26EAE8u, 0x26EAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26EAF0u;
label_26eaf0:
    // 0x26eaf0: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x26eaf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x26eaf4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x26eaf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26eaf8: 0x27a40150  addiu       $a0, $sp, 0x150
    ctx->pc = 0x26eaf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x26eafc: 0x27b50180  addiu       $s5, $sp, 0x180
    ctx->pc = 0x26eafcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x26eb00: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x26eb00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x26eb04: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x26eb04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26eb08: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x26eb08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x26eb0c: 0x8c630010  lw          $v1, 0x10($v1)
    ctx->pc = 0x26eb0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x26eb10: 0x8c630028  lw          $v1, 0x28($v1)
    ctx->pc = 0x26eb10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x26eb14: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x26eb14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x26eb18: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x26eb18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x26eb1c: 0x78691100  lq          $t1, 0x1100($v1)
    ctx->pc = 0x26eb1cu;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 3), 4352)));
    // 0x26eb20: 0x78681110  lq          $t0, 0x1110($v1)
    ctx->pc = 0x26eb20u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 3), 4368)));
    // 0x26eb24: 0x78671120  lq          $a3, 0x1120($v1)
    ctx->pc = 0x26eb24u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 3), 4384)));
    // 0x26eb28: 0x78631130  lq          $v1, 0x1130($v1)
    ctx->pc = 0x26eb28u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 4400)));
    // 0x26eb2c: 0x7fa90150  sq          $t1, 0x150($sp)
    ctx->pc = 0x26eb2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 9));
    // 0x26eb30: 0x7fa80160  sq          $t0, 0x160($sp)
    ctx->pc = 0x26eb30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 8));
    // 0x26eb34: 0x7fa70170  sq          $a3, 0x170($sp)
    ctx->pc = 0x26eb34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 7));
    // 0x26eb38: 0x7fa30180  sq          $v1, 0x180($sp)
    ctx->pc = 0x26eb38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 3));
    // 0x26eb3c: 0xc6000430  lwc1        $f0, 0x430($s0)
    ctx->pc = 0x26eb3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1072)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26eb40: 0xe6a00000  swc1        $f0, 0x0($s5)
    ctx->pc = 0x26eb40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
    // 0x26eb44: 0xc6000434  lwc1        $f0, 0x434($s0)
    ctx->pc = 0x26eb44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1076)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26eb48: 0xe7a00184  swc1        $f0, 0x184($sp)
    ctx->pc = 0x26eb48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 388), bits); }
    // 0x26eb4c: 0xc6000438  lwc1        $f0, 0x438($s0)
    ctx->pc = 0x26eb4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1080)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26eb50: 0xe7a00188  swc1        $f0, 0x188($sp)
    ctx->pc = 0x26eb50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 392), bits); }
    // 0x26eb54: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x26EB54u;
    SET_GPR_U32(ctx, 31, 0x26EB5Cu);
    ctx->pc = 0x26EB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26EB54u;
    // 0x26eb58: 0xafa2018c  sw          $v0, 0x18C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 396), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x26EB54u, 0x26EB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26EB5Cu;
label_26eb5c:
    // 0x26eb5c: 0x92620007  lbu         $v0, 0x7($s3)
    ctx->pc = 0x26eb5cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 7)));
    // 0x26eb60: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x26EB60u;
    {
        const bool branch_taken_0x26eb60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x26eb60) {
            ctx->pc = 0x26EB6Cu;
            goto label_26eb6c;
        }
    }
    ctx->pc = 0x26EB68u;
    // 0x26eb68: 0x92620006  lbu         $v0, 0x6($s3)
    ctx->pc = 0x26eb68u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 6)));
label_26eb6c:
    // 0x26eb6c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x26eb6cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x26eb70: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x26eb70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x26eb74: 0x56020065  bnel        $s0, $v0, . + 4 + (0x65 << 2)
    ctx->pc = 0x26EB74u;
    {
        const bool branch_taken_0x26eb74 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x26eb74) {
            ctx->pc = 0x26EB78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26EB74u;
            // 0x26eb78: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26ED0Cu;
            goto label_26ed0c;
        }
    }
    ctx->pc = 0x26EB7Cu;
    // 0x26eb7c: 0x9662000a  lhu         $v0, 0xA($s3)
    ctx->pc = 0x26eb7cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 10)));
    // 0x26eb80: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x26EB80u;
    {
        const bool branch_taken_0x26eb80 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x26eb80) {
            ctx->pc = 0x26EB84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26EB80u;
            // 0x26eb84: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26EB94u;
            goto label_26eb94;
        }
    }
    ctx->pc = 0x26EB88u;
    // 0x26eb88: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x26eb88u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26eb8c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x26EB8Cu;
    {
        const bool branch_taken_0x26eb8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26EB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26EB8Cu;
        // 0x26eb90: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x26eb8c) {
            ctx->pc = 0x26EBACu;
            goto label_26ebac;
        }
    }
    ctx->pc = 0x26EB94u;
label_26eb94:
    // 0x26eb94: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x26eb94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x26eb98: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x26eb98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x26eb9c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x26eb9cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26eba0: 0x0  nop
    ctx->pc = 0x26eba0u;
    // NOP
    // 0x26eba4: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x26eba4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x26eba8: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x26eba8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_26ebac:
    // 0x26ebac: 0x3c034780  lui         $v1, 0x4780
    ctx->pc = 0x26ebacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18304 << 16));
    // 0x26ebb0: 0x3c0240c9  lui         $v0, 0x40C9
    ctx->pc = 0x26ebb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16585 << 16));
    // 0x26ebb4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x26ebb4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26ebb8: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x26ebb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x26ebbc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x26ebbcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x26ebc0: 0x0  nop
    ctx->pc = 0x26ebc0u;
    // NOP
    // 0x26ebc4: 0x46001003  div.s       $f0, $f2, $f0
    ctx->pc = 0x26ebc4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
    // 0x26ebc8: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x26ebc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x26ebcc: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x26ebccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x26ebd0: 0x46000b02  mul.s       $f12, $f1, $f0
    ctx->pc = 0x26ebd0u;
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x26ebd4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x26ebd4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26ebd8: 0x0  nop
    ctx->pc = 0x26ebd8u;
    // NOP
    // 0x26ebdc: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x26ebdcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26ebe0: 0x45030003  bc1tl       . + 4 + (0x3 << 2)
    ctx->pc = 0x26EBE0u;
    {
        const bool branch_taken_0x26ebe0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x26ebe0) {
            ctx->pc = 0x26EBE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26EBE0u;
            // 0x26ebe4: 0x3c02c049  lui         $v0, 0xC049 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49225 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26EBF0u;
            goto label_26ebf0;
        }
    }
    ctx->pc = 0x26EBE8u;
    // 0x26ebe8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x26EBE8u;
    {
        const bool branch_taken_0x26ebe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26EBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26EBE8u;
        // 0x26ebec: 0x46016301  sub.s       $f12, $f12, $f1 (Delay Slot)
        ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ebe8) {
            ctx->pc = 0x26EC0Cu;
            goto label_26ec0c;
        }
    }
    ctx->pc = 0x26EBF0u;
label_26ebf0:
    // 0x26ebf0: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x26ebf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x26ebf4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x26ebf4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26ebf8: 0x0  nop
    ctx->pc = 0x26ebf8u;
    // NOP
    // 0x26ebfc: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x26ebfcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26ec00: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x26EC00u;
    {
        const bool branch_taken_0x26ec00 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x26ec00) {
            ctx->pc = 0x26EC0Cu;
            goto label_26ec0c;
        }
    }
    ctx->pc = 0x26EC08u;
    // 0x26ec08: 0x46016300  add.s       $f12, $f12, $f1
    ctx->pc = 0x26ec08u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[1]);
label_26ec0c:
    // 0x26ec0c: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x26ec0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x26ec10: 0x27a40110  addiu       $a0, $sp, 0x110
    ctx->pc = 0x26ec10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x26ec14: 0xc040fd4  jal         func_103F50
    ctx->pc = 0x26EC14u;
    SET_GPR_U32(ctx, 31, 0x26EC1Cu);
    ctx->pc = 0x26EC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26EC14u;
    // 0x26ec18: 0x24a58250  addiu       $a1, $a1, -0x7DB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103F50u, 0x26EC14u, 0x26EC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26EC1Cu;
label_26ec1c:
    // 0x26ec1c: 0x96620008  lhu         $v0, 0x8($s3)
    ctx->pc = 0x26ec1cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x26ec20: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x26EC20u;
    {
        const bool branch_taken_0x26ec20 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x26ec20) {
            ctx->pc = 0x26EC24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26EC20u;
            // 0x26ec24: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26EC34u;
            goto label_26ec34;
        }
    }
    ctx->pc = 0x26EC28u;
    // 0x26ec28: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x26ec28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26ec2c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x26EC2Cu;
    {
        const bool branch_taken_0x26ec2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26EC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26EC2Cu;
        // 0x26ec30: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ec2c) {
            ctx->pc = 0x26EC4Cu;
            goto label_26ec4c;
        }
    }
    ctx->pc = 0x26EC34u;
label_26ec34:
    // 0x26ec34: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x26ec34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x26ec38: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x26ec38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x26ec3c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x26ec3cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26ec40: 0x0  nop
    ctx->pc = 0x26ec40u;
    // NOP
    // 0x26ec44: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x26ec44u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x26ec48: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x26ec48u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_26ec4c:
    // 0x26ec4c: 0x3c034780  lui         $v1, 0x4780
    ctx->pc = 0x26ec4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18304 << 16));
    // 0x26ec50: 0x3c0240c9  lui         $v0, 0x40C9
    ctx->pc = 0x26ec50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16585 << 16));
    // 0x26ec54: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x26ec54u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26ec58: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x26ec58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x26ec5c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x26ec5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x26ec60: 0x0  nop
    ctx->pc = 0x26ec60u;
    // NOP
    // 0x26ec64: 0x46001003  div.s       $f0, $f2, $f0
    ctx->pc = 0x26ec64u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
    // 0x26ec68: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x26ec68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x26ec6c: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x26ec6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x26ec70: 0x46000b02  mul.s       $f12, $f1, $f0
    ctx->pc = 0x26ec70u;
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x26ec74: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x26ec74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26ec78: 0x0  nop
    ctx->pc = 0x26ec78u;
    // NOP
    // 0x26ec7c: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x26ec7cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26ec80: 0x45030003  bc1tl       . + 4 + (0x3 << 2)
    ctx->pc = 0x26EC80u;
    {
        const bool branch_taken_0x26ec80 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x26ec80) {
            ctx->pc = 0x26EC84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26EC80u;
            // 0x26ec84: 0x3c02c049  lui         $v0, 0xC049 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49225 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26EC90u;
            goto label_26ec90;
        }
    }
    ctx->pc = 0x26EC88u;
    // 0x26ec88: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x26EC88u;
    {
        const bool branch_taken_0x26ec88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26EC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26EC88u;
        // 0x26ec8c: 0x46016301  sub.s       $f12, $f12, $f1 (Delay Slot)
        ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ec88) {
            ctx->pc = 0x26ECACu;
            goto label_26ecac;
        }
    }
    ctx->pc = 0x26EC90u;
label_26ec90:
    // 0x26ec90: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x26ec90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x26ec94: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x26ec94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26ec98: 0x0  nop
    ctx->pc = 0x26ec98u;
    // NOP
    // 0x26ec9c: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x26ec9cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26eca0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x26ECA0u;
    {
        const bool branch_taken_0x26eca0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x26eca0) {
            ctx->pc = 0x26ECACu;
            goto label_26ecac;
        }
    }
    ctx->pc = 0x26ECA8u;
    // 0x26eca8: 0x46016300  add.s       $f12, $f12, $f1
    ctx->pc = 0x26eca8u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[1]);
label_26ecac:
    // 0x26ecac: 0x27a40110  addiu       $a0, $sp, 0x110
    ctx->pc = 0x26ecacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x26ecb0: 0xc041028  jal         func_1040A0
    ctx->pc = 0x26ECB0u;
    SET_GPR_U32(ctx, 31, 0x26ECB8u);
    ctx->pc = 0x26ECB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26ECB0u;
    // 0x26ecb4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1040A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1040A0u, 0x26ECB0u, 0x26ECB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26ECB8u;
label_26ecb8:
    // 0x26ecb8: 0x27a40110  addiu       $a0, $sp, 0x110
    ctx->pc = 0x26ecb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x26ecbc: 0x27a50150  addiu       $a1, $sp, 0x150
    ctx->pc = 0x26ecbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x26ecc0: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x26ECC0u;
    SET_GPR_U32(ctx, 31, 0x26ECC8u);
    ctx->pc = 0x26ECC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26ECC0u;
    // 0x26ecc4: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x26ECC0u, 0x26ECC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26ECC8u;
label_26ecc8:
    // 0x26ecc8: 0xc7a20110  lwc1        $f2, 0x110($sp)
    ctx->pc = 0x26ecc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x26eccc: 0x27a30100  addiu       $v1, $sp, 0x100
    ctx->pc = 0x26ecccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x26ecd0: 0xc7a10114  lwc1        $f1, 0x114($sp)
    ctx->pc = 0x26ecd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26ecd4: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x26ecd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x26ecd8: 0xc7a00118  lwc1        $f0, 0x118($sp)
    ctx->pc = 0x26ecd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26ecdc: 0xe7a20100  swc1        $f2, 0x100($sp)
    ctx->pc = 0x26ecdcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x26ece0: 0xe7a10104  swc1        $f1, 0x104($sp)
    ctx->pc = 0x26ece0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 260), bits); }
    // 0x26ece4: 0xe7a00108  swc1        $f0, 0x108($sp)
    ctx->pc = 0x26ece4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 264), bits); }
    // 0x26ece8: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x26ece8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x26ecec: 0x48a22800  qmtc2.ni    $v0, $vf5
    ctx->pc = 0x26ececu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x26ecf0: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x26ecf0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x26ecf4: 0xf8660000  sqc2        $vf6, 0x0($v1)
    ctx->pc = 0x26ecf4u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x26ecf8: 0xdaa40000  lqc2        $vf4, 0x0($s5)
    ctx->pc = 0x26ecf8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x26ecfc: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x26ecfcu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x26ed00: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x26ed00u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x26ed04: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x26ED04u;
    {
        const bool branch_taken_0x26ed04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26ED08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26ED04u;
        // 0x26ed08: 0xfa460000  sqc2        $vf6, 0x0($s2) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 18), 0), _mm_castps_si128(ctx->vu0_vf[6]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ed04) {
            ctx->pc = 0x26ED48u;
            goto label_26ed48;
        }
    }
    ctx->pc = 0x26ED0Cu;
label_26ed0c:
    // 0x26ed0c: 0x5602000b  bnel        $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x26ED0Cu;
    {
        const bool branch_taken_0x26ed0c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x26ed0c) {
            ctx->pc = 0x26ED10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26ED0Cu;
            // 0x26ed10: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26ED3Cu;
            goto label_26ed3c;
        }
    }
    ctx->pc = 0x26ED14u;
    // 0x26ed14: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x26ed14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x26ed18: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x26ed18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ed1c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x26ed1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x26ed20: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x26ed20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x26ed24: 0xc09b8f4  jal         func_26E3D0
    ctx->pc = 0x26ED24u;
    SET_GPR_U32(ctx, 31, 0x26ED2Cu);
    ctx->pc = 0x26ED28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26ED24u;
    // 0x26ed28: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26E3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26E3D0u, 0x26ED24u, 0x26ED2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26ED2Cu;
label_26ed2c:
    // 0x26ed2c: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x26ed2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x26ed30: 0x64110001  daddiu      $s1, $zero, 0x1
    ctx->pc = 0x26ed30u;
    SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x26ed34: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x26ED34u;
    {
        const bool branch_taken_0x26ed34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26ED38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26ED34u;
        // 0x26ed38: 0xa0400074  sb          $zero, 0x74($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 116), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ed34) {
            ctx->pc = 0x26ED48u;
            goto label_26ed48;
        }
    }
    ctx->pc = 0x26ED3Cu;
label_26ed3c:
    // 0x26ed3c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x26ed3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ed40: 0xc09b9a4  jal         func_26E690
    ctx->pc = 0x26ED40u;
    SET_GPR_U32(ctx, 31, 0x26ED48u);
    ctx->pc = 0x26ED44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26ED40u;
    // 0x26ed44: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26E690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26E690u, 0x26ED40u, 0x26ED48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26ED48u;
label_26ed48:
    // 0x26ed48: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x26ed48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x26ed4c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x26ed4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x26ed50: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x26ED50u;
    {
        const bool branch_taken_0x26ed50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x26ed50) {
            ctx->pc = 0x26ED70u;
            goto label_26ed70;
        }
    }
    ctx->pc = 0x26ED58u;
    // 0x26ed58: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x26ed58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x26ed5c: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x26ED5Cu;
    {
        const bool branch_taken_0x26ed5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x26ed5c) {
            ctx->pc = 0x26ED70u;
            goto label_26ed70;
        }
    }
    ctx->pc = 0x26ED64u;
    // 0x26ed64: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x26ed64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x26ed68: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x26ed68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x26ed6c: 0xaec20000  sw          $v0, 0x0($s6)
    ctx->pc = 0x26ed6cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
label_26ed70:
    // 0x26ed70: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x26ed70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x26ed74: 0x50620023  beql        $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x26ED74u;
    {
        const bool branch_taken_0x26ed74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x26ed74) {
            ctx->pc = 0x26ED78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26ED74u;
            // 0x26ed78: 0xc7988154  lwc1        $f24, -0x7EAC($gp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934868)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x26EE04u;
            goto label_26ee04;
        }
    }
    ctx->pc = 0x26ED7Cu;
    // 0x26ed7c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x26ed7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x26ed80: 0x5062001b  beql        $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x26ED80u;
    {
        const bool branch_taken_0x26ed80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x26ed80) {
            ctx->pc = 0x26ED84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26ED80u;
            // 0x26ed84: 0xc7988150  lwc1        $f24, -0x7EB0($gp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934864)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x26EDF0u;
            goto label_26edf0;
        }
    }
    ctx->pc = 0x26ED88u;
    // 0x26ed88: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x26ed88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x26ed8c: 0x50620013  beql        $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x26ED8Cu;
    {
        const bool branch_taken_0x26ed8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x26ed8c) {
            ctx->pc = 0x26ED90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26ED8Cu;
            // 0x26ed90: 0xc7989f94  lwc1        $f24, -0x606C($gp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294942612)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x26EDDCu;
            goto label_26eddc;
        }
    }
    ctx->pc = 0x26ED94u;
    // 0x26ed94: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x26ed94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x26ed98: 0x5062000b  beql        $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x26ED98u;
    {
        const bool branch_taken_0x26ed98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x26ed98) {
            ctx->pc = 0x26ED9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26ED98u;
            // 0x26ed9c: 0xc7988150  lwc1        $f24, -0x7EB0($gp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934864)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x26EDC8u;
            goto label_26edc8;
        }
    }
    ctx->pc = 0x26EDA0u;
    // 0x26eda0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x26eda0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26eda4: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x26EDA4u;
    {
        const bool branch_taken_0x26eda4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x26eda4) {
            ctx->pc = 0x26EDA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26EDA4u;
            // 0x26eda8: 0xc7988150  lwc1        $f24, -0x7EB0($gp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934864)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x26EDB4u;
            goto label_26edb4;
        }
    }
    ctx->pc = 0x26EDACu;
    // 0x26edac: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x26EDACu;
    {
        const bool branch_taken_0x26edac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26EDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26EDACu;
        // 0x26edb0: 0xc798814c  lwc1        $f24, -0x7EB4($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934860)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x26edac) {
            ctx->pc = 0x26EE14u;
            goto label_26ee14;
        }
    }
    ctx->pc = 0x26EDB4u;
label_26edb4:
    // 0x26edb4: 0x3c023ecc  lui         $v0, 0x3ECC
    ctx->pc = 0x26edb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16076 << 16));
    // 0x26edb8: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x26edb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x26edbc: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x26edbcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x26edc0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x26EDC0u;
    {
        const bool branch_taken_0x26edc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26EDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26EDC0u;
        // 0x26edc4: 0xc7979f90  lwc1        $f23, -0x6070($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294942608)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x26edc0) {
            ctx->pc = 0x26EE24u;
            goto label_26ee24;
        }
    }
    ctx->pc = 0x26EDC8u;
label_26edc8:
    // 0x26edc8: 0x3c023ecc  lui         $v0, 0x3ECC
    ctx->pc = 0x26edc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16076 << 16));
    // 0x26edcc: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x26edccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x26edd0: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x26edd0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x26edd4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x26EDD4u;
    {
        const bool branch_taken_0x26edd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26EDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26EDD4u;
        // 0x26edd8: 0xc7978140  lwc1        $f23, -0x7EC0($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934848)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x26edd4) {
            ctx->pc = 0x26EE24u;
            goto label_26ee24;
        }
    }
    ctx->pc = 0x26EDDCu;
label_26eddc:
    // 0x26eddc: 0x3c023ecc  lui         $v0, 0x3ECC
    ctx->pc = 0x26eddcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16076 << 16));
    // 0x26ede0: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x26ede0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x26ede4: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x26ede4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x26ede8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x26EDE8u;
    {
        const bool branch_taken_0x26ede8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26EDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26EDE8u;
        // 0x26edec: 0xc7978144  lwc1        $f23, -0x7EBC($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934852)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ede8) {
            ctx->pc = 0x26EE24u;
            goto label_26ee24;
        }
    }
    ctx->pc = 0x26EDF0u;
label_26edf0:
    // 0x26edf0: 0x3c023e99  lui         $v0, 0x3E99
    ctx->pc = 0x26edf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16025 << 16));
    // 0x26edf4: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x26edf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x26edf8: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x26edf8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x26edfc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x26EDFCu;
    {
        const bool branch_taken_0x26edfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26EE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26EDFCu;
        // 0x26ee00: 0xc7979f90  lwc1        $f23, -0x6070($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294942608)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x26edfc) {
            ctx->pc = 0x26EE24u;
            goto label_26ee24;
        }
    }
    ctx->pc = 0x26EE04u;
label_26ee04:
    // 0x26ee04: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x26ee04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x26ee08: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x26ee08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x26ee0c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x26EE0Cu;
    {
        const bool branch_taken_0x26ee0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26EE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26EE0Cu;
        // 0x26ee10: 0xc7978148  lwc1        $f23, -0x7EB8($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934856)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ee0c) {
            ctx->pc = 0x26EE24u;
            goto label_26ee24;
        }
    }
    ctx->pc = 0x26EE14u;
label_26ee14:
    // 0x26ee14: 0x3c023e99  lui         $v0, 0x3E99
    ctx->pc = 0x26ee14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16025 << 16));
    // 0x26ee18: 0xc797813c  lwc1        $f23, -0x7EC4($gp)
    ctx->pc = 0x26ee18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934844)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x26ee1c: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x26ee1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x26ee20: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x26ee20u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_26ee24:
    // 0x26ee24: 0x27a200f0  addiu       $v0, $sp, 0xF0
    ctx->pc = 0x26ee24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x26ee28: 0xda440000  lqc2        $vf4, 0x0($s2)
    ctx->pc = 0x26ee28u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x26ee2c: 0xdaa50000  lqc2        $vf5, 0x0($s5)
    ctx->pc = 0x26ee2cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x26ee30: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x26ee30u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x26ee34: 0xf8460000  sqc2        $vf6, 0x0($v0)
    ctx->pc = 0x26ee34u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x26ee38: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x26ee38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x26ee3c: 0xc040f22  jal         func_103C88
    ctx->pc = 0x26EE3Cu;
    SET_GPR_U32(ctx, 31, 0x26EE44u);
    ctx->pc = 0x26EE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26EE3Cu;
    // 0x26ee40: 0x27a50190  addiu       $a1, $sp, 0x190 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103C88u, 0x26EE3Cu, 0x26EE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26EE44u;
label_26ee44:
    // 0x26ee44: 0x27a300a0  addiu       $v1, $sp, 0xA0
    ctx->pc = 0x26ee44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x26ee48: 0x27a200f0  addiu       $v0, $sp, 0xF0
    ctx->pc = 0x26ee48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x26ee4c: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x26ee4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x26ee50: 0xd8480000  lqc2        $vf8, 0x0($v0)
    ctx->pc = 0x26ee50u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x26ee54: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x26ee54u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x26ee58: 0xd8650010  lqc2        $vf5, 0x10($v1)
    ctx->pc = 0x26ee58u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x26ee5c: 0xd8660020  lqc2        $vf6, 0x20($v1)
    ctx->pc = 0x26ee5cu;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x26ee60: 0xd8670030  lqc2        $vf7, 0x30($v1)
    ctx->pc = 0x26ee60u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x26ee64: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x26ee64u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x26ee68: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x26ee68u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x26ee6c: 0x4be8320a  vmaddz.xyzw $vf8, $vf6, $vf8z
    ctx->pc = 0x26ee6cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x26ee70: 0xf8880000  sqc2        $vf8, 0x0($a0)
    ctx->pc = 0x26ee70u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x26ee74: 0x27b200e4  addiu       $s2, $sp, 0xE4
    ctx->pc = 0x26ee74u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x26ee78: 0x27b000e8  addiu       $s0, $sp, 0xE8
    ctx->pc = 0x26ee78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x26ee7c: 0xc64d0000  lwc1        $f13, 0x0($s2)
    ctx->pc = 0x26ee7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x26ee80: 0xc0474d0  jal         func_11D340
    ctx->pc = 0x26EE80u;
    SET_GPR_U32(ctx, 31, 0x26EE88u);
    ctx->pc = 0x26EE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26EE80u;
    // 0x26ee84: 0xc60c0000  lwc1        $f12, 0x0($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D340u, 0x26EE80u, 0x26EE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26EE88u;
label_26ee88:
    // 0x26ee88: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x26ee88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26ee8c: 0x46000586  mov.s       $f22, $f0
    ctx->pc = 0x26ee8cu;
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
    // 0x26ee90: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x26ee90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26ee94: 0x4601081a  mula.s      $f1, $f1
    ctx->pc = 0x26ee94u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[1]));
    // 0x26ee98: 0x4600001c  madd.s      $f0, $f0, $f0
    ctx->pc = 0x26ee98u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    // 0x26ee9c: 0x46000344  c1          0x344
    ctx->pc = 0x26ee9cu;
    ctx->f[13] = FPU_SQRT_S(ctx->f[0]);
    // 0x26eea0: 0x0  nop
    ctx->pc = 0x26eea0u;
    // NOP
    // 0x26eea4: 0xc7a000e0  lwc1        $f0, 0xE0($sp)
    ctx->pc = 0x26eea4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26eea8: 0xc0474d0  jal         func_11D340
    ctx->pc = 0x26EEA8u;
    SET_GPR_U32(ctx, 31, 0x26EEB0u);
    ctx->pc = 0x26EEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26EEA8u;
    // 0x26eeac: 0x46000307  neg.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_NEG_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D340u, 0x26EEA8u, 0x26EEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26EEB0u;
label_26eeb0:
    // 0x26eeb0: 0xc782815c  lwc1        $f2, -0x7EA4($gp)
    ctx->pc = 0x26eeb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934876)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x26eeb4: 0x46001047  neg.s       $f1, $f2
    ctx->pc = 0x26eeb4u;
    ctx->f[1] = FPU_NEG_S(ctx->f[2]);
    // 0x26eeb8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x26eeb8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26eebc: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x26EEBCu;
    {
        const bool branch_taken_0x26eebc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x26eebc) {
            ctx->pc = 0x26EED4u;
            goto label_26eed4;
        }
    }
    ctx->pc = 0x26EEC4u;
    // 0x26eec4: 0xc7818138  lwc1        $f1, -0x7EC8($gp)
    ctx->pc = 0x26eec4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934840)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26eec8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x26eec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26eecc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x26EECCu;
    {
        const bool branch_taken_0x26eecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26EED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26EECCu;
        // 0x26eed0: 0x46000dc7  neg.s       $f23, $f1 (Delay Slot)
        ctx->f[23] = FPU_NEG_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26eecc) {
            ctx->pc = 0x26EF10u;
            goto label_26ef10;
        }
    }
    ctx->pc = 0x26EED4u;
label_26eed4:
    // 0x26eed4: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x26eed4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26eed8: 0x45030003  bc1tl       . + 4 + (0x3 << 2)
    ctx->pc = 0x26EED8u;
    {
        const bool branch_taken_0x26eed8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x26eed8) {
            ctx->pc = 0x26EEDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26EED8u;
            // 0x26eedc: 0xc7818138  lwc1        $f1, -0x7EC8($gp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934840)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x26EEE8u;
            goto label_26eee8;
        }
    }
    ctx->pc = 0x26EEE0u;
    // 0x26eee0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x26EEE0u;
    {
        const bool branch_taken_0x26eee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26EEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26EEE0u;
        // 0x26eee4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26eee0) {
            ctx->pc = 0x26EF10u;
            goto label_26ef10;
        }
    }
    ctx->pc = 0x26EEE8u;
label_26eee8:
    // 0x26eee8: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x26eee8u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x26eeec: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x26eeecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26eef0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x26EEF0u;
    {
        const bool branch_taken_0x26eef0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x26eef0) {
            ctx->pc = 0x26EF00u;
            goto label_26ef00;
        }
    }
    ctx->pc = 0x26EEF8u;
    // 0x26eef8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x26EEF8u;
    {
        const bool branch_taken_0x26eef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26EEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26EEF8u;
        // 0x26eefc: 0x46000dc6  mov.s       $f23, $f1 (Delay Slot)
        ctx->f[23] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26eef8) {
            ctx->pc = 0x26EF0Cu;
            goto label_26ef0c;
        }
    }
    ctx->pc = 0x26EF00u;
label_26ef00:
    // 0x26ef00: 0x46170036  c.le.s      $f0, $f23
    ctx->pc = 0x26ef00u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26ef04: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x26EF04u;
    {
        const bool branch_taken_0x26ef04 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x26ef04) {
            ctx->pc = 0x26EF08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26EF04u;
            // 0x26ef08: 0x460005c6  mov.s       $f23, $f0 (Delay Slot)
            ctx->f[23] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x26EF0Cu;
            goto label_26ef0c;
        }
    }
    ctx->pc = 0x26EF0Cu;
label_26ef0c:
    // 0x26ef0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x26ef0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_26ef10:
    // 0x26ef10: 0xc7828160  lwc1        $f2, -0x7EA0($gp)
    ctx->pc = 0x26ef10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934880)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x26ef14: 0x46001047  neg.s       $f1, $f2
    ctx->pc = 0x26ef14u;
    ctx->f[1] = FPU_NEG_S(ctx->f[2]);
    // 0x26ef18: 0x4601b034  c.lt.s      $f22, $f1
    ctx->pc = 0x26ef18u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26ef1c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x26EF1Cu;
    {
        const bool branch_taken_0x26ef1c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x26ef1c) {
            ctx->pc = 0x26EF30u;
            goto label_26ef30;
        }
    }
    ctx->pc = 0x26EF24u;
    // 0x26ef24: 0x4600c607  neg.s       $f24, $f24
    ctx->pc = 0x26ef24u;
    ctx->f[24] = FPU_NEG_S(ctx->f[24]);
    // 0x26ef28: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x26EF28u;
    {
        const bool branch_taken_0x26ef28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26EF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26EF28u;
        // 0x26ef2c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ef28) {
            ctx->pc = 0x26EF68u;
            goto label_26ef68;
        }
    }
    ctx->pc = 0x26EF30u;
label_26ef30:
    // 0x26ef30: 0x4602b036  c.le.s      $f22, $f2
    ctx->pc = 0x26ef30u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[22], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26ef34: 0x45030003  bc1tl       . + 4 + (0x3 << 2)
    ctx->pc = 0x26EF34u;
    {
        const bool branch_taken_0x26ef34 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x26ef34) {
            ctx->pc = 0x26EF38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26EF34u;
            // 0x26ef38: 0x4600c047  neg.s       $f1, $f24 (Delay Slot)
            ctx->f[1] = FPU_NEG_S(ctx->f[24]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x26EF44u;
            goto label_26ef44;
        }
    }
    ctx->pc = 0x26EF3Cu;
    // 0x26ef3c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x26EF3Cu;
    {
        const bool branch_taken_0x26ef3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26EF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26EF3Cu;
        // 0x26ef40: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ef3c) {
            ctx->pc = 0x26EF68u;
            goto label_26ef68;
        }
    }
    ctx->pc = 0x26EF44u;
label_26ef44:
    // 0x26ef44: 0x4601b034  c.lt.s      $f22, $f1
    ctx->pc = 0x26ef44u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26ef48: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x26EF48u;
    {
        const bool branch_taken_0x26ef48 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x26ef48) {
            ctx->pc = 0x26EF58u;
            goto label_26ef58;
        }
    }
    ctx->pc = 0x26EF50u;
    // 0x26ef50: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x26EF50u;
    {
        const bool branch_taken_0x26ef50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26EF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26EF50u;
        // 0x26ef54: 0x46000e06  mov.s       $f24, $f1 (Delay Slot)
        ctx->f[24] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ef50) {
            ctx->pc = 0x26EF64u;
            goto label_26ef64;
        }
    }
    ctx->pc = 0x26EF58u;
label_26ef58:
    // 0x26ef58: 0x4618b036  c.le.s      $f22, $f24
    ctx->pc = 0x26ef58u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[22], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26ef5c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x26EF5Cu;
    {
        const bool branch_taken_0x26ef5c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x26ef5c) {
            ctx->pc = 0x26EF60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26EF5Cu;
            // 0x26ef60: 0x4600b606  mov.s       $f24, $f22 (Delay Slot)
            ctx->f[24] = FPU_MOV_S(ctx->f[22]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x26EF64u;
            goto label_26ef64;
        }
    }
    ctx->pc = 0x26EF64u;
label_26ef64:
    // 0x26ef64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26ef64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_26ef68:
    // 0x26ef68: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x26ef68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x26ef6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x26ef6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26ef70: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x26EF70u;
    {
        const bool branch_taken_0x26ef70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x26ef70) {
            ctx->pc = 0x26EF84u;
            goto label_26ef84;
        }
    }
    ctx->pc = 0x26EF78u;
    // 0x26ef78: 0xe6770010  swc1        $f23, 0x10($s3)
    ctx->pc = 0x26ef78u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 16), bits); }
    // 0x26ef7c: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x26EF7Cu;
    {
        const bool branch_taken_0x26ef7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26EF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26EF7Cu;
        // 0x26ef80: 0xe678000c  swc1        $f24, 0xC($s3) (Delay Slot)
        { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ef7c) {
            ctx->pc = 0x26F17Cu;
            goto label_26f17c;
        }
    }
    ctx->pc = 0x26EF84u;
label_26ef84:
    // 0x26ef84: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x26ef84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x26ef88: 0x8c42f5dc  lw          $v0, -0xA24($v0)
    ctx->pc = 0x26ef88u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x57F5DCu));
    // 0x26ef8c: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x26EF8Cu;
    {
        const bool branch_taken_0x26ef8c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x26ef8c) {
            ctx->pc = 0x26EF90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26EF8Cu;
            // 0x26ef90: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26EFA0u;
            goto label_26efa0;
        }
    }
    ctx->pc = 0x26EF94u;
    // 0x26ef94: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x26ef94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x26ef98: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x26EF98u;
    {
        const bool branch_taken_0x26ef98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26EF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26EF98u;
        // 0x26ef9c: 0x468008a0  cvt.s.w     $f2, $f1 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ef98) {
            ctx->pc = 0x26EFB8u;
            goto label_26efb8;
        }
    }
    ctx->pc = 0x26EFA0u;
label_26efa0:
    // 0x26efa0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x26efa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x26efa4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x26efa4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x26efa8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x26efa8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x26efac: 0x0  nop
    ctx->pc = 0x26efacu;
    // NOP
    // 0x26efb0: 0x468008a0  cvt.s.w     $f2, $f1
    ctx->pc = 0x26efb0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x26efb4: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x26efb4u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_26efb8:
    // 0x26efb8: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x26efb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x26efbc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x26efbcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x26efc0: 0x0  nop
    ctx->pc = 0x26efc0u;
    // NOP
    // 0x26efc4: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x26efc4u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x26efc8: 0x0  nop
    ctx->pc = 0x26efc8u;
    // NOP
    // 0x26efcc: 0x0  nop
    ctx->pc = 0x26efccu;
    // NOP
    // 0x26efd0: 0x10a00012  beqz        $a1, . + 4 + (0x12 << 2)
    ctx->pc = 0x26EFD0u;
    {
        const bool branch_taken_0x26efd0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x26efd0) {
            ctx->pc = 0x26F01Cu;
            goto label_26f01c;
        }
    }
    ctx->pc = 0x26EFD8u;
    // 0x26efd8: 0xc6630010  lwc1        $f3, 0x10($s3)
    ctx->pc = 0x26efd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x26efdc: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x26efdcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x26efe0: 0x0  nop
    ctx->pc = 0x26efe0u;
    // NOP
    // 0x26efe4: 0x46021836  c.le.s      $f3, $f2
    ctx->pc = 0x26efe4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26efe8: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x26EFE8u;
    {
        const bool branch_taken_0x26efe8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x26efe8) {
            ctx->pc = 0x26EFFCu;
            goto label_26effc;
        }
    }
    ctx->pc = 0x26EFF0u;
    // 0x26eff0: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x26eff0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26eff4: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x26EFF4u;
    {
        const bool branch_taken_0x26eff4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x26eff4) {
            ctx->pc = 0x26F01Cu;
            goto label_26f01c;
        }
    }
    ctx->pc = 0x26EFFCu;
label_26effc:
    // 0x26effc: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x26effcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x26f000: 0x0  nop
    ctx->pc = 0x26f000u;
    // NOP
    // 0x26f004: 0x46021834  c.lt.s      $f3, $f2
    ctx->pc = 0x26f004u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26f008: 0x45010025  bc1t        . + 4 + (0x25 << 2)
    ctx->pc = 0x26F008u;
    {
        const bool branch_taken_0x26f008 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x26f008) {
            ctx->pc = 0x26F0A0u;
            goto label_26f0a0;
        }
    }
    ctx->pc = 0x26F010u;
    // 0x26f010: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x26f010u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26f014: 0x45010022  bc1t        . + 4 + (0x22 << 2)
    ctx->pc = 0x26F014u;
    {
        const bool branch_taken_0x26f014 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x26f014) {
            ctx->pc = 0x26F0A0u;
            goto label_26f0a0;
        }
    }
    ctx->pc = 0x26F01Cu;
label_26f01c:
    // 0x26f01c: 0xc6650010  lwc1        $f5, 0x10($s3)
    ctx->pc = 0x26f01cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x26f020: 0x4605b801  sub.s       $f0, $f23, $f5
    ctx->pc = 0x26f020u;
    ctx->f[0] = FPU_SUB_S(ctx->f[23], ctx->f[5]);
    // 0x26f024: 0x46000085  abs.s       $f2, $f0
    ctx->pc = 0x26f024u;
    ctx->f[2] = FPU_ABS_S(ctx->f[0]);
    // 0x26f028: 0x3c024027  lui         $v0, 0x4027
    ctx->pc = 0x26f028u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16423 << 16));
    // 0x26f02c: 0x34428d36  ori         $v0, $v0, 0x8D36
    ctx->pc = 0x26f02cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36150);
    // 0x26f030: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x26f030u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26f034: 0x0  nop
    ctx->pc = 0x26f034u;
    // NOP
    // 0x26f038: 0x46001003  div.s       $f0, $f2, $f0
    ctx->pc = 0x26f038u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
    // 0x26f03c: 0x0  nop
    ctx->pc = 0x26f03cu;
    // NOP
    // 0x26f040: 0x0  nop
    ctx->pc = 0x26f040u;
    // NOP
    // 0x26f044: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x26f044u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26f048: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x26F048u;
    {
        const bool branch_taken_0x26f048 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x26f048) {
            ctx->pc = 0x26F054u;
            goto label_26f054;
        }
    }
    ctx->pc = 0x26F050u;
    // 0x26f050: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x26f050u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_26f054:
    // 0x26f054: 0x3c023d4c  lui         $v0, 0x3D4C
    ctx->pc = 0x26f054u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15692 << 16));
    // 0x26f058: 0x3443cccd  ori         $v1, $v0, 0xCCCD
    ctx->pc = 0x26f058u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x26f05c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x26f05cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x26f060: 0x46000102  mul.s       $f4, $f0, $f0
    ctx->pc = 0x26f060u;
    ctx->f[4] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x26f064: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x26f064u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x26f068: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x26f068u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x26f06c: 0x0  nop
    ctx->pc = 0x26f06cu;
    // NOP
    // 0x26f070: 0x46041001  sub.s       $f0, $f2, $f4
    ctx->pc = 0x26f070u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[4]);
    // 0x26f074: 0x4600a81a  mula.s      $f21, $f0
    ctx->pc = 0x26f074u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[21], ctx->f[0]));
    // 0x26f078: 0x4604181c  madd.s      $f0, $f3, $f4
    ctx->pc = 0x26f078u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[4]));
    // 0x26f07c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x26f07cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x26f080: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x26f080u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26f084: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x26F084u;
    {
        const bool branch_taken_0x26f084 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x26f084) {
            ctx->pc = 0x26F090u;
            goto label_26f090;
        }
    }
    ctx->pc = 0x26F08Cu;
    // 0x26f08c: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x26f08cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_26f090:
    // 0x26f090: 0x4600b81a  mula.s      $f23, $f0
    ctx->pc = 0x26f090u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[23], ctx->f[0]));
    // 0x26f094: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x26f094u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x26f098: 0x4600281c  madd.s      $f0, $f5, $f0
    ctx->pc = 0x26f098u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[0]));
    // 0x26f09c: 0xe6600010  swc1        $f0, 0x10($s3)
    ctx->pc = 0x26f09cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 16), bits); }
label_26f0a0:
    // 0x26f0a0: 0x10800012  beqz        $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x26F0A0u;
    {
        const bool branch_taken_0x26f0a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x26f0a0) {
            ctx->pc = 0x26F0ECu;
            goto label_26f0ec;
        }
    }
    ctx->pc = 0x26F0A8u;
    // 0x26f0a8: 0xc662000c  lwc1        $f2, 0xC($s3)
    ctx->pc = 0x26f0a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x26f0ac: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x26f0acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26f0b0: 0x0  nop
    ctx->pc = 0x26f0b0u;
    // NOP
    // 0x26f0b4: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x26f0b4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26f0b8: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x26F0B8u;
    {
        const bool branch_taken_0x26f0b8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x26f0b8) {
            ctx->pc = 0x26F0CCu;
            goto label_26f0cc;
        }
    }
    ctx->pc = 0x26F0C0u;
    // 0x26f0c0: 0x4600b034  c.lt.s      $f22, $f0
    ctx->pc = 0x26f0c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26f0c4: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x26F0C4u;
    {
        const bool branch_taken_0x26f0c4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x26f0c4) {
            ctx->pc = 0x26F0ECu;
            goto label_26f0ec;
        }
    }
    ctx->pc = 0x26F0CCu;
label_26f0cc:
    // 0x26f0cc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x26f0ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26f0d0: 0x0  nop
    ctx->pc = 0x26f0d0u;
    // NOP
    // 0x26f0d4: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x26f0d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26f0d8: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x26F0D8u;
    {
        const bool branch_taken_0x26f0d8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x26f0d8) {
            ctx->pc = 0x26F0F4u;
            goto label_26f0f4;
        }
    }
    ctx->pc = 0x26F0E0u;
    // 0x26f0e0: 0x4600b036  c.le.s      $f22, $f0
    ctx->pc = 0x26f0e0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26f0e4: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x26F0E4u;
    {
        const bool branch_taken_0x26f0e4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x26f0e4) {
            ctx->pc = 0x26F0F4u;
            goto label_26f0f4;
        }
    }
    ctx->pc = 0x26F0ECu;
label_26f0ec:
    // 0x26f0ec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x26F0ECu;
    {
        const bool branch_taken_0x26f0ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F0ECu;
        // 0x26f0f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f0ec) {
            ctx->pc = 0x26F0F8u;
            goto label_26f0f8;
        }
    }
    ctx->pc = 0x26F0F4u;
label_26f0f4:
    // 0x26f0f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x26f0f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_26f0f8:
    // 0x26f0f8: 0xc665000c  lwc1        $f5, 0xC($s3)
    ctx->pc = 0x26f0f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x26f0fc: 0x4605c001  sub.s       $f0, $f24, $f5
    ctx->pc = 0x26f0fcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[24], ctx->f[5]);
    // 0x26f100: 0x46000085  abs.s       $f2, $f0
    ctx->pc = 0x26f100u;
    ctx->f[2] = FPU_ABS_S(ctx->f[0]);
    // 0x26f104: 0x3c034027  lui         $v1, 0x4027
    ctx->pc = 0x26f104u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16423 << 16));
    // 0x26f108: 0x34638d36  ori         $v1, $v1, 0x8D36
    ctx->pc = 0x26f108u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)36150);
    // 0x26f10c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x26f10cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26f110: 0x0  nop
    ctx->pc = 0x26f110u;
    // NOP
    // 0x26f114: 0x46001003  div.s       $f0, $f2, $f0
    ctx->pc = 0x26f114u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
    // 0x26f118: 0x0  nop
    ctx->pc = 0x26f118u;
    // NOP
    // 0x26f11c: 0x0  nop
    ctx->pc = 0x26f11cu;
    // NOP
    // 0x26f120: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x26f120u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26f124: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x26F124u;
    {
        const bool branch_taken_0x26f124 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x26f124) {
            ctx->pc = 0x26F130u;
            goto label_26f130;
        }
    }
    ctx->pc = 0x26F12Cu;
    // 0x26f12c: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x26f12cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_26f130:
    // 0x26f130: 0x3c033d4c  lui         $v1, 0x3D4C
    ctx->pc = 0x26f130u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15692 << 16));
    // 0x26f134: 0x3464cccd  ori         $a0, $v1, 0xCCCD
    ctx->pc = 0x26f134u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x26f138: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x26f138u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x26f13c: 0x46000102  mul.s       $f4, $f0, $f0
    ctx->pc = 0x26f13cu;
    ctx->f[4] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x26f140: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x26f140u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x26f144: 0x44841800  mtc1        $a0, $f3
    ctx->pc = 0x26f144u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x26f148: 0x0  nop
    ctx->pc = 0x26f148u;
    // NOP
    // 0x26f14c: 0x46041001  sub.s       $f0, $f2, $f4
    ctx->pc = 0x26f14cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[4]);
    // 0x26f150: 0x4600a81a  mula.s      $f21, $f0
    ctx->pc = 0x26f150u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[21], ctx->f[0]));
    // 0x26f154: 0x4604181c  madd.s      $f0, $f3, $f4
    ctx->pc = 0x26f154u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[4]));
    // 0x26f158: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x26f158u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x26f15c: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x26f15cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26f160: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x26F160u;
    {
        const bool branch_taken_0x26f160 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x26f160) {
            ctx->pc = 0x26F16Cu;
            goto label_26f16c;
        }
    }
    ctx->pc = 0x26F168u;
    // 0x26f168: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x26f168u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_26f16c:
    // 0x26f16c: 0x4600c01a  mula.s      $f24, $f0
    ctx->pc = 0x26f16cu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[24], ctx->f[0]));
    // 0x26f170: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x26f170u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x26f174: 0x4600281c  madd.s      $f0, $f5, $f0
    ctx->pc = 0x26f174u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[0]));
    // 0x26f178: 0xe660000c  swc1        $f0, 0xC($s3)
    ctx->pc = 0x26f178u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 12), bits); }
label_26f17c:
    // 0x26f17c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x26f17cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x26f180: 0xc7b80010  lwc1        $f24, 0x10($sp)
    ctx->pc = 0x26f180u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x26f184: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x26f184u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x26f188: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x26f188u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x26f18c: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x26f18cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x26f190: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x26f190u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x26f194: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x26f194u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x26f198: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x26f198u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x26f19c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x26f19cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x26f1a0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x26f1a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x26f1a4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x26f1a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26f1a8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x26f1a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26f1ac: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x26f1acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26f1b0: 0x3e00008  jr          $ra
    ctx->pc = 0x26F1B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26F1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F1B0u;
        // 0x26f1b4: 0x27bd01d0  addiu       $sp, $sp, 0x1D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26F1B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26F1B8u;
    // 0x26f1b8: 0x0  nop
    ctx->pc = 0x26f1b8u;
    // NOP
    // 0x26f1bc: 0x0  nop
    ctx->pc = 0x26f1bcu;
    // NOP
    ctx->pc = 0x26f1c0u;
}

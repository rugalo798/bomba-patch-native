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

// Function: sub_0018A9D0
// Address: 0x18a9d0 - 0x18aec0
void sub_0018A9D0_0x18a9d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018A9D0_0x18a9d0");
#endif

    switch (ctx->pc) {
        case 0x18aa28u: goto label_18aa28;
        case 0x18aa44u: goto label_18aa44;
        case 0x18aa68u: goto label_18aa68;
        case 0x18aa74u: goto label_18aa74;
        case 0x18aa78u: goto label_18aa78;
        case 0x18aaa0u: goto label_18aaa0;
        case 0x18aaa8u: goto label_18aaa8;
        case 0x18aab4u: goto label_18aab4;
        case 0x18aab8u: goto label_18aab8;
        case 0x18aad0u: goto label_18aad0;
        case 0x18ab50u: goto label_18ab50;
        case 0x18ab58u: goto label_18ab58;
        case 0x18ab60u: goto label_18ab60;
        case 0x18ab6cu: goto label_18ab6c;
        case 0x18ab70u: goto label_18ab70;
        case 0x18abd4u: goto label_18abd4;
        case 0x18abf8u: goto label_18abf8;
        case 0x18ac00u: goto label_18ac00;
        case 0x18ac40u: goto label_18ac40;
        case 0x18ac80u: goto label_18ac80;
        case 0x18aca8u: goto label_18aca8;
        case 0x18acd8u: goto label_18acd8;
        case 0x18ad54u: goto label_18ad54;
        case 0x18ad6cu: goto label_18ad6c;
        case 0x18ada0u: goto label_18ada0;
        case 0x18adc8u: goto label_18adc8;
        case 0x18ade8u: goto label_18ade8;
        case 0x18ae34u: goto label_18ae34;
        case 0x18ae98u: goto label_18ae98;
        default: break;
    }

    ctx->pc = 0x18a9d0u;

    // 0x18a9d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x18a9d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x18a9d4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x18a9d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x18a9d8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x18a9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x18a9dc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x18a9dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x18a9e0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x18a9e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x18a9e4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x18a9e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x18a9e8: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x18a9e8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x18a9ec: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x18a9ecu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x18a9f0: 0x90830003  lbu         $v1, 0x3($a0)
    ctx->pc = 0x18a9f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x18a9f4: 0x10600128  beqz        $v1, . + 4 + (0x128 << 2)
    ctx->pc = 0x18A9F4u;
    {
        const bool branch_taken_0x18a9f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A9F4u;
        // 0x18a9f8: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a9f4) {
            ctx->pc = 0x18AE98u;
            goto label_18ae98;
        }
    }
    ctx->pc = 0x18A9FCu;
    // 0x18a9fc: 0x86630020  lh          $v1, 0x20($s3)
    ctx->pc = 0x18a9fcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x18aa00: 0x18600074  blez        $v1, . + 4 + (0x74 << 2)
    ctx->pc = 0x18AA00u;
    {
        const bool branch_taken_0x18aa00 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x18aa00) {
            ctx->pc = 0x18ABD4u;
            goto label_18abd4;
        }
    }
    ctx->pc = 0x18AA08u;
    // 0x18aa08: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x18aa08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x18aa0c: 0xa6630020  sh          $v1, 0x20($s3)
    ctx->pc = 0x18aa0cu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 32), (uint16_t)GPR_U32(ctx, 3));
    // 0x18aa10: 0x86630020  lh          $v1, 0x20($s3)
    ctx->pc = 0x18aa10u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x18aa14: 0x1460006f  bnez        $v1, . + 4 + (0x6F << 2)
    ctx->pc = 0x18AA14u;
    {
        const bool branch_taken_0x18aa14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18aa14) {
            ctx->pc = 0x18ABD4u;
            goto label_18abd4;
        }
    }
    ctx->pc = 0x18AA1Cu;
    // 0x18aa1c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x18aa1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x18aa20: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x18AA20u;
    {
        const bool branch_taken_0x18aa20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18AA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AA20u;
        // 0x18aa24: 0xa2630003  sb          $v1, 0x3($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18aa20) {
            ctx->pc = 0x18ABD4u;
            goto label_18abd4;
        }
    }
    ctx->pc = 0x18AA28u;
label_18aa28:
    // 0x18aa28: 0x86630022  lh          $v1, 0x22($s3)
    ctx->pc = 0x18aa28u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 34)));
    // 0x18aa2c: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x18aa2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x18aa30: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x18AA30u;
    {
        const bool branch_taken_0x18aa30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x18aa30) {
            ctx->pc = 0x18AA74u;
            goto label_18aa74;
        }
    }
    ctx->pc = 0x18AA38u;
    // 0x18aa38: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x18aa38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18aa3c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x18AA3Cu;
    {
        const bool branch_taken_0x18aa3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18AA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AA3Cu;
        // 0x18aa40: 0xa2620003  sb          $v0, 0x3($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 3), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18aa3c) {
            ctx->pc = 0x18AA74u;
            goto label_18aa74;
        }
    }
    ctx->pc = 0x18AA44u;
label_18aa44:
    // 0x18aa44: 0x86630022  lh          $v1, 0x22($s3)
    ctx->pc = 0x18aa44u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 34)));
    // 0x18aa48: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x18AA48u;
    {
        const bool branch_taken_0x18aa48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18aa48) {
            ctx->pc = 0x18AA74u;
            goto label_18aa74;
        }
    }
    ctx->pc = 0x18AA50u;
    // 0x18aa50: 0x92630002  lbu         $v1, 0x2($s3)
    ctx->pc = 0x18aa50u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x18aa54: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x18aa54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x18aa58: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x18AA58u;
    {
        const bool branch_taken_0x18aa58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x18aa58) {
            ctx->pc = 0x18AA68u;
            goto label_18aa68;
        }
    }
    ctx->pc = 0x18AA60u;
    // 0x18aa60: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18AA60u;
    {
        const bool branch_taken_0x18aa60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18AA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AA60u;
        // 0x18aa64: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18aa60) {
            ctx->pc = 0x18AA6Cu;
            goto label_18aa6c;
        }
    }
    ctx->pc = 0x18AA68u;
label_18aa68:
    // 0x18aa68: 0xa2600003  sb          $zero, 0x3($s3)
    ctx->pc = 0x18aa68u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 3), (uint8_t)GPR_U32(ctx, 0));
label_18aa6c:
    // 0x18aa6c: 0x1000010a  b           . + 4 + (0x10A << 2)
    ctx->pc = 0x18AA6Cu;
    {
        const bool branch_taken_0x18aa6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18aa6c) {
            ctx->pc = 0x18AE98u;
            goto label_18ae98;
        }
    }
    ctx->pc = 0x18AA74u;
label_18aa74:
    // 0x18aa74: 0x92620002  lbu         $v0, 0x2($s3)
    ctx->pc = 0x18aa74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
label_18aa78:
    // 0x18aa78: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x18aa78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x18aa7c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x18AA7Cu;
    {
        const bool branch_taken_0x18aa7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18aa7c) {
            ctx->pc = 0x18AAA0u;
            goto label_18aaa0;
        }
    }
    ctx->pc = 0x18AA84u;
    // 0x18aa84: 0x3c023f79  lui         $v0, 0x3F79
    ctx->pc = 0x18aa84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16249 << 16));
    // 0x18aa88: 0x26640004  addiu       $a0, $s3, 0x4
    ctx->pc = 0x18aa88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x18aa8c: 0x34425810  ori         $v0, $v0, 0x5810
    ctx->pc = 0x18aa8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22544);
    // 0x18aa90: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x18aa90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18aa94: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x18aa94u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x18aa98: 0xc05fc3c  jal         func_17F0F0
    ctx->pc = 0x18AA98u;
    SET_GPR_U32(ctx, 31, 0x18AAA0u);
    ctx->pc = 0x18AA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18AA98u;
    // 0x18aa9c: 0x26650010  addiu       $a1, $s3, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F0F0u, 0x18AA98u, 0x18AAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AAA0u;
label_18aaa0:
    // 0x18aaa0: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x18AAA0u;
    SET_GPR_U32(ctx, 31, 0x18AAA8u);
    ctx->pc = 0x18AAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18AAA0u;
    // 0x18aaa4: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x18AAA0u, 0x18AAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AAA8u;
label_18aaa8:
    // 0x18aaa8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x18aaa8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x18aaac: 0x10600052  beqz        $v1, . + 4 + (0x52 << 2)
    ctx->pc = 0x18AAACu;
    {
        const bool branch_taken_0x18aaac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x18aaac) {
            ctx->pc = 0x18ABF8u;
            goto label_18abf8;
        }
    }
    ctx->pc = 0x18AAB4u;
label_18aab4:
    // 0x18aab4: 0x92630002  lbu         $v1, 0x2($s3)
    ctx->pc = 0x18aab4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
label_18aab8:
    // 0x18aab8: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x18aab8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x18aabc: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x18AABCu;
    {
        const bool branch_taken_0x18aabc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18AAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AABCu;
        // 0x18aac0: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18aabc) {
            ctx->pc = 0x18AAC8u;
            goto label_18aac8;
        }
    }
    ctx->pc = 0x18AAC4u;
    // 0x18aac4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x18aac4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18aac8:
    // 0x18aac8: 0x26700030  addiu       $s0, $s3, 0x30
    ctx->pc = 0x18aac8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 48));
    // 0x18aacc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x18aaccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18aad0:
    // 0x18aad0: 0xc601001c  lwc1        $f1, 0x1C($s0)
    ctx->pc = 0x18aad0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18aad4: 0x44802000  mtc1        $zero, $f4
    ctx->pc = 0x18aad4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x18aad8: 0x0  nop
    ctx->pc = 0x18aad8u;
    // NOP
    // 0x18aadc: 0x46040836  c.le.s      $f1, $f4
    ctx->pc = 0x18aadcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18aae0: 0x4500007d  bc1f        . + 4 + (0x7D << 2)
    ctx->pc = 0x18AAE0u;
    {
        const bool branch_taken_0x18aae0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x18aae0) {
            ctx->pc = 0x18ACD8u;
            goto label_18acd8;
        }
    }
    ctx->pc = 0x18AAE8u;
    // 0x18aae8: 0x92640003  lbu         $a0, 0x3($s3)
    ctx->pc = 0x18aae8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x18aaec: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x18aaecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x18aaf0: 0x108300a5  beq         $a0, $v1, . + 4 + (0xA5 << 2)
    ctx->pc = 0x18AAF0u;
    {
        const bool branch_taken_0x18aaf0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x18aaf0) {
            ctx->pc = 0x18AD88u;
            goto label_18ad88;
        }
    }
    ctx->pc = 0x18AAF8u;
    // 0x18aaf8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x18aaf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18aafc: 0x148300b2  bne         $a0, $v1, . + 4 + (0xB2 << 2)
    ctx->pc = 0x18AAFCu;
    {
        const bool branch_taken_0x18aafc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x18aafc) {
            ctx->pc = 0x18ADC8u;
            goto label_18adc8;
        }
    }
    ctx->pc = 0x18AB04u;
    // 0x18ab04: 0xc6620024  lwc1        $f2, 0x24($s3)
    ctx->pc = 0x18ab04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18ab08: 0x3c03bf80  lui         $v1, 0xBF80
    ctx->pc = 0x18ab08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
    // 0x18ab0c: 0xc601001c  lwc1        $f1, 0x1C($s0)
    ctx->pc = 0x18ab0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18ab10: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18ab10u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18ab14: 0x0  nop
    ctx->pc = 0x18ab14u;
    // NOP
    // 0x18ab18: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x18ab18u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x18ab1c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x18ab1cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18ab20: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x18AB20u;
    {
        const bool branch_taken_0x18ab20 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x18AB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AB20u;
        // 0x18ab24: 0xe601001c  swc1        $f1, 0x1C($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ab20) {
            ctx->pc = 0x18AB70u;
            goto label_18ab70;
        }
    }
    ctx->pc = 0x18AB28u;
    // 0x18ab28: 0x86630022  lh          $v1, 0x22($s3)
    ctx->pc = 0x18ab28u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 34)));
    // 0x18ab2c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x18ab2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x18ab30: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18ab30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18ab34: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x18ab34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x18ab38: 0xa6620022  sh          $v0, 0x22($s3)
    ctx->pc = 0x18ab38u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 34), (uint16_t)GPR_U32(ctx, 2));
    // 0x18ab3c: 0xc601001c  lwc1        $f1, 0x1C($s0)
    ctx->pc = 0x18ab3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18ab40: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x18ab40u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x18ab44: 0x100000a0  b           . + 4 + (0xA0 << 2)
    ctx->pc = 0x18AB44u;
    {
        const bool branch_taken_0x18ab44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18AB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AB44u;
        // 0x18ab48: 0xe600001c  swc1        $f0, 0x1C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ab44) {
            ctx->pc = 0x18ADC8u;
            goto label_18adc8;
        }
    }
    ctx->pc = 0x18AB4Cu;
    // 0x18ab4c: 0x0  nop
    ctx->pc = 0x18ab4cu;
    // NOP
label_18ab50:
    // 0x18ab50: 0xc062cf0  jal         func_18B3C0
    ctx->pc = 0x18AB50u;
    SET_GPR_U32(ctx, 31, 0x18AB58u);
    ctx->pc = 0x18AB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18AB50u;
    // 0x18ab54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18B3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18B3C0u, 0x18AB50u, 0x18AB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AB58u;
label_18ab58:
    // 0x18ab58: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x18AB58u;
    {
        const bool branch_taken_0x18ab58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18ab58) {
            ctx->pc = 0x18AB70u;
            goto label_18ab70;
        }
    }
    ctx->pc = 0x18AB60u;
label_18ab60:
    // 0x18ab60: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x18ab60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ab64: 0xc062bb0  jal         func_18AEC0
    ctx->pc = 0x18AB64u;
    SET_GPR_U32(ctx, 31, 0x18AB6Cu);
    ctx->pc = 0x18AB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18AB64u;
    // 0x18ab68: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18AEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18AEC0u, 0x18AB64u, 0x18AB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AB6Cu;
label_18ab6c:
    // 0x18ab6c: 0x0  nop
    ctx->pc = 0x18ab6cu;
    // NOP
label_18ab70:
    // 0x18ab70: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x18ab70u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x18ab74: 0x2a230014  slti        $v1, $s1, 0x14
    ctx->pc = 0x18ab74u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x18ab78: 0x1460ffd5  bnez        $v1, . + 4 + (-0x2B << 2)
    ctx->pc = 0x18AB78u;
    {
        const bool branch_taken_0x18ab78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18AB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AB78u;
        // 0x18ab7c: 0x26100034  addiu       $s0, $s0, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ab78) {
            ctx->pc = 0x18AAD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18aad0;
        }
    }
    ctx->pc = 0x18AB80u;
    // 0x18ab80: 0x92640003  lbu         $a0, 0x3($s3)
    ctx->pc = 0x18ab80u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x18ab84: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x18ab84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x18ab88: 0x148300c3  bne         $a0, $v1, . + 4 + (0xC3 << 2)
    ctx->pc = 0x18AB88u;
    {
        const bool branch_taken_0x18ab88 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x18ab88) {
            ctx->pc = 0x18AE98u;
            goto label_18ae98;
        }
    }
    ctx->pc = 0x18AB90u;
    // 0x18ab90: 0x92630002  lbu         $v1, 0x2($s3)
    ctx->pc = 0x18ab90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x18ab94: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x18ab94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x18ab98: 0x106000bf  beqz        $v1, . + 4 + (0xBF << 2)
    ctx->pc = 0x18AB98u;
    {
        const bool branch_taken_0x18ab98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x18ab98) {
            ctx->pc = 0x18AE98u;
            goto label_18ae98;
        }
    }
    ctx->pc = 0x18ABA0u;
    // 0x18aba0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18aba0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18aba4: 0x26640440  addiu       $a0, $s3, 0x440
    ctx->pc = 0x18aba4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1088));
    // 0x18aba8: 0x8c63fca0  lw          $v1, -0x360($v1)
    ctx->pc = 0x18aba8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x18abac: 0xc6610440  lwc1        $f1, 0x440($s3)
    ctx->pc = 0x18abacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 1088)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18abb0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x18abb0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18abb4: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x18abb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18abb8: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x18abb8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x18abbc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x18abbcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18abc0: 0x450000b5  bc1f        . + 4 + (0xB5 << 2)
    ctx->pc = 0x18ABC0u;
    {
        const bool branch_taken_0x18abc0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x18ABC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18ABC0u;
        // 0x18abc4: 0xe6610440  swc1        $f1, 0x440($s3) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 1088), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18abc0) {
            ctx->pc = 0x18AE98u;
            goto label_18ae98;
        }
    }
    ctx->pc = 0x18ABC8u;
    // 0x18abc8: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x18abc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x18abcc: 0x100000b2  b           . + 4 + (0xB2 << 2)
    ctx->pc = 0x18ABCCu;
    {
        const bool branch_taken_0x18abcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18abcc) {
            ctx->pc = 0x18AE98u;
            goto label_18ae98;
        }
    }
    ctx->pc = 0x18ABD4u;
label_18abd4:
    // 0x18abd4: 0x92640003  lbu         $a0, 0x3($s3)
    ctx->pc = 0x18abd4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x18abd8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x18abd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x18abdc: 0x1083ff99  beq         $a0, $v1, . + 4 + (-0x67 << 2)
    ctx->pc = 0x18ABDCu;
    {
        const bool branch_taken_0x18abdc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x18abdc) {
            ctx->pc = 0x18AA44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18aa44;
        }
    }
    ctx->pc = 0x18ABE4u;
    // 0x18abe4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18abe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18abe8: 0x1082ff8f  beq         $a0, $v0, . + 4 + (-0x71 << 2)
    ctx->pc = 0x18ABE8u;
    {
        const bool branch_taken_0x18abe8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x18abe8) {
            ctx->pc = 0x18AA28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18aa28;
        }
    }
    ctx->pc = 0x18ABF0u;
    // 0x18abf0: 0x1000ffa1  b           . + 4 + (-0x5F << 2)
    ctx->pc = 0x18ABF0u;
    {
        const bool branch_taken_0x18abf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18ABF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18ABF0u;
        // 0x18abf4: 0x92620002  lbu         $v0, 0x2($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18abf0) {
            ctx->pc = 0x18AA78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18aa78;
        }
    }
    ctx->pc = 0x18ABF8u;
label_18abf8:
    // 0x18abf8: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x18ABF8u;
    SET_GPR_U32(ctx, 31, 0x18AC00u);
    ctx->pc = 0x18ABFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18ABF8u;
    // 0x18abfc: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x18ABF8u, 0x18AC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AC00u;
label_18ac00:
    // 0x18ac00: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x18ac00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x18ac04: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x18ac04u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18ac08: 0x3c023927  lui         $v0, 0x3927
    ctx->pc = 0x18ac08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14631 << 16));
    // 0x18ac0c: 0x3443c5ac  ori         $v1, $v0, 0xC5AC
    ctx->pc = 0x18ac0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50604);
    // 0x18ac10: 0x468000e0  cvt.s.w     $f3, $f0
    ctx->pc = 0x18ac10u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x18ac14: 0x3c023c03  lui         $v0, 0x3C03
    ctx->pc = 0x18ac14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15363 << 16));
    // 0x18ac18: 0x3442126f  ori         $v0, $v0, 0x126F
    ctx->pc = 0x18ac18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4719);
    // 0x18ac1c: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x18ac1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x18ac20: 0xc660002c  lwc1        $f0, 0x2C($s3)
    ctx->pc = 0x18ac20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18ac24: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x18ac24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x18ac28: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x18ac28u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18ac2c: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x18ac2cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x18ac30: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x18ac30u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x18ac34: 0x4603205d  msub.s      $f1, $f4, $f3
    ctx->pc = 0x18ac34u;
    ctx->f[1] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[3]));
    // 0x18ac38: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x18AC38u;
    SET_GPR_U32(ctx, 31, 0x18AC40u);
    ctx->pc = 0x18AC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18AC38u;
    // 0x18ac3c: 0x46000d02  mul.s       $f20, $f1, $f0 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x18AC38u, 0x18AC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AC40u;
label_18ac40:
    // 0x18ac40: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x18ac40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x18ac44: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x18ac44u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18ac48: 0x3c023927  lui         $v0, 0x3927
    ctx->pc = 0x18ac48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14631 << 16));
    // 0x18ac4c: 0x3443c5ac  ori         $v1, $v0, 0xC5AC
    ctx->pc = 0x18ac4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50604);
    // 0x18ac50: 0x468000e0  cvt.s.w     $f3, $f0
    ctx->pc = 0x18ac50u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x18ac54: 0x3c023c03  lui         $v0, 0x3C03
    ctx->pc = 0x18ac54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15363 << 16));
    // 0x18ac58: 0x3442126f  ori         $v0, $v0, 0x126F
    ctx->pc = 0x18ac58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4719);
    // 0x18ac5c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x18ac5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18ac60: 0xc660002c  lwc1        $f0, 0x2C($s3)
    ctx->pc = 0x18ac60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18ac64: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x18ac64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x18ac68: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x18ac68u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18ac6c: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x18ac6cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x18ac70: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x18ac70u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x18ac74: 0x4603205d  msub.s      $f1, $f4, $f3
    ctx->pc = 0x18ac74u;
    ctx->f[1] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[3]));
    // 0x18ac78: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x18AC78u;
    SET_GPR_U32(ctx, 31, 0x18AC80u);
    ctx->pc = 0x18AC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18AC78u;
    // 0x18ac7c: 0x46000d42  mul.s       $f21, $f1, $f0 (Delay Slot)
    ctx->f[21] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x18AC78u, 0x18AC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AC80u;
label_18ac80:
    // 0x18ac80: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x18ac80u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x18ac84: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x18ac84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x18ac88: 0x28a10014  slti        $at, $a1, 0x14
    ctx->pc = 0x18ac88u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x18ac8c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x18ac8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x18ac90: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x18ac90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x18ac94: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x18ac94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x18ac98: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x18ac98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x18ac9c: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x18ac9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x18aca0: 0x1020ff84  beqz        $at, . + 4 + (-0x7C << 2)
    ctx->pc = 0x18ACA0u;
    {
        const bool branch_taken_0x18aca0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x18ACA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18ACA0u;
        // 0x18aca4: 0x24640030  addiu       $a0, $v1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18aca0) {
            ctx->pc = 0x18AAB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18aab4;
        }
    }
    ctx->pc = 0x18ACA8u;
label_18aca8:
    // 0x18aca8: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x18aca8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18acac: 0x24a50002  addiu       $a1, $a1, 0x2
    ctx->pc = 0x18acacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x18acb0: 0x28a30014  slti        $v1, $a1, 0x14
    ctx->pc = 0x18acb0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x18acb4: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x18acb4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x18acb8: 0xe480000c  swc1        $f0, 0xC($a0)
    ctx->pc = 0x18acb8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x18acbc: 0xc4800014  lwc1        $f0, 0x14($a0)
    ctx->pc = 0x18acbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18acc0: 0x46150000  add.s       $f0, $f0, $f21
    ctx->pc = 0x18acc0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
    // 0x18acc4: 0xe4800014  swc1        $f0, 0x14($a0)
    ctx->pc = 0x18acc4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20), bits); }
    // 0x18acc8: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x18ACC8u;
    {
        const bool branch_taken_0x18acc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18ACCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18ACC8u;
        // 0x18accc: 0x24840068  addiu       $a0, $a0, 0x68 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 104));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18acc8) {
            ctx->pc = 0x18ACA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18aca8;
        }
    }
    ctx->pc = 0x18ACD0u;
    // 0x18acd0: 0x1000ff79  b           . + 4 + (-0x87 << 2)
    ctx->pc = 0x18ACD0u;
    {
        const bool branch_taken_0x18acd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18ACD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18ACD0u;
        // 0x18acd4: 0x92630002  lbu         $v1, 0x2($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18acd0) {
            ctx->pc = 0x18AAB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18aab8;
        }
    }
    ctx->pc = 0x18ACD8u;
label_18acd8:
    // 0x18acd8: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x18acd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18acdc: 0x3c023b44  lui         $v0, 0x3B44
    ctx->pc = 0x18acdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15172 << 16));
    // 0x18ace0: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x18ace0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18ace4: 0x34429ba6  ori         $v0, $v0, 0x9BA6
    ctx->pc = 0x18ace4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39846);
    // 0x18ace8: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x18ace8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x18acec: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x18acecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x18acf0: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x18acf0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x18acf4: 0xc6010010  lwc1        $f1, 0x10($s0)
    ctx->pc = 0x18acf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18acf8: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x18acf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18acfc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x18acfcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x18ad00: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x18ad00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x18ad04: 0xc6010014  lwc1        $f1, 0x14($s0)
    ctx->pc = 0x18ad04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18ad08: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x18ad08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18ad0c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x18ad0cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x18ad10: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x18ad10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x18ad14: 0xc660002c  lwc1        $f0, 0x2C($s3)
    ctx->pc = 0x18ad14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18ad18: 0xc6030018  lwc1        $f3, 0x18($s0)
    ctx->pc = 0x18ad18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x18ad1c: 0xc661001c  lwc1        $f1, 0x1C($s3)
    ctx->pc = 0x18ad1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18ad20: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x18ad20u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x18ad24: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x18ad24u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x18ad28: 0x46032018  adda.s      $f4, $f3
    ctx->pc = 0x18ad28u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[3]));
    // 0x18ad2c: 0x4601001c  madd.s      $f0, $f0, $f1
    ctx->pc = 0x18ad2cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[1]));
    // 0x18ad30: 0xe6000018  swc1        $f0, 0x18($s0)
    ctx->pc = 0x18ad30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x18ad34: 0xc6000010  lwc1        $f0, 0x10($s0)
    ctx->pc = 0x18ad34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18ad38: 0xc6610028  lwc1        $f1, 0x28($s3)
    ctx->pc = 0x18ad38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18ad3c: 0x46002018  adda.s      $f4, $f0
    ctx->pc = 0x18ad3cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[0]));
    // 0x18ad40: 0x4601101d  msub.s      $f0, $f2, $f1
    ctx->pc = 0x18ad40u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[1]));
    // 0x18ad44: 0x16400006  bnez        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x18AD44u;
    {
        const bool branch_taken_0x18ad44 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x18AD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AD44u;
        // 0x18ad48: 0xe6000010  swc1        $f0, 0x10($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ad44) {
            ctx->pc = 0x18AD60u;
            goto label_18ad60;
        }
    }
    ctx->pc = 0x18AD4Cu;
    // 0x18ad4c: 0xc062cf0  jal         func_18B3C0
    ctx->pc = 0x18AD4Cu;
    SET_GPR_U32(ctx, 31, 0x18AD54u);
    ctx->pc = 0x18AD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18AD4Cu;
    // 0x18ad50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18B3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18B3C0u, 0x18AD4Cu, 0x18AD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AD54u;
label_18ad54:
    // 0x18ad54: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x18AD54u;
    {
        const bool branch_taken_0x18ad54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18ad54) {
            ctx->pc = 0x18AD70u;
            goto label_18ad70;
        }
    }
    ctx->pc = 0x18AD5Cu;
    // 0x18ad5c: 0x0  nop
    ctx->pc = 0x18ad5cu;
    // NOP
label_18ad60:
    // 0x18ad60: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x18ad60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ad64: 0xc062bb0  jal         func_18AEC0
    ctx->pc = 0x18AD64u;
    SET_GPR_U32(ctx, 31, 0x18AD6Cu);
    ctx->pc = 0x18AD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18AD64u;
    // 0x18ad68: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18AEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18AEC0u, 0x18AD64u, 0x18AD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AD6Cu;
label_18ad6c:
    // 0x18ad6c: 0x0  nop
    ctx->pc = 0x18ad6cu;
    // NOP
label_18ad70:
    // 0x18ad70: 0xc6610024  lwc1        $f1, 0x24($s3)
    ctx->pc = 0x18ad70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18ad74: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x18ad74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18ad78: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x18ad78u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x18ad7c: 0x1000ff7c  b           . + 4 + (-0x84 << 2)
    ctx->pc = 0x18AD7Cu;
    {
        const bool branch_taken_0x18ad7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18AD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AD7Cu;
        // 0x18ad80: 0xe600001c  swc1        $f0, 0x1C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ad7c) {
            ctx->pc = 0x18AB70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18ab70;
        }
    }
    ctx->pc = 0x18AD84u;
    // 0x18ad84: 0x0  nop
    ctx->pc = 0x18ad84u;
    // NOP
label_18ad88:
    // 0x18ad88: 0xc6600024  lwc1        $f0, 0x24($s3)
    ctx->pc = 0x18ad88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18ad8c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x18ad8cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x18ad90: 0x46040036  c.le.s      $f0, $f4
    ctx->pc = 0x18ad90u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18ad94: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x18AD94u;
    {
        const bool branch_taken_0x18ad94 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x18ad94) {
            ctx->pc = 0x18ADB8u;
            goto label_18adb8;
        }
    }
    ctx->pc = 0x18AD9Cu;
    // 0x18ad9c: 0x0  nop
    ctx->pc = 0x18ad9cu;
    // NOP
label_18ada0:
    // 0x18ada0: 0xc6610024  lwc1        $f1, 0x24($s3)
    ctx->pc = 0x18ada0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18ada4: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x18ada4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18ada8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x18ada8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x18adac: 0x1000ff70  b           . + 4 + (-0x90 << 2)
    ctx->pc = 0x18ADACu;
    {
        const bool branch_taken_0x18adac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18ADB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18ADACu;
        // 0x18adb0: 0xe600001c  swc1        $f0, 0x1C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18adac) {
            ctx->pc = 0x18AB70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18ab70;
        }
    }
    ctx->pc = 0x18ADB4u;
    // 0x18adb4: 0x0  nop
    ctx->pc = 0x18adb4u;
    // NOP
label_18adb8:
    // 0x18adb8: 0x86630022  lh          $v1, 0x22($s3)
    ctx->pc = 0x18adb8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 34)));
    // 0x18adbc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x18adbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x18adc0: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x18ADC0u;
    {
        const bool branch_taken_0x18adc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18ADC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18ADC0u;
        // 0x18adc4: 0xa6630022  sh          $v1, 0x22($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 34), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18adc0) {
            ctx->pc = 0x18ADA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18ada0;
        }
    }
    ctx->pc = 0x18ADC8u;
label_18adc8:
    // 0x18adc8: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x18adc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x18adcc: 0xc6620004  lwc1        $f2, 0x4($s3)
    ctx->pc = 0x18adccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18add0: 0xc6610008  lwc1        $f1, 0x8($s3)
    ctx->pc = 0x18add0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18add4: 0xc660000c  lwc1        $f0, 0xC($s3)
    ctx->pc = 0x18add4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18add8: 0xe6020000  swc1        $f2, 0x0($s0)
    ctx->pc = 0x18add8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x18addc: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x18addcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x18ade0: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x18ADE0u;
    SET_GPR_U32(ctx, 31, 0x18ADE8u);
    ctx->pc = 0x18ADE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18ADE0u;
    // 0x18ade4: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x18ADE0u, 0x18ADE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18ADE8u;
label_18ade8:
    // 0x18ade8: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x18ade8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x18adec: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x18adecu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18adf0: 0x3c023951  lui         $v0, 0x3951
    ctx->pc = 0x18adf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14673 << 16));
    // 0x18adf4: 0x3443b717  ori         $v1, $v0, 0xB717
    ctx->pc = 0x18adf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)46871);
    // 0x18adf8: 0x468000e0  cvt.s.w     $f3, $f0
    ctx->pc = 0x18adf8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x18adfc: 0x3c023c23  lui         $v0, 0x3C23
    ctx->pc = 0x18adfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15395 << 16));
    // 0x18ae00: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x18ae00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x18ae04: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x18ae04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x18ae08: 0xc660001c  lwc1        $f0, 0x1C($s3)
    ctx->pc = 0x18ae08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18ae0c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x18ae0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x18ae10: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x18ae10u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18ae14: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x18ae14u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x18ae18: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x18ae18u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x18ae1c: 0x4603205d  msub.s      $f1, $f4, $f3
    ctx->pc = 0x18ae1cu;
    ctx->f[1] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[3]));
    // 0x18ae20: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x18ae20u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x18ae24: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x18ae24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x18ae28: 0xc6600028  lwc1        $f0, 0x28($s3)
    ctx->pc = 0x18ae28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18ae2c: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x18AE2Cu;
    SET_GPR_U32(ctx, 31, 0x18AE34u);
    ctx->pc = 0x18AE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18AE2Cu;
    // 0x18ae30: 0xe6000010  swc1        $f0, 0x10($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x18AE2Cu, 0x18AE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AE34u;
label_18ae34:
    // 0x18ae34: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x18ae34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x18ae38: 0x3c023951  lui         $v0, 0x3951
    ctx->pc = 0x18ae38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14673 << 16));
    // 0x18ae3c: 0x3443b717  ori         $v1, $v0, 0xB717
    ctx->pc = 0x18ae3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)46871);
    // 0x18ae40: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x18ae40u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18ae44: 0x3c023c23  lui         $v0, 0x3C23
    ctx->pc = 0x18ae44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15395 << 16));
    // 0x18ae48: 0x44832800  mtc1        $v1, $f5
    ctx->pc = 0x18ae48u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x18ae4c: 0x46800120  cvt.s.w     $f4, $f0
    ctx->pc = 0x18ae4cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x18ae50: 0x3443d70a  ori         $v1, $v0, 0xD70A
    ctx->pc = 0x18ae50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x18ae54: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x18ae54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x18ae58: 0xc661001c  lwc1        $f1, 0x1C($s3)
    ctx->pc = 0x18ae58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18ae5c: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x18ae5cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x18ae60: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x18ae60u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x18ae64: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18ae64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18ae68: 0x46031018  adda.s      $f2, $f3
    ctx->pc = 0x18ae68u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[3]));
    // 0x18ae6c: 0x4604289d  msub.s      $f2, $f5, $f4
    ctx->pc = 0x18ae6cu;
    ctx->f[2] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[4]));
    // 0x18ae70: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x18ae70u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x18ae74: 0xe6010014  swc1        $f1, 0x14($s0)
    ctx->pc = 0x18ae74u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x18ae78: 0xc661001c  lwc1        $f1, 0x1C($s3)
    ctx->pc = 0x18ae78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18ae7c: 0xe6010018  swc1        $f1, 0x18($s0)
    ctx->pc = 0x18ae7cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x18ae80: 0xc601001c  lwc1        $f1, 0x1C($s0)
    ctx->pc = 0x18ae80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18ae84: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x18ae84u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x18ae88: 0x1640ff35  bnez        $s2, . + 4 + (-0xCB << 2)
    ctx->pc = 0x18AE88u;
    {
        const bool branch_taken_0x18ae88 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x18AE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AE88u;
        // 0x18ae8c: 0xe600001c  swc1        $f0, 0x1C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ae88) {
            ctx->pc = 0x18AB60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18ab60;
        }
    }
    ctx->pc = 0x18AE90u;
    // 0x18ae90: 0x1000ff2f  b           . + 4 + (-0xD1 << 2)
    ctx->pc = 0x18AE90u;
    {
        const bool branch_taken_0x18ae90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18ae90) {
            ctx->pc = 0x18AB50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18ab50;
        }
    }
    ctx->pc = 0x18AE98u;
label_18ae98:
    // 0x18ae98: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x18ae98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18ae9c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x18ae9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18aea0: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x18aea0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x18aea4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x18aea4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18aea8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x18aea8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x18aeac: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x18aeacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18aeb0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x18aeb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18aeb4: 0x3e00008  jr          $ra
    ctx->pc = 0x18AEB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18AEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AEB4u;
        // 0x18aeb8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18AEB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18AEBCu;
    // 0x18aebc: 0x0  nop
    ctx->pc = 0x18aebcu;
    // NOP
    ctx->pc = 0x18aec0u;
}

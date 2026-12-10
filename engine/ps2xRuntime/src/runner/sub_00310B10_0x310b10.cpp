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

// Function: sub_00310B10
// Address: 0x310b10 - 0x310c90
void sub_00310B10_0x310b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00310B10_0x310b10");
#endif

    switch (ctx->pc) {
        case 0x310b3cu: goto label_310b3c;
        case 0x310b5cu: goto label_310b5c;
        case 0x310b64u: goto label_310b64;
        case 0x310bb8u: goto label_310bb8;
        case 0x310becu: goto label_310bec;
        case 0x310c00u: goto label_310c00;
        case 0x310c0cu: goto label_310c0c;
        case 0x310c14u: goto label_310c14;
        case 0x310c6cu: goto label_310c6c;
        default: break;
    }

    ctx->pc = 0x310b10u;

    // 0x310b10: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x310b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x310b14: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x310b14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x310b18: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x310b18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x310b1c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x310b1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x310b20: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x310b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x310b24: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x310b24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x310b28: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x310b28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x310b2c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x310b2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x310b30: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x310b30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x310b34: 0xc0c9160  jal         func_324580
    ctx->pc = 0x310B34u;
    SET_GPR_U32(ctx, 31, 0x310B3Cu);
    ctx->pc = 0x310B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310B34u;
    // 0x310b38: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x310B34u, 0x310B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310B3Cu;
label_310b3c:
    // 0x310b3c: 0x52082a  slt         $at, $v0, $s2
    ctx->pc = 0x310b3cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x310b40: 0x50200006  beql        $at, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x310B40u;
    {
        const bool branch_taken_0x310b40 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x310b40) {
            ctx->pc = 0x310B44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x310B40u;
            // 0x310b44: 0x27a4004c  addiu       $a0, $sp, 0x4C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
            ctx->in_delay_slot = false;
            ctx->pc = 0x310B5Cu;
            goto label_310b5c;
        }
    }
    ctx->pc = 0x310B48u;
    // 0x310b48: 0x3c030031  lui         $v1, 0x31
    ctx->pc = 0x310b48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49 << 16));
    // 0x310b4c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x310b4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x310b50: 0x24630b00  addiu       $v1, $v1, 0xB00
    ctx->pc = 0x310b50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2816));
    // 0x310b54: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x310B54u;
    {
        const bool branch_taken_0x310b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310B54u;
        // 0x310b58: 0xae23004c  sw          $v1, 0x4C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310b54) {
            ctx->pc = 0x310C70u;
            goto label_310c70;
        }
    }
    ctx->pc = 0x310B5Cu;
label_310b5c:
    // 0x310b5c: 0xc0bcdf8  jal         func_2F37E0
    ctx->pc = 0x310B5Cu;
    SET_GPR_U32(ctx, 31, 0x310B64u);
    ctx->pc = 0x2F37E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F37E0u, 0x310B5Cu, 0x310B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310B64u;
label_310b64:
    // 0x310b64: 0xc7a1004c  lwc1        $f1, 0x4C($sp)
    ctx->pc = 0x310b64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x310b68: 0x3c0244a0  lui         $v0, 0x44A0
    ctx->pc = 0x310b68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17568 << 16));
    // 0x310b6c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x310b6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x310b70: 0x0  nop
    ctx->pc = 0x310b70u;
    // NOP
    // 0x310b74: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x310b74u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x310b78: 0x4500001c  bc1f        . + 4 + (0x1C << 2)
    ctx->pc = 0x310B78u;
    {
        const bool branch_taken_0x310b78 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x310b78) {
            ctx->pc = 0x310BECu;
            goto label_310bec;
        }
    }
    ctx->pc = 0x310B80u;
    // 0x310b80: 0x92020008  lbu         $v0, 0x8($s0)
    ctx->pc = 0x310b80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x310b84: 0x5040003a  beql        $v0, $zero, . + 4 + (0x3A << 2)
    ctx->pc = 0x310B84u;
    {
        const bool branch_taken_0x310b84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x310b84) {
            ctx->pc = 0x310B88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x310B84u;
            // 0x310b88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x310C70u;
            goto label_310c70;
        }
    }
    ctx->pc = 0x310B8Cu;
    // 0x310b8c: 0x8e030074  lw          $v1, 0x74($s0)
    ctx->pc = 0x310b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
    // 0x310b90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x310b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x310b94: 0x14620035  bne         $v1, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x310B94u;
    {
        const bool branch_taken_0x310b94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x310B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310B94u;
        // 0x310b98: 0x26060074  addiu       $a2, $s0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 116));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310b94) {
            ctx->pc = 0x310C6Cu;
            goto label_310c6c;
        }
    }
    ctx->pc = 0x310B9Cu;
    // 0x310b9c: 0x90c30021  lbu         $v1, 0x21($a2)
    ctx->pc = 0x310b9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 33)));
    // 0x310ba0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x310ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x310ba4: 0x14620031  bne         $v1, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x310BA4u;
    {
        const bool branch_taken_0x310ba4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x310ba4) {
            ctx->pc = 0x310C6Cu;
            goto label_310c6c;
        }
    }
    ctx->pc = 0x310BACu;
    // 0x310bac: 0x94c40026  lhu         $a0, 0x26($a2)
    ctx->pc = 0x310bacu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 38)));
    // 0x310bb0: 0xc0c38d8  jal         func_30E360
    ctx->pc = 0x310BB0u;
    SET_GPR_U32(ctx, 31, 0x310BB8u);
    ctx->pc = 0x310BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310BB0u;
    // 0x310bb4: 0x27a50044  addiu       $a1, $sp, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30E360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30E360u, 0x310BB0u, 0x310BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310BB8u;
label_310bb8:
    // 0x310bb8: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x310bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x310bbc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x310bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x310bc0: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x310BC0u;
    {
        const bool branch_taken_0x310bc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x310bc0) {
            ctx->pc = 0x310C00u;
            goto label_310c00;
        }
    }
    ctx->pc = 0x310BC8u;
    // 0x310bc8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x310bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x310bcc: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x310BCCu;
    {
        const bool branch_taken_0x310bcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x310bcc) {
            ctx->pc = 0x310C00u;
            goto label_310c00;
        }
    }
    ctx->pc = 0x310BD4u;
    // 0x310bd4: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x310BD4u;
    {
        const bool branch_taken_0x310bd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x310bd4) {
            ctx->pc = 0x310C00u;
            goto label_310c00;
        }
    }
    ctx->pc = 0x310BDCu;
    // 0x310bdc: 0x3c020031  lui         $v0, 0x31
    ctx->pc = 0x310bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49 << 16));
    // 0x310be0: 0x24420b00  addiu       $v0, $v0, 0xB00
    ctx->pc = 0x310be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2816));
    // 0x310be4: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x310BE4u;
    {
        const bool branch_taken_0x310be4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310BE4u;
        // 0x310be8: 0xae22004c  sw          $v0, 0x4C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310be4) {
            ctx->pc = 0x310C6Cu;
            goto label_310c6c;
        }
    }
    ctx->pc = 0x310BECu;
label_310bec:
    // 0x310bec: 0x3c030031  lui         $v1, 0x31
    ctx->pc = 0x310becu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49 << 16));
    // 0x310bf0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x310bf0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x310bf4: 0x24630b00  addiu       $v1, $v1, 0xB00
    ctx->pc = 0x310bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2816));
    // 0x310bf8: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x310BF8u;
    {
        const bool branch_taken_0x310bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310BF8u;
        // 0x310bfc: 0xae23004c  sw          $v1, 0x4C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310bf8) {
            ctx->pc = 0x310C70u;
            goto label_310c70;
        }
    }
    ctx->pc = 0x310C00u;
label_310c00:
    // 0x310c00: 0x90c50004  lbu         $a1, 0x4($a2)
    ctx->pc = 0x310c00u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x310c04: 0xc0bc9a8  jal         func_2F26A0
    ctx->pc = 0x310C04u;
    SET_GPR_U32(ctx, 31, 0x310C0Cu);
    ctx->pc = 0x310C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310C04u;
    // 0x310c08: 0x27a40048  addiu       $a0, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F26A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F26A0u, 0x310C04u, 0x310C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310C0Cu;
label_310c0c:
    // 0x310c0c: 0xc0bcf04  jal         func_2F3C10
    ctx->pc = 0x310C0Cu;
    SET_GPR_U32(ctx, 31, 0x310C14u);
    ctx->pc = 0x310C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310C0Cu;
    // 0x310c10: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3C10u, 0x310C0Cu, 0x310C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310C14u;
label_310c14:
    // 0x310c14: 0xc7a10040  lwc1        $f1, 0x40($sp)
    ctx->pc = 0x310c14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x310c18: 0x3c02457c  lui         $v0, 0x457C
    ctx->pc = 0x310c18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17788 << 16));
    // 0x310c1c: 0x34427801  ori         $v0, $v0, 0x7801
    ctx->pc = 0x310c1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30721);
    // 0x310c20: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x310c20u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x310c24: 0x0  nop
    ctx->pc = 0x310c24u;
    // NOP
    // 0x310c28: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x310c28u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x310c2c: 0x4501000f  bc1t        . + 4 + (0xF << 2)
    ctx->pc = 0x310C2Cu;
    {
        const bool branch_taken_0x310c2c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x310c2c) {
            ctx->pc = 0x310C6Cu;
            goto label_310c6c;
        }
    }
    ctx->pc = 0x310C34u;
    // 0x310c34: 0xc7a10048  lwc1        $f1, 0x48($sp)
    ctx->pc = 0x310c34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x310c38: 0x3c02c5d2  lui         $v0, 0xC5D2
    ctx->pc = 0x310c38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50642 << 16));
    // 0x310c3c: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x310c3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x310c40: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x310c40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x310c44: 0x0  nop
    ctx->pc = 0x310c44u;
    // NOP
    // 0x310c48: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x310c48u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x310c4c: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x310C4Cu;
    {
        const bool branch_taken_0x310c4c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x310c4c) {
            ctx->pc = 0x310C6Cu;
            goto label_310c6c;
        }
    }
    ctx->pc = 0x310C54u;
    // 0x310c54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x310c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x310c58: 0x3c030031  lui         $v1, 0x31
    ctx->pc = 0x310c58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49 << 16));
    // 0x310c5c: 0x24630b00  addiu       $v1, $v1, 0xB00
    ctx->pc = 0x310c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2816));
    // 0x310c60: 0xae220040  sw          $v0, 0x40($s1)
    ctx->pc = 0x310c60u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 2));
    // 0x310c64: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x310C64u;
    {
        const bool branch_taken_0x310c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310C64u;
        // 0x310c68: 0xae23004c  sw          $v1, 0x4C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310c64) {
            ctx->pc = 0x310C70u;
            goto label_310c70;
        }
    }
    ctx->pc = 0x310C6Cu;
label_310c6c:
    // 0x310c6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x310c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_310c70:
    // 0x310c70: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x310c70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x310c74: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x310c74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x310c78: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x310c78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x310c7c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x310c7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x310c80: 0x3e00008  jr          $ra
    ctx->pc = 0x310C80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x310C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310C80u;
        // 0x310c84: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x310C80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x310C88u;
    // 0x310c88: 0x0  nop
    ctx->pc = 0x310c88u;
    // NOP
    // 0x310c8c: 0x0  nop
    ctx->pc = 0x310c8cu;
    // NOP
    ctx->pc = 0x310c90u;
}

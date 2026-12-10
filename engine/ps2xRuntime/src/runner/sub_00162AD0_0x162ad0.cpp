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

// Function: sub_00162AD0
// Address: 0x162ad0 - 0x162c38
void sub_00162AD0_0x162ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00162AD0_0x162ad0");
#endif

    switch (ctx->pc) {
        case 0x162afcu: goto label_162afc;
        case 0x162b1cu: goto label_162b1c;
        case 0x162b40u: goto label_162b40;
        case 0x162b48u: goto label_162b48;
        case 0x162b50u: goto label_162b50;
        case 0x162b7cu: goto label_162b7c;
        case 0x162be4u: goto label_162be4;
        case 0x162c14u: goto label_162c14;
        case 0x162c1cu: goto label_162c1c;
        case 0x162c24u: goto label_162c24;
        default: break;
    }

    ctx->pc = 0x162ad0u;

    // 0x162ad0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x162ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x162ad4: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x162ad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x162ad8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x162ad8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162adc: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x162adcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x162ae0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x162ae0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162ae4: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x162ae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x162ae8: 0x16400007  bnez        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x162AE8u;
    {
        const bool branch_taken_0x162ae8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x162AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162AE8u;
        // 0x162aec: 0xffbf0028  sd          $ra, 0x28($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162ae8) {
            ctx->pc = 0x162B08u;
            goto label_162b08;
        }
    }
    ctx->pc = 0x162AF0u;
    // 0x162af0: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x162af0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x162af4: 0xc055a16  jal         func_156858
    ctx->pc = 0x162AF4u;
    SET_GPR_U32(ctx, 31, 0x162AFCu);
    ctx->pc = 0x162AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162AF4u;
    // 0x162af8: 0x2484b078  addiu       $a0, $a0, -0x4F88 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156858u, 0x162AF4u, 0x162AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162AFCu;
label_162afc:
    // 0x162afc: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x162AFCu;
    {
        const bool branch_taken_0x162afc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x162B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162AFCu;
        // 0x162b00: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162afc) {
            ctx->pc = 0x162BE8u;
            goto label_162be8;
        }
    }
    ctx->pc = 0x162B04u;
    // 0x162b04: 0x0  nop
    ctx->pc = 0x162b04u;
    // NOP
label_162b08:
    // 0x162b08: 0x82420072  lb          $v0, 0x72($s2)
    ctx->pc = 0x162b08u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 114)));
    // 0x162b0c: 0x12020035  beq         $s0, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x162B0Cu;
    {
        const bool branch_taken_0x162b0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x162B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162B0Cu;
        // 0x162b10: 0x82510001  lb          $s1, 0x1($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162b0c) {
            ctx->pc = 0x162BE4u;
            goto label_162be4;
        }
    }
    ctx->pc = 0x162B14u;
    // 0x162b14: 0xc05549a  jal         func_155268
    ctx->pc = 0x162B14u;
    SET_GPR_U32(ctx, 31, 0x162B1Cu);
    ctx->pc = 0x155268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155268u, 0x162B14u, 0x162B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162B1Cu;
label_162b1c:
    // 0x162b1c: 0x2622fffd  addiu       $v0, $s1, -0x3
    ctx->pc = 0x162b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967293));
    // 0x162b20: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x162b20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x162b24: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x162B24u;
    {
        const bool branch_taken_0x162b24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x162B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162B24u;
        // 0x162b28: 0xa2500072  sb          $s0, 0x72($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 114), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162b24) {
            ctx->pc = 0x162BDCu;
            goto label_162bdc;
        }
    }
    ctx->pc = 0x162B2Cu;
    // 0x162b2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x162b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x162b30: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x162B30u;
    {
        const bool branch_taken_0x162b30 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x162B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162B30u;
        // 0x162b34: 0x8e44000c  lw          $a0, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162b30) {
            ctx->pc = 0x162B48u;
            goto label_162b48;
        }
    }
    ctx->pc = 0x162B38u;
    // 0x162b38: 0xc0571f0  jal         func_15C7C0
    ctx->pc = 0x162B38u;
    SET_GPR_U32(ctx, 31, 0x162B40u);
    ctx->pc = 0x162B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162B38u;
    // 0x162b3c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C7C0u, 0x162B38u, 0x162B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162B40u;
label_162b40:
    // 0x162b40: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x162B40u;
    {
        const bool branch_taken_0x162b40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x162B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162B40u;
        // 0x162b44: 0x3c100036  lui         $s0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162b40) {
            ctx->pc = 0x162B60u;
            goto label_162b60;
        }
    }
    ctx->pc = 0x162B48u;
label_162b48:
    // 0x162b48: 0xc0571f0  jal         func_15C7C0
    ctx->pc = 0x162B48u;
    SET_GPR_U32(ctx, 31, 0x162B50u);
    ctx->pc = 0x162B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162B48u;
    // 0x162b4c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C7C0u, 0x162B48u, 0x162B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162B50u;
label_162b50:
    // 0x162b50: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x162b50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x162b54: 0x8c43d3d8  lw          $v1, -0x2C28($v0)
    ctx->pc = 0x162b54u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x35D3D8u));
    // 0x162b58: 0xae4300a0  sw          $v1, 0xA0($s2)
    ctx->pc = 0x162b58u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 160), GPR_U32(ctx, 3));
    // 0x162b5c: 0x3c100036  lui         $s0, 0x36
    ctx->pc = 0x162b5cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)54 << 16));
label_162b60:
    // 0x162b60: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x162b60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162b64: 0x2610739c  addiu       $s0, $s0, 0x739C
    ctx->pc = 0x162b64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 29596));
    // 0x162b68: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x162b68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162b6c: 0x8e110000  lw          $s1, 0x0($s0)
    ctx->pc = 0x162b6cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x162b70: 0x27a60004  addiu       $a2, $sp, 0x4
    ctx->pc = 0x162b70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x162b74: 0xc058482  jal         func_161208
    ctx->pc = 0x162B74u;
    SET_GPR_U32(ctx, 31, 0x162B7Cu);
    ctx->pc = 0x162B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162B74u;
    // 0x162b78: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161208u, 0x162B74u, 0x162B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162B7Cu;
label_162b7c:
    // 0x162b7c: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x162b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x162b80: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x162b80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x162b84: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x162b84u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x162b88: 0x3c014f00  lui         $at, 0x4F00
    ctx->pc = 0x162b88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)20224 << 16));
    // 0x162b8c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x162b8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x162b90: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x162b90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x162b94: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x162b94u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x162b98: 0xc44173e8  lwc1        $f1, 0x73E8($v0)
    ctx->pc = 0x162b98u;
    { uint32_t bits = FAST_READ32(0x3673E8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x162b9c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x162b9cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x162ba0: 0x0  nop
    ctx->pc = 0x162ba0u;
    // NOP
    // 0x162ba4: 0x0  nop
    ctx->pc = 0x162ba4u;
    // NOP
    // 0x162ba8: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x162ba8u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x162bac: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x162bacu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x162bb0: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x162bb0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x162bb4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x162bb4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x162bb8: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x162bb8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x162bbc: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x162BBCu;
    {
        const bool branch_taken_0x162bbc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x162BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162BBCu;
        // 0x162bc0: 0xae110000  sw          $s1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162bbc) {
            ctx->pc = 0x162BD8u;
            goto label_162bd8;
        }
    }
    ctx->pc = 0x162BC4u;
    // 0x162bc4: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x162bc4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x162bc8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x162bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x162bcc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x162bccu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x162bd0: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x162bd0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x162bd4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x162bd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_162bd8:
    // 0x162bd8: 0xae43009c  sw          $v1, 0x9C($s2)
    ctx->pc = 0x162bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 156), GPR_U32(ctx, 3));
label_162bdc:
    // 0x162bdc: 0xc0554a0  jal         func_155280
    ctx->pc = 0x162BDCu;
    SET_GPR_U32(ctx, 31, 0x162BE4u);
    ctx->pc = 0x155280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155280u, 0x162BDCu, 0x162BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162BE4u;
label_162be4:
    // 0x162be4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x162be4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_162be8:
    // 0x162be8: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x162be8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x162bec: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x162becu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x162bf0: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x162bf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x162bf4: 0x3e00008  jr          $ra
    ctx->pc = 0x162BF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x162BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162BF4u;
        // 0x162bf8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162BF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x162BFCu;
    // 0x162bfc: 0x0  nop
    ctx->pc = 0x162bfcu;
    // NOP
    // 0x162c00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x162c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x162c04: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x162c04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x162c08: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x162c08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x162c0c: 0xc0554a6  jal         func_155298
    ctx->pc = 0x162C0Cu;
    SET_GPR_U32(ctx, 31, 0x162C14u);
    ctx->pc = 0x162C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162C0Cu;
    // 0x162c10: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x162C0Cu, 0x162C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162C14u;
label_162c14:
    // 0x162c14: 0xc058b0e  jal         func_162C38
    ctx->pc = 0x162C14u;
    SET_GPR_U32(ctx, 31, 0x162C1Cu);
    ctx->pc = 0x162C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162C14u;
    // 0x162c18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162C38u, 0x162C14u, 0x162C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162C1Cu;
label_162c1c:
    // 0x162c1c: 0xc0554a8  jal         func_1552A0
    ctx->pc = 0x162C1Cu;
    SET_GPR_U32(ctx, 31, 0x162C24u);
    ctx->pc = 0x162C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162C1Cu;
    // 0x162c20: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1552A0u, 0x162C1Cu, 0x162C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162C24u;
label_162c24:
    // 0x162c24: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x162c24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x162c28: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x162c28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162c2c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x162c2cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x162c30: 0x3e00008  jr          $ra
    ctx->pc = 0x162C30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x162C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162C30u;
        // 0x162c34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162C30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x162C38u;
}

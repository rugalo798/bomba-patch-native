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

// Function: sub_00162E28
// Address: 0x162e28 - 0x162f48
void sub_00162E28_0x162e28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00162E28_0x162e28");
#endif

    switch (ctx->pc) {
        case 0x162e60u: goto label_162e60;
        case 0x162e68u: goto label_162e68;
        case 0x162e80u: goto label_162e80;
        case 0x162f24u: goto label_162f24;
        case 0x162f2cu: goto label_162f2c;
        case 0x162f34u: goto label_162f34;
        default: break;
    }

    ctx->pc = 0x162e28u;

    // 0x162e28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x162e28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x162e2c: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x162e2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x162e30: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x162e30u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162e34: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x162e34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x162e38: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x162e38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x162e3c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x162e3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x162e40: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x162e40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x162e44: 0x82630072  lb          $v1, 0x72($s3)
    ctx->pc = 0x162e44u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 114)));
    // 0x162e48: 0x10600029  beqz        $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x162E48u;
    {
        const bool branch_taken_0x162e48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x162E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162E48u;
        // 0x162e4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162e48) {
            ctx->pc = 0x162EF0u;
            goto label_162ef0;
        }
    }
    ctx->pc = 0x162E50u;
    // 0x162e50: 0x8e64000c  lw          $a0, 0xC($s3)
    ctx->pc = 0x162e50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x162e54: 0x3c100036  lui         $s0, 0x36
    ctx->pc = 0x162e54u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)54 << 16));
    // 0x162e58: 0xc057264  jal         func_15C990
    ctx->pc = 0x162E58u;
    SET_GPR_U32(ctx, 31, 0x162E60u);
    ctx->pc = 0x162E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162E58u;
    // 0x162e5c: 0x2610739c  addiu       $s0, $s0, 0x739C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 29596));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C990u, 0x162E58u, 0x162E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162E60u;
label_162e60:
    // 0x162e60: 0xc05895c  jal         func_162570
    ctx->pc = 0x162E60u;
    SET_GPR_U32(ctx, 31, 0x162E68u);
    ctx->pc = 0x162E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162E60u;
    // 0x162e64: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162570u, 0x162E60u, 0x162E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162E68u;
label_162e68:
    // 0x162e68: 0x8e110000  lw          $s1, 0x0($s0)
    ctx->pc = 0x162e68u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x162e6c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x162e6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162e70: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x162e70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x162e74: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x162e74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162e78: 0xc058482  jal         func_161208
    ctx->pc = 0x162E78u;
    SET_GPR_U32(ctx, 31, 0x162E80u);
    ctx->pc = 0x162E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162E78u;
    // 0x162e7c: 0x27a60004  addiu       $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161208u, 0x162E78u, 0x162E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162E80u;
label_162e80:
    // 0x162e80: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x162e80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x162e84: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x162e84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x162e88: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x162e88u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x162e8c: 0x3c014f00  lui         $at, 0x4F00
    ctx->pc = 0x162e8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)20224 << 16));
    // 0x162e90: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x162e90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x162e94: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x162e94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x162e98: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x162e98u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x162e9c: 0xc44173e8  lwc1        $f1, 0x73E8($v0)
    ctx->pc = 0x162e9cu;
    { uint32_t bits = FAST_READ32(0x3673E8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x162ea0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x162ea0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x162ea4: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x162ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    // 0x162ea8: 0x0  nop
    ctx->pc = 0x162ea8u;
    // NOP
    // 0x162eac: 0x0  nop
    ctx->pc = 0x162eacu;
    // NOP
    // 0x162eb0: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x162eb0u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x162eb4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x162eb4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x162eb8: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x162eb8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x162ebc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x162ebcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x162ec0: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x162ec0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x162ec4: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x162EC4u;
    {
        const bool branch_taken_0x162ec4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x162EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162EC4u;
        // 0x162ec8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162ec4) {
            ctx->pc = 0x162EE0u;
            goto label_162ee0;
        }
    }
    ctx->pc = 0x162ECCu;
    // 0x162ecc: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x162eccu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x162ed0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x162ed0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x162ed4: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x162ed4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x162ed8: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x162ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x162edc: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x162edcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_162ee0:
    // 0x162ee0: 0xae64009c  sw          $a0, 0x9C($s3)
    ctx->pc = 0x162ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 156), GPR_U32(ctx, 4));
    // 0x162ee4: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x162ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x162ee8: 0x8c64d3d8  lw          $a0, -0x2C28($v1)
    ctx->pc = 0x162ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x35D3D8u));
    // 0x162eec: 0xae6400a0  sw          $a0, 0xA0($s3)
    ctx->pc = 0x162eecu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 160), GPR_U32(ctx, 4));
label_162ef0:
    // 0x162ef0: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x162ef0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x162ef4: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x162ef4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x162ef8: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x162ef8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x162efc: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x162efcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x162f00: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x162f00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x162f04: 0x3e00008  jr          $ra
    ctx->pc = 0x162F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x162F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162F04u;
        // 0x162f08: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162F04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x162F0Cu;
    // 0x162f0c: 0x0  nop
    ctx->pc = 0x162f0cu;
    // NOP
    // 0x162f10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x162f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x162f14: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x162f14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x162f18: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x162f18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x162f1c: 0xc0554a6  jal         func_155298
    ctx->pc = 0x162F1Cu;
    SET_GPR_U32(ctx, 31, 0x162F24u);
    ctx->pc = 0x162F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162F1Cu;
    // 0x162f20: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x162F1Cu, 0x162F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162F24u;
label_162f24:
    // 0x162f24: 0xc058bd2  jal         func_162F48
    ctx->pc = 0x162F24u;
    SET_GPR_U32(ctx, 31, 0x162F2Cu);
    ctx->pc = 0x162F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162F24u;
    // 0x162f28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162F48u, 0x162F24u, 0x162F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162F2Cu;
label_162f2c:
    // 0x162f2c: 0xc0554a8  jal         func_1552A0
    ctx->pc = 0x162F2Cu;
    SET_GPR_U32(ctx, 31, 0x162F34u);
    ctx->pc = 0x162F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162F2Cu;
    // 0x162f30: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1552A0u, 0x162F2Cu, 0x162F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162F34u;
label_162f34:
    // 0x162f34: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x162f34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x162f38: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x162f38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162f3c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x162f3cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x162f40: 0x3e00008  jr          $ra
    ctx->pc = 0x162F40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x162F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162F40u;
        // 0x162f44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162F40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x162F48u;
}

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

// Function: sub_0026C2F0
// Address: 0x26c2f0 - 0x26c420
void sub_0026C2F0_0x26c2f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026C2F0_0x26c2f0");
#endif

    switch (ctx->pc) {
        case 0x26c304u: goto label_26c304;
        case 0x26c334u: goto label_26c334;
        case 0x26c388u: goto label_26c388;
        case 0x26c3d8u: goto label_26c3d8;
        default: break;
    }

    ctx->pc = 0x26c2f0u;

    // 0x26c2f0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x26c2f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x26c2f4: 0x3c070039  lui         $a3, 0x39
    ctx->pc = 0x26c2f4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)57 << 16));
    // 0x26c2f8: 0x24e7df90  addiu       $a3, $a3, -0x2070
    ctx->pc = 0x26c2f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294958992));
    // 0x26c2fc: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x26c2fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x26c300: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x26c300u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_26c304:
    // 0x26c304: 0x84e30000  lh          $v1, 0x0($a3)
    ctx->pc = 0x26c304u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x26c308: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x26c308u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x26c30c: 0x84e20002  lh          $v0, 0x2($a3)
    ctx->pc = 0x26c30cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x26c310: 0xa4c30000  sh          $v1, 0x0($a2)
    ctx->pc = 0x26c310u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x26c314: 0xa4c20002  sh          $v0, 0x2($a2)
    ctx->pc = 0x26c314u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x26c318: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x26c318u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x26c31c: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x26C31Cu;
    {
        const bool branch_taken_0x26c31c = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x26C320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C31Cu;
        // 0x26c320: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c31c) {
            ctx->pc = 0x26C304u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26c304;
        }
    }
    ctx->pc = 0x26C324u;
    // 0x26c324: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x26c324u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x26c328: 0x27a50000  addiu       $a1, $sp, 0x0
    ctx->pc = 0x26c328u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
    // 0x26c32c: 0x24c6dfe0  addiu       $a2, $a2, -0x2020
    ctx->pc = 0x26c32cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959072));
    // 0x26c330: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x26c330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_26c334:
    // 0x26c334: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x26c334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x26c338: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x26c338u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x26c33c: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x26c33cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x26c340: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x26c340u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x26c344: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x26c344u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x26c348: 0x1c60fffa  bgtz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x26C348u;
    {
        const bool branch_taken_0x26c348 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x26c348) {
            ctx->pc = 0x26C334u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26c334;
        }
    }
    ctx->pc = 0x26C350u;
    // 0x26c350: 0x90850001  lbu         $a1, 0x1($a0)
    ctx->pc = 0x26c350u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x26c354: 0x90820002  lbu         $v0, 0x2($a0)
    ctx->pc = 0x26c354u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x26c358: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x26c358u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x26c35c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x26c35cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x26c360: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x26c360u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x26c364: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x26c364u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x26c368: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x26c368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x26c36c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x26c36cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26c370: 0x94420080  lhu         $v0, 0x80($v0)
    ctx->pc = 0x26c370u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
    // 0x26c374: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x26C374u;
    {
        const bool branch_taken_0x26c374 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x26c374) {
            ctx->pc = 0x26C378u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26C374u;
            // 0x26c378: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26C388u;
            goto label_26c388;
        }
    }
    ctx->pc = 0x26C37Cu;
    // 0x26c37c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x26c37cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26c380: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x26C380u;
    {
        const bool branch_taken_0x26c380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C380u;
        // 0x26c384: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c380) {
            ctx->pc = 0x26C3A0u;
            goto label_26c3a0;
        }
    }
    ctx->pc = 0x26C388u;
label_26c388:
    // 0x26c388: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x26c388u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x26c38c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x26c38cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x26c390: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x26c390u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26c394: 0x0  nop
    ctx->pc = 0x26c394u;
    // NOP
    // 0x26c398: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x26c398u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x26c39c: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x26c39cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_26c3a0:
    // 0x26c3a0: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x26c3a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x26c3a4: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x26c3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x26c3a8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x26c3a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26c3ac: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x26c3acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x26c3b0: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x26c3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x26c3b4: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x26c3b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26c3b8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x26c3b8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x26c3bc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x26c3bcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26c3c0: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x26C3C0u;
    {
        const bool branch_taken_0x26c3c0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x26c3c0) {
            ctx->pc = 0x26C3C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26C3C0u;
            // 0x26c3c4: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x26C3D8u;
            goto label_26c3d8;
        }
    }
    ctx->pc = 0x26C3C8u;
    // 0x26c3c8: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x26c3c8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x26c3cc: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x26c3ccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x26c3d0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x26C3D0u;
    {
        const bool branch_taken_0x26c3d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C3D0u;
        // 0x26c3d4: 0x3063ffff  andi        $v1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c3d0) {
            ctx->pc = 0x26C3F0u;
            goto label_26c3f0;
        }
    }
    ctx->pc = 0x26C3D8u;
label_26c3d8:
    // 0x26c3d8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x26c3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x26c3dc: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x26c3dcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x26c3e0: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x26c3e0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x26c3e4: 0x0  nop
    ctx->pc = 0x26c3e4u;
    // NOP
    // 0x26c3e8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x26c3e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x26c3ec: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x26c3ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_26c3f0:
    // 0x26c3f0: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x26c3f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x26c3f4: 0x58400005  blezl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x26C3F4u;
    {
        const bool branch_taken_0x26c3f4 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x26c3f4) {
            ctx->pc = 0x26C3F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26C3F4u;
            // 0x26c3f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26C40Cu;
            goto label_26c40c;
        }
    }
    ctx->pc = 0x26C3FCu;
    // 0x26c3fc: 0x28410015  slti        $at, $v0, 0x15
    ctx->pc = 0x26c3fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x26c400: 0x50200002  beql        $at, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x26C400u;
    {
        const bool branch_taken_0x26c400 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x26c400) {
            ctx->pc = 0x26C404u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26C400u;
            // 0x26c404: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26C40Cu;
            goto label_26c40c;
        }
    }
    ctx->pc = 0x26C408u;
    // 0x26c408: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x26c408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_26c40c:
    // 0x26c40c: 0x3e00008  jr          $ra
    ctx->pc = 0x26C40Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26C410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C40Cu;
        // 0x26c410: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26C40Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26C414u;
    // 0x26c414: 0x0  nop
    ctx->pc = 0x26c414u;
    // NOP
    // 0x26c418: 0x0  nop
    ctx->pc = 0x26c418u;
    // NOP
    // 0x26c41c: 0x0  nop
    ctx->pc = 0x26c41cu;
    // NOP
    ctx->pc = 0x26c420u;
}

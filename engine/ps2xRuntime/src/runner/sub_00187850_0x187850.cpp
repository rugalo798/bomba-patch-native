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

// Function: sub_00187850
// Address: 0x187850 - 0x1879c0
void sub_00187850_0x187850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00187850_0x187850");
#endif

    switch (ctx->pc) {
        case 0x187860u: goto label_187860;
        case 0x1878fcu: goto label_1878fc;
        case 0x187980u: goto label_187980;
        case 0x187988u: goto label_187988;
        case 0x187990u: goto label_187990;
        case 0x187998u: goto label_187998;
        case 0x1879a0u: goto label_1879a0;
        case 0x1879acu: goto label_1879ac;
        case 0x1879b4u: goto label_1879b4;
        default: break;
    }

    ctx->pc = 0x187850u;

    // 0x187850: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x187850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x187854: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x187854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x187858: 0xc067f9c  jal         func_19FE70
    ctx->pc = 0x187858u;
    SET_GPR_U32(ctx, 31, 0x187860u);
    ctx->pc = 0x19FE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FE70u, 0x187858u, 0x187860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187860u;
label_187860:
    // 0x187860: 0x3c033d8f  lui         $v1, 0x3D8F
    ctx->pc = 0x187860u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15759 << 16));
    // 0x187864: 0x34635c29  ori         $v1, $v1, 0x5C29
    ctx->pc = 0x187864u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)23593);
    // 0x187868: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x187868u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18786c: 0x0  nop
    ctx->pc = 0x18786cu;
    // NOP
    // 0x187870: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x187870u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x187874: 0x4501004f  bc1t        . + 4 + (0x4F << 2)
    ctx->pc = 0x187874u;
    {
        const bool branch_taken_0x187874 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x187874) {
            ctx->pc = 0x1879B4u;
            goto label_1879b4;
        }
    }
    ctx->pc = 0x18787Cu;
    // 0x18787c: 0x3c023e0f  lui         $v0, 0x3E0F
    ctx->pc = 0x18787cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15887 << 16));
    // 0x187880: 0x34425c29  ori         $v0, $v0, 0x5C29
    ctx->pc = 0x187880u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)23593);
    // 0x187884: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x187884u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x187888: 0x0  nop
    ctx->pc = 0x187888u;
    // NOP
    // 0x18788c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x18788cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x187890: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x187890u;
    {
        const bool branch_taken_0x187890 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x187890) {
            ctx->pc = 0x18789Cu;
            goto label_18789c;
        }
    }
    ctx->pc = 0x187898u;
    // 0x187898: 0x46000806  mov.s       $f0, $f1
    ctx->pc = 0x187898u;
    ctx->f[0] = FPU_MOV_S(ctx->f[1]);
label_18789c:
    // 0x18789c: 0x3c023d8f  lui         $v0, 0x3D8F
    ctx->pc = 0x18789cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15759 << 16));
    // 0x1878a0: 0x3c03437a  lui         $v1, 0x437A
    ctx->pc = 0x1878a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17274 << 16));
    // 0x1878a4: 0x34425c29  ori         $v0, $v0, 0x5C29
    ctx->pc = 0x1878a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)23593);
    // 0x1878a8: 0x27a70012  addiu       $a3, $sp, 0x12
    ctx->pc = 0x1878a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 18));
    // 0x1878ac: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1878acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1878b0: 0x27a50011  addiu       $a1, $sp, 0x11
    ctx->pc = 0x1878b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 17));
    // 0x1878b4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1878b4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1878b8: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1878b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1878bc: 0xa0e20000  sb          $v0, 0x0($a3)
    ctx->pc = 0x1878bcu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1878c0: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x1878c0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1878c4: 0xa3a20010  sb          $v0, 0x10($sp)
    ctx->pc = 0x1878c4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x1878c8: 0x46010083  div.s       $f2, $f0, $f1
    ctx->pc = 0x1878c8u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1878cc: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x1878ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x1878d0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1878d0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1878d4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1878d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1878d8: 0x0  nop
    ctx->pc = 0x1878d8u;
    // NOP
    // 0x1878dc: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1878dcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1878e0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1878e0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1878e4: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1878E4u;
    {
        const bool branch_taken_0x1878e4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1878E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1878E4u;
        // 0x1878e8: 0x27a40013  addiu       $a0, $sp, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1878e4) {
            ctx->pc = 0x1878FCu;
            goto label_1878fc;
        }
    }
    ctx->pc = 0x1878ECu;
    // 0x1878ec: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1878ecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1878f0: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1878f0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1878f4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1878F4u;
    {
        const bool branch_taken_0x1878f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1878F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1878F4u;
        // 0x1878f8: 0x306300ff  andi        $v1, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1878f4) {
            ctx->pc = 0x187918u;
            goto label_187918;
        }
    }
    ctx->pc = 0x1878FCu;
label_1878fc:
    // 0x1878fc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1878fcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x187900: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x187900u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x187904: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x187904u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x187908: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x187908u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x18790c: 0x0  nop
    ctx->pc = 0x18790cu;
    // NOP
    // 0x187910: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x187910u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x187914: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x187914u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_187918:
    // 0x187918: 0x90a60000  lbu         $a2, 0x0($a1)
    ctx->pc = 0x187918u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x18791c: 0x27a90018  addiu       $t1, $sp, 0x18
    ctx->pc = 0x18791cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x187920: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x187920u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x187924: 0x27a20014  addiu       $v0, $sp, 0x14
    ctx->pc = 0x187924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x187928: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x187928u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x18792c: 0x93a80010  lbu         $t0, 0x10($sp)
    ctx->pc = 0x18792cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x187930: 0xa3a00016  sb          $zero, 0x16($sp)
    ctx->pc = 0x187930u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 22), (uint8_t)GPR_U32(ctx, 0));
    // 0x187934: 0xa3a00015  sb          $zero, 0x15($sp)
    ctx->pc = 0x187934u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 21), (uint8_t)GPR_U32(ctx, 0));
    // 0x187938: 0x90e50000  lbu         $a1, 0x0($a3)
    ctx->pc = 0x187938u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x18793c: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x18793cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x187940: 0xa1260001  sb          $a2, 0x1($t1)
    ctx->pc = 0x187940u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 1), (uint8_t)GPR_U32(ctx, 6));
    // 0x187944: 0x24040100  addiu       $a0, $zero, 0x100
    ctx->pc = 0x187944u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x187948: 0xa1230003  sb          $v1, 0x3($t1)
    ctx->pc = 0x187948u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x18794c: 0x90460000  lbu         $a2, 0x0($v0)
    ctx->pc = 0x18794cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x187950: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x187950u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x187954: 0xa1250002  sb          $a1, 0x2($t1)
    ctx->pc = 0x187954u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x187958: 0x27a7001c  addiu       $a3, $sp, 0x1C
    ctx->pc = 0x187958u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x18795c: 0x90450001  lbu         $a1, 0x1($v0)
    ctx->pc = 0x18795cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x187960: 0xa3a00017  sb          $zero, 0x17($sp)
    ctx->pc = 0x187960u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 23), (uint8_t)GPR_U32(ctx, 0));
    // 0x187964: 0xa1280000  sb          $t0, 0x0($t1)
    ctx->pc = 0x187964u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x187968: 0xa0e60000  sb          $a2, 0x0($a3)
    ctx->pc = 0x187968u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x18796c: 0xa0e30002  sb          $v1, 0x2($a3)
    ctx->pc = 0x18796cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x187970: 0x90420003  lbu         $v0, 0x3($v0)
    ctx->pc = 0x187970u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x187974: 0xa0e50001  sb          $a1, 0x1($a3)
    ctx->pc = 0x187974u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x187978: 0xc071448  jal         func_1C5120
    ctx->pc = 0x187978u;
    SET_GPR_U32(ctx, 31, 0x187980u);
    ctx->pc = 0x18797Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187978u;
    // 0x18797c: 0xa0e20003  sb          $v0, 0x3($a3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 7), 3), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5120u, 0x187978u, 0x187980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187980u;
label_187980:
    // 0x187980: 0xc0713fc  jal         func_1C4FF0
    ctx->pc = 0x187980u;
    SET_GPR_U32(ctx, 31, 0x187988u);
    ctx->pc = 0x1C4FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4FF0u, 0x187980u, 0x187988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187988u;
label_187988:
    // 0x187988: 0xc071430  jal         func_1C50C0
    ctx->pc = 0x187988u;
    SET_GPR_U32(ctx, 31, 0x187990u);
    ctx->pc = 0x18798Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187988u;
    // 0x18798c: 0x24040048  addiu       $a0, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C50C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50C0u, 0x187988u, 0x187990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187990u;
label_187990:
    // 0x187990: 0xc071414  jal         func_1C5050
    ctx->pc = 0x187990u;
    SET_GPR_U32(ctx, 31, 0x187998u);
    ctx->pc = 0x1C5050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5050u, 0x187990u, 0x187998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187998u;
label_187998:
    // 0x187998: 0xc0713c4  jal         func_1C4F10
    ctx->pc = 0x187998u;
    SET_GPR_U32(ctx, 31, 0x1879A0u);
    ctx->pc = 0x1C4F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4F10u, 0x187998u, 0x1879A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1879A0u;
label_1879a0:
    // 0x1879a0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1879a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1879a4: 0xc071464  jal         func_1C5190
    ctx->pc = 0x1879A4u;
    SET_GPR_U32(ctx, 31, 0x1879ACu);
    ctx->pc = 0x1879A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1879A4u;
    // 0x1879a8: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5190u, 0x1879A4u, 0x1879ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1879ACu;
label_1879ac:
    // 0x1879ac: 0xc071434  jal         func_1C50D0
    ctx->pc = 0x1879ACu;
    SET_GPR_U32(ctx, 31, 0x1879B4u);
    ctx->pc = 0x1C50D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50D0u, 0x1879ACu, 0x1879B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1879B4u;
label_1879b4:
    // 0x1879b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1879b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1879b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1879B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1879BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1879B8u;
        // 0x1879bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1879B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1879C0u;
}

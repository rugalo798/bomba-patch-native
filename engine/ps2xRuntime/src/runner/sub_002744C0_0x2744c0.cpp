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

// Function: sub_002744C0
// Address: 0x2744c0 - 0x274c70
void sub_002744C0_0x2744c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002744C0_0x2744c0");
#endif

    switch (ctx->pc) {
        case 0x274514u: goto label_274514;
        case 0x274528u: goto label_274528;
        case 0x27454cu: goto label_27454c;
        case 0x274554u: goto label_274554;
        case 0x2745a4u: goto label_2745a4;
        case 0x2745f8u: goto label_2745f8;
        case 0x2745fcu: goto label_2745fc;
        case 0x274608u: goto label_274608;
        case 0x274618u: goto label_274618;
        case 0x27465cu: goto label_27465c;
        case 0x274660u: goto label_274660;
        case 0x274668u: goto label_274668;
        case 0x274704u: goto label_274704;
        case 0x274720u: goto label_274720;
        case 0x274738u: goto label_274738;
        case 0x274740u: goto label_274740;
        case 0x274748u: goto label_274748;
        case 0x274760u: goto label_274760;
        case 0x274774u: goto label_274774;
        case 0x274784u: goto label_274784;
        case 0x2747a8u: goto label_2747a8;
        case 0x2747d4u: goto label_2747d4;
        case 0x2747e8u: goto label_2747e8;
        case 0x27480cu: goto label_27480c;
        case 0x27485cu: goto label_27485c;
        case 0x27486cu: goto label_27486c;
        case 0x2748c0u: goto label_2748c0;
        case 0x274940u: goto label_274940;
        case 0x274978u: goto label_274978;
        case 0x2749ccu: goto label_2749cc;
        case 0x2749dcu: goto label_2749dc;
        case 0x2749e4u: goto label_2749e4;
        case 0x274a10u: goto label_274a10;
        case 0x274a40u: goto label_274a40;
        case 0x274a64u: goto label_274a64;
        case 0x274a74u: goto label_274a74;
        case 0x274a80u: goto label_274a80;
        case 0x274a9cu: goto label_274a9c;
        case 0x274ab8u: goto label_274ab8;
        case 0x274af4u: goto label_274af4;
        case 0x274b04u: goto label_274b04;
        case 0x274b0cu: goto label_274b0c;
        case 0x274bc4u: goto label_274bc4;
        case 0x274c00u: goto label_274c00;
        case 0x274c1cu: goto label_274c1c;
        case 0x274c3cu: goto label_274c3c;
        default: break;
    }

    ctx->pc = 0x2744c0u;

    // 0x2744c0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2744c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2744c4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x2744c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x2744c8: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x2744c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x2744cc: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2744ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x2744d0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2744d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2744d4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2744d4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2744d8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2744d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2744dc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2744dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2744e0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2744e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2744e4: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x2744e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2744e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2744e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2744ec: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2744ecu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2744f0: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x2744f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2744f4: 0xc4410010  lwc1        $f1, 0x10($v0)
    ctx->pc = 0x2744f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2744f8: 0xc4400018  lwc1        $f0, 0x18($v0)
    ctx->pc = 0x2744f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2744fc: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2744fcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x274500: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x274500u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x274504: 0x44050800  mfc1        $a1, $f1
    ctx->pc = 0x274504u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x274508: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x274508u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x27450c: 0xc261d94  jal         func_987650
    ctx->pc = 0x27450Cu;
    SET_GPR_U32(ctx, 31, 0x274514u);
    ctx->pc = 0x274510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27450Cu;
    // 0x274510: 0x100802d  daddu       $s0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987650u, 0x27450Cu, 0x274514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274514u;
label_274514:
    // 0x274514: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x274514u;
    {
        const bool branch_taken_0x274514 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x274514) {
            ctx->pc = 0x274528u;
            goto label_274528;
        }
    }
    ctx->pc = 0x27451Cu;
    // 0x27451c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x27451cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x274520: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x274520u;
    {
        const bool branch_taken_0x274520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274520u;
        // 0x274524: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x274520) {
            ctx->pc = 0x274544u;
            goto label_274544;
        }
    }
    ctx->pc = 0x274528u;
label_274528:
    // 0x274528: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x274528u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x27452c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x27452cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x274530: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x274530u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x274534: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x274534u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x274538: 0x0  nop
    ctx->pc = 0x274538u;
    // NOP
    // 0x27453c: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x27453cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x274540: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x274540u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_274544:
    // 0x274544: 0xc070f90  jal         func_1C3E40
    ctx->pc = 0x274544u;
    SET_GPR_U32(ctx, 31, 0x27454Cu);
    ctx->pc = 0x1C3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3E40u, 0x274544u, 0x27454Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27454Cu;
label_27454c:
    // 0x27454c: 0xc27b0a0  jal         func_9EC280
    ctx->pc = 0x27454Cu;
    SET_GPR_U32(ctx, 31, 0x274554u);
    ctx->pc = 0x274550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27454Cu;
    // 0x274550: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9EC280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9EC280u, 0x27454Cu, 0x274554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274554u;
label_274554:
    // 0x274554: 0x10400087  beqz        $v0, . + 4 + (0x87 << 2)
    ctx->pc = 0x274554u;
    {
        const bool branch_taken_0x274554 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x274554) {
            ctx->pc = 0x274774u;
            goto label_274774;
        }
    }
    ctx->pc = 0x27455Cu;
    // 0x27455c: 0x8e84001c  lw          $a0, 0x1C($s4)
    ctx->pc = 0x27455cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x274560: 0x28810400  slti        $at, $a0, 0x400
    ctx->pc = 0x274560u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x274564: 0x10200083  beqz        $at, . + 4 + (0x83 << 2)
    ctx->pc = 0x274564u;
    {
        const bool branch_taken_0x274564 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x274564) {
            ctx->pc = 0x274774u;
            goto label_274774;
        }
    }
    ctx->pc = 0x27456Cu;
    // 0x27456c: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x27456cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x274570: 0x94430030  lhu         $v1, 0x30($v0)
    ctx->pc = 0x274570u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x274574: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x274574u;
    {
        const bool branch_taken_0x274574 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x274574) {
            ctx->pc = 0x274594u;
            goto label_274594;
        }
    }
    ctx->pc = 0x27457Cu;
    // 0x27457c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x27457cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x274580: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x274580u;
    {
        const bool branch_taken_0x274580 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x274580) {
            ctx->pc = 0x274594u;
            goto label_274594;
        }
    }
    ctx->pc = 0x274588u;
    // 0x274588: 0x28810801  slti        $at, $a0, 0x801
    ctx->pc = 0x274588u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2049) ? 1 : 0);
    // 0x27458c: 0x10200079  beqz        $at, . + 4 + (0x79 << 2)
    ctx->pc = 0x27458Cu;
    {
        const bool branch_taken_0x27458c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x27458c) {
            ctx->pc = 0x274774u;
            goto label_274774;
        }
    }
    ctx->pc = 0x274594u;
label_274594:
    // 0x274594: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x274594u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274598: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x274598u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27459c: 0xc261cd8  jal         func_987360
    ctx->pc = 0x27459Cu;
    SET_GPR_U32(ctx, 31, 0x2745A4u);
    ctx->pc = 0x2745A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27459Cu;
    // 0x2745a0: 0x3251ffff  andi        $s1, $s2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x987360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987360u, 0x27459Cu, 0x2745A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2745A4u;
label_2745a4:
    // 0x2745a4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2745a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2745a8: 0x28420060  slti        $v0, $v0, 0x60
    ctx->pc = 0x2745a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)96) ? 1 : 0);
    // 0x2745ac: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2745ACu;
    {
        const bool branch_taken_0x2745ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2745ac) {
            ctx->pc = 0x2745B8u;
            goto label_2745b8;
        }
    }
    ctx->pc = 0x2745B4u;
    // 0x2745b4: 0x96910026  lhu         $s1, 0x26($s4)
    ctx->pc = 0x2745b4u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 38)));
label_2745b8:
    // 0x2745b8: 0x8e84001c  lw          $a0, 0x1C($s4)
    ctx->pc = 0x2745b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x2745bc: 0x3c0251eb  lui         $v0, 0x51EB
    ctx->pc = 0x2745bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20971 << 16));
    // 0x2745c0: 0x3442851f  ori         $v0, $v0, 0x851F
    ctx->pc = 0x2745c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34079);
    // 0x2745c4: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x2745c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2745c8: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x2745c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2745cc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2745ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2745d0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2745d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2745d4: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x2745d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2745d8: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x2745d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x2745dc: 0x0  nop
    ctx->pc = 0x2745dcu;
    // NOP
    // 0x2745e0: 0x1010  mfhi        $v0
    ctx->pc = 0x2745e0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2745e4: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x2745e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x2745e8: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x2745e8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x2745ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2745ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2745f0: 0xc27c170  jal         func_9F05C0
    ctx->pc = 0x2745F0u;
    SET_GPR_U32(ctx, 31, 0x2745F8u);
    ctx->pc = 0x2745F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2745F0u;
    // 0x2745f4: 0x24440200  addiu       $a0, $v0, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9F05C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9F05C0u, 0x2745F0u, 0x2745F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2745F8u;
label_2745f8:
    // 0x2745f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2745f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2745fc:
    // 0x2745fc: 0x9685010c  lhu         $a1, 0x10C($s4)
    ctx->pc = 0x2745fcu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 268)));
    // 0x274600: 0xc261cd8  jal         func_987360
    ctx->pc = 0x274600u;
    SET_GPR_U32(ctx, 31, 0x274608u);
    ctx->pc = 0x274604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274600u;
    // 0x274604: 0x96840026  lhu         $a0, 0x26($s4) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 38)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987360u, 0x274600u, 0x274608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274608u;
label_274608:
    // 0x274608: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x274608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x27460c: 0x28410038  slti        $at, $v0, 0x38
    ctx->pc = 0x27460cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)56) ? 1 : 0);
    // 0x274610: 0x10200138  beqz        $at, . + 4 + (0x138 << 2)
    ctx->pc = 0x274610u;
    {
        const bool branch_taken_0x274610 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x274610) {
            ctx->pc = 0x274AF4u;
            goto label_274af4;
        }
    }
    ctx->pc = 0x274618u;
label_274618:
    // 0x274618: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x274618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27461c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x27461cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x274620: 0xc4420030  lwc1        $f2, 0x30($v0)
    ctx->pc = 0x274620u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x274624: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x274624u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x274628: 0x45000138  bc1f        . + 4 + (0x138 << 2)
    ctx->pc = 0x274628u;
    {
        const bool branch_taken_0x274628 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x274628) {
            ctx->pc = 0x274B0Cu;
            goto label_274b0c;
        }
    }
    ctx->pc = 0x274630u;
    // 0x274630: 0x3c03433c  lui         $v1, 0x433C
    ctx->pc = 0x274630u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17212 << 16));
    // 0x274634: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x274634u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x274638: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x274638u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x27463c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x27463cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x274640: 0x0  nop
    ctx->pc = 0x274640u;
    // NOP
    // 0x274644: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x274644u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x274648: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x274648u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x27464c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x27464cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x274650: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x274650u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x274654: 0x0  nop
    ctx->pc = 0x274654u;
    // NOP
    // 0x274658: 0x29023  negu        $s2, $v0
    ctx->pc = 0x274658u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_27465c:
    // 0x27465c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x27465cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_274660:
    // 0x274660: 0xc09c7f4  jal         func_271FD0
    ctx->pc = 0x274660u;
    SET_GPR_U32(ctx, 31, 0x274668u);
    ctx->pc = 0x274664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274660u;
    // 0x274664: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x271FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271FD0u, 0x274660u, 0x274668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274668u;
label_274668:
    // 0x274668: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x274668u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x27466c: 0x8f858178  lw          $a1, -0x7E88($gp)
    ctx->pc = 0x27466cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x274670: 0xc4411870  lwc1        $f1, 0x1870($v0)
    ctx->pc = 0x274670u;
    { uint32_t bits = FAST_READ32(0x571870u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x274674: 0xc4a20014  lwc1        $f2, 0x14($a1)
    ctx->pc = 0x274674u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x274678: 0x3c024220  lui         $v0, 0x4220
    ctx->pc = 0x274678u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16928 << 16));
    // 0x27467c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x27467cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x274680: 0x0  nop
    ctx->pc = 0x274680u;
    // NOP
    // 0x274684: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x274684u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x274688: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x274688u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x27468c: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x27468Cu;
    {
        const bool branch_taken_0x27468c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x27468c) {
            ctx->pc = 0x2746DCu;
            goto label_2746dc;
        }
    }
    ctx->pc = 0x274694u;
    // 0x274694: 0x8ca30050  lw          $v1, 0x50($a1)
    ctx->pc = 0x274694u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 80)));
    // 0x274698: 0x3c02ae4c  lui         $v0, 0xAE4C
    ctx->pc = 0x274698u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44620 << 16));
    // 0x27469c: 0x3442415d  ori         $v0, $v0, 0x415D
    ctx->pc = 0x27469cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16733);
    // 0x2746a0: 0x24660800  addiu       $a2, $v1, 0x800
    ctx->pc = 0x2746a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 2048));
    // 0x2746a4: 0x2062023  subu        $a0, $s0, $a2
    ctx->pc = 0x2746a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x2746a8: 0x440018  mult        $zero, $v0, $a0
    ctx->pc = 0x2746a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2746ac: 0x41fc2  srl         $v1, $a0, 31
    ctx->pc = 0x2746acu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x2746b0: 0x0  nop
    ctx->pc = 0x2746b0u;
    // NOP
    // 0x2746b4: 0x1010  mfhi        $v0
    ctx->pc = 0x2746b4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2746b8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2746b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2746bc: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x2746bcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x2746c0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2746c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2746c4: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2746C4u;
    {
        const bool branch_taken_0x2746c4 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2746C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2746C4u;
        // 0x2746c8: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2746c4) {
            ctx->pc = 0x2746D4u;
            goto label_2746d4;
        }
    }
    ctx->pc = 0x2746CCu;
    // 0x2746cc: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x2746ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2746d0: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x2746d0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_2746d4:
    // 0x2746d4: 0x24520004  addiu       $s2, $v0, 0x4
    ctx->pc = 0x2746d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x2746d8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2746d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2746dc:
    // 0x2746dc: 0x6010003  bgez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2746DCu;
    {
        const bool branch_taken_0x2746dc = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x2746E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2746DCu;
        // 0x2746e0: 0x101083  sra         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2746dc) {
            ctx->pc = 0x2746ECu;
            goto label_2746ec;
        }
    }
    ctx->pc = 0x2746E4u;
    // 0x2746e4: 0x26020003  addiu       $v0, $s0, 0x3
    ctx->pc = 0x2746e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 3));
    // 0x2746e8: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x2746e8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
label_2746ec:
    // 0x2746ec: 0xaca20074  sw          $v0, 0x74($a1)
    ctx->pc = 0x2746ecu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 116), GPR_U32(ctx, 2));
    // 0x2746f0: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x2746f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2746f4: 0x1a000003  blez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2746F4u;
    {
        const bool branch_taken_0x2746f4 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x2746F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2746F4u;
        // 0x2746f8: 0xa440006a  sh          $zero, 0x6A($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 106), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2746f4) {
            ctx->pc = 0x274704u;
            goto label_274704;
        }
    }
    ctx->pc = 0x2746FCu;
    // 0x2746fc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2746FCu;
    {
        const bool branch_taken_0x2746fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2746FCu;
        // 0x274700: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2746fc) {
            ctx->pc = 0x27470Cu;
            goto label_27470c;
        }
    }
    ctx->pc = 0x274704u;
label_274704:
    // 0x274704: 0x108023  negu        $s0, $s0
    ctx->pc = 0x274704u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 16)));
    // 0x274708: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x274708u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_27470c:
    // 0x27470c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x27470cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274710: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x274710u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274714: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x274714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274718: 0xc09e574  jal         func_2795D0
    ctx->pc = 0x274718u;
    SET_GPR_U32(ctx, 31, 0x274720u);
    ctx->pc = 0x27471Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274718u;
    // 0x27471c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2795D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2795D0u, 0x274718u, 0x274720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274720u;
label_274720:
    // 0x274720: 0x92830000  lbu         $v1, 0x0($s4)
    ctx->pc = 0x274720u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x274724: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x274724u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x274728: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x274728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27472c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x27472cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x274730: 0xc25a79c  jal         func_969E70
    ctx->pc = 0x274730u;
    SET_GPR_U32(ctx, 31, 0x274738u);
    ctx->pc = 0x274734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274730u;
    // 0x274734: 0xa043184c  sb          $v1, 0x184C($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 6220), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x969E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x969E70u, 0x274730u, 0x274738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274738u;
label_274738:
    // 0x274738: 0xc299aec  jal         func_A66BB0
    ctx->pc = 0x274738u;
    SET_GPR_U32(ctx, 31, 0x274740u);
    ctx->pc = 0xA66BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xA66BB0u, 0x274738u, 0x274740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274740u;
label_274740:
    // 0x274740: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x274740u;
    SET_GPR_U32(ctx, 31, 0x274748u);
    ctx->pc = 0x274744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274740u;
    // 0x274744: 0x24040800  addiu       $a0, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x274740u, 0x274748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274748u;
label_274748:
    // 0x274748: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x274748u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27474c: 0x2404ec00  addiu       $a0, $zero, -0x1400
    ctx->pc = 0x27474cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294962176));
    // 0x274750: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x274750u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x274754: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x274754u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x274758: 0xc09c95c  jal         func_272570
    ctx->pc = 0x274758u;
    SET_GPR_U32(ctx, 31, 0x274760u);
    ctx->pc = 0x27475Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274758u;
    // 0x27475c: 0xac620074  sw          $v0, 0x74($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 116), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x272570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x272570u, 0x274758u, 0x274760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274760u;
label_274760:
    // 0x274760: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x274760u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x274764: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x274764u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x274768: 0x906320e0  lbu         $v1, 0x20E0($v1)
    ctx->pc = 0x274768u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5720E0u));
    // 0x27476c: 0x10000133  b           . + 4 + (0x133 << 2)
    ctx->pc = 0x27476Cu;
    {
        const bool branch_taken_0x27476c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27476Cu;
        // 0x274770: 0xa0830065  sb          $v1, 0x65($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 101), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27476c) {
            ctx->pc = 0x274C3Cu;
            goto label_274c3c;
        }
    }
    ctx->pc = 0x274774u;
label_274774:
    // 0x274774: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x274774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x274778: 0x94440058  lhu         $a0, 0x58($v0)
    ctx->pc = 0x274778u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x27477c: 0xc2e1a78  jal         func_B869E0
    ctx->pc = 0x27477Cu;
    SET_GPR_U32(ctx, 31, 0x274784u);
    ctx->pc = 0x274780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27477Cu;
    // 0x274780: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB869E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB869E0u, 0x27477Cu, 0x274784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274784u;
label_274784:
    // 0x274784: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x274784u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x274788: 0x92830000  lbu         $v1, 0x0($s4)
    ctx->pc = 0x274788u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x27478c: 0x90421819  lbu         $v0, 0x1819($v0)
    ctx->pc = 0x27478cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571819u));
    // 0x274790: 0x1462001e  bne         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x274790u;
    {
        const bool branch_taken_0x274790 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x274790) {
            ctx->pc = 0x27480Cu;
            goto label_27480c;
        }
    }
    ctx->pc = 0x274798u;
    // 0x274798: 0x96850026  lhu         $a1, 0x26($s4)
    ctx->pc = 0x274798u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 38)));
    // 0x27479c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x27479cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2747a0: 0xc261d60  jal         func_987580
    ctx->pc = 0x2747A0u;
    SET_GPR_U32(ctx, 31, 0x2747A8u);
    ctx->pc = 0x2747A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2747A0u;
    // 0x2747a4: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987580u, 0x2747A0u, 0x2747A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2747A8u;
label_2747a8:
    // 0x2747a8: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x2747a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2747ac: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x2747acu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2747b0: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x2747b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2747b4: 0x94630084  lhu         $v1, 0x84($v1)
    ctx->pc = 0x2747b4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 132)));
    // 0x2747b8: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2747B8u;
    {
        const bool branch_taken_0x2747b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2747b8) {
            ctx->pc = 0x2747C4u;
            goto label_2747c4;
        }
    }
    ctx->pc = 0x2747C0u;
    // 0x2747c0: 0x26100300  addiu       $s0, $s0, 0x300
    ctx->pc = 0x2747c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 768));
label_2747c4:
    // 0x2747c4: 0x92830016  lbu         $v1, 0x16($s4)
    ctx->pc = 0x2747c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 22)));
    // 0x2747c8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2747c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2747cc: 0x10620085  beq         $v1, $v0, . + 4 + (0x85 << 2)
    ctx->pc = 0x2747CCu;
    {
        const bool branch_taken_0x2747cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2747cc) {
            ctx->pc = 0x2749E4u;
            goto label_2749e4;
        }
    }
    ctx->pc = 0x2747D4u;
label_2747d4:
    // 0x2747d4: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x2747d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x2747d8: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x2747d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2747dc: 0x94630030  lhu         $v1, 0x30($v1)
    ctx->pc = 0x2747dcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x2747e0: 0x106200a4  beq         $v1, $v0, . + 4 + (0xA4 << 2)
    ctx->pc = 0x2747E0u;
    {
        const bool branch_taken_0x2747e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2747e0) {
            ctx->pc = 0x274A74u;
            goto label_274a74;
        }
    }
    ctx->pc = 0x2747E8u;
label_2747e8:
    // 0x2747e8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2747e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2747ec: 0x9042191a  lbu         $v0, 0x191A($v0)
    ctx->pc = 0x2747ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x57191Au));
    // 0x2747f0: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x2747f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2747f4: 0x1020ff81  beqz        $at, . + 4 + (-0x7F << 2)
    ctx->pc = 0x2747F4u;
    {
        const bool branch_taken_0x2747f4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2747f4) {
            ctx->pc = 0x2745FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2745fc;
        }
    }
    ctx->pc = 0x2747FCu;
    // 0x2747fc: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x2747fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x274800: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x274800u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x274804: 0x1000ff7d  b           . + 4 + (-0x83 << 2)
    ctx->pc = 0x274804u;
    {
        const bool branch_taken_0x274804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274804u;
        // 0x274808: 0xa043191a  sb          $v1, 0x191A($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 6426), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274804) {
            ctx->pc = 0x2745FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2745fc;
        }
    }
    ctx->pc = 0x27480Cu;
label_27480c:
    // 0x27480c: 0x92860012  lbu         $a2, 0x12($s4)
    ctx->pc = 0x27480cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 18)));
    // 0x274810: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x274810u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x274814: 0x92830011  lbu         $v1, 0x11($s4)
    ctx->pc = 0x274814u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 17)));
    // 0x274818: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x274818u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
    // 0x27481c: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x27481cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x274820: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x274820u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x274824: 0x463023  subu        $a2, $v0, $a2
    ctx->pc = 0x274824u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x274828: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x274828u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x27482c: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x27482cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x274830: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x274830u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x274834: 0x463023  subu        $a2, $v0, $a2
    ctx->pc = 0x274834u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x274838: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x274838u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x27483c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x27483cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x274840: 0x61a00  sll         $v1, $a2, 8
    ctx->pc = 0x274840u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x274844: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x274844u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x274848: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x274848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x27484c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x27484cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x274850: 0x90420080  lbu         $v0, 0x80($v0)
    ctx->pc = 0x274850u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 128)));
    // 0x274854: 0xc09f444  jal         func_27D110
    ctx->pc = 0x274854u;
    SET_GPR_U32(ctx, 31, 0x27485Cu);
    ctx->pc = 0x274858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274854u;
    // 0x274858: 0x3044007f  andi        $a0, $v0, 0x7F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    ctx->in_delay_slot = false;
    ctx->pc = 0x27D110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27D110u, 0x274854u, 0x27485Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27485Cu;
label_27485c:
    // 0x27485c: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x27485cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x274860: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x274860u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x274864: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x274864u;
    SET_GPR_U32(ctx, 31, 0x27486Cu);
    ctx->pc = 0x274868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274864u;
    // 0x274868: 0x220c0  sll         $a0, $v0, 3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x274864u, 0x27486Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27486Cu;
label_27486c:
    // 0x27486c: 0x92860012  lbu         $a2, 0x12($s4)
    ctx->pc = 0x27486cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 18)));
    // 0x274870: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x274870u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274874: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x274874u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x274878: 0x92830011  lbu         $v1, 0x11($s4)
    ctx->pc = 0x274878u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 17)));
    // 0x27487c: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x27487cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
    // 0x274880: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x274880u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x274884: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x274884u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x274888: 0x463023  subu        $a2, $v0, $a2
    ctx->pc = 0x274888u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x27488c: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x27488cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x274890: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x274890u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x274894: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x274894u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x274898: 0x463023  subu        $a2, $v0, $a2
    ctx->pc = 0x274898u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x27489c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x27489cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2748a0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2748a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2748a4: 0x61a00  sll         $v1, $a2, 8
    ctx->pc = 0x2748a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x2748a8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2748a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2748ac: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2748acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2748b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2748b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2748b4: 0x90420080  lbu         $v0, 0x80($v0)
    ctx->pc = 0x2748b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 128)));
    // 0x2748b8: 0xc09f444  jal         func_27D110
    ctx->pc = 0x2748B8u;
    SET_GPR_U32(ctx, 31, 0x2748C0u);
    ctx->pc = 0x2748BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2748B8u;
    // 0x2748bc: 0x3044007f  andi        $a0, $v0, 0x7F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    ctx->in_delay_slot = false;
    ctx->pc = 0x27D110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27D110u, 0x2748B8u, 0x2748C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2748C0u;
label_2748c0:
    // 0x2748c0: 0x8e84001c  lw          $a0, 0x1C($s4)
    ctx->pc = 0x2748c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x2748c4: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x2748c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x2748c8: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x2748c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2748cc: 0x33880  sll         $a3, $v1, 2
    ctx->pc = 0x2748ccu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2748d0: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x2748d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x2748d4: 0x34426667  ori         $v0, $v0, 0x6667
    ctx->pc = 0x2748d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x2748d8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x2748d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2748dc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2748dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2748e0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2748e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2748e4: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x2748e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2748e8: 0x337c2  srl         $a2, $v1, 31
    ctx->pc = 0x2748e8u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x2748ec: 0x0  nop
    ctx->pc = 0x2748ecu;
    // NOP
    // 0x2748f0: 0x2810  mfhi        $a1
    ctx->pc = 0x2748f0u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x2748f4: 0x92840013  lbu         $a0, 0x13($s4)
    ctx->pc = 0x2748f4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 19)));
    // 0x2748f8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2748f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2748fc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2748fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x274900: 0x2463184f  addiu       $v1, $v1, 0x184F
    ctx->pc = 0x274900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6223));
    // 0x274904: 0x52883  sra         $a1, $a1, 2
    ctx->pc = 0x274904u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 2));
    // 0x274908: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x274908u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x27490c: 0x24a50800  addiu       $a1, $a1, 0x800
    ctx->pc = 0x27490cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2048));
    // 0x274910: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x274910u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x274914: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x274914u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x274918: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x274918u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x27491c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x27491cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x274920: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x274920u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x274924: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x274924u;
    {
        const bool branch_taken_0x274924 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x274928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274924u;
        // 0x274928: 0x205a821  addu        $s5, $s0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274924) {
            ctx->pc = 0x274940u;
            goto label_274940;
        }
    }
    ctx->pc = 0x27492Cu;
    // 0x27492c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x27492cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x274930: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x274930u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x274934: 0x0  nop
    ctx->pc = 0x274934u;
    // NOP
    // 0x274938: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x274938u;
    {
        const bool branch_taken_0x274938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27493Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274938u;
        // 0x27493c: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x274938) {
            ctx->pc = 0x274944u;
            goto label_274944;
        }
    }
    ctx->pc = 0x274940u;
label_274940:
    // 0x274940: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x274940u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_274944:
    // 0x274944: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x274944u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x274948: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x274948u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x27494c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x27494cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x274950: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x274950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x274954: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x274954u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x274958: 0x96840026  lhu         $a0, 0x26($s4)
    ctx->pc = 0x274958u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 38)));
    // 0x27495c: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x27495cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x274960: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x274960u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x274964: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x274964u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x274968: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x274968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x27496c: 0x94500128  lhu         $s0, 0x128($v0)
    ctx->pc = 0x27496cu;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 296)));
    // 0x274970: 0xc261cd8  jal         func_987360
    ctx->pc = 0x274970u;
    SET_GPR_U32(ctx, 31, 0x274978u);
    ctx->pc = 0x274974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274970u;
    // 0x274974: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987360u, 0x274970u, 0x274978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274978u;
label_274978:
    // 0x274978: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x274978u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x27497c: 0x28410041  slti        $at, $v0, 0x41
    ctx->pc = 0x27497cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)65) ? 1 : 0);
    // 0x274980: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x274980u;
    {
        const bool branch_taken_0x274980 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x274980) {
            ctx->pc = 0x2749BCu;
            goto label_2749bc;
        }
    }
    ctx->pc = 0x274988u;
    // 0x274988: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x274988u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x27498c: 0x3c010040  lui         $at, 0x40
    ctx->pc = 0x27498cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)64 << 16));
    // 0x274990: 0x34210001  ori         $at, $at, 0x1
    ctx->pc = 0x274990u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)1);
    // 0x274994: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x274994u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x274998: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x274998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x27499c: 0x8c420158  lw          $v0, 0x158($v0)
    ctx->pc = 0x27499cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 344)));
    // 0x2749a0: 0x41082b  sltu        $at, $v0, $at
    ctx->pc = 0x2749a0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 1)) ? 1 : 0);
    // 0x2749a4: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x2749A4u;
    {
        const bool branch_taken_0x2749a4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2749a4) {
            ctx->pc = 0x2749BCu;
            goto label_2749bc;
        }
    }
    ctx->pc = 0x2749ACu;
    // 0x2749ac: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x2749acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x2749b0: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x2749b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x2749b4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2749b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2749b8: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x2749b8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2749bc:
    // 0x2749bc: 0x96850026  lhu         $a1, 0x26($s4)
    ctx->pc = 0x2749bcu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 38)));
    // 0x2749c0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2749c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2749c4: 0xc261d60  jal         func_987580
    ctx->pc = 0x2749C4u;
    SET_GPR_U32(ctx, 31, 0x2749CCu);
    ctx->pc = 0x2749C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2749C4u;
    // 0x2749c8: 0x24061000  addiu       $a2, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987580u, 0x2749C4u, 0x2749CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2749CCu;
label_2749cc:
    // 0x2749cc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2749ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2749d0: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x2749d0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2749d4: 0xc27c170  jal         func_9F05C0
    ctx->pc = 0x2749D4u;
    SET_GPR_U32(ctx, 31, 0x2749DCu);
    ctx->pc = 0x2749D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2749D4u;
    // 0x2749d8: 0x24051d00  addiu       $a1, $zero, 0x1D00 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9F05C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9F05C0u, 0x2749D4u, 0x2749DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2749DCu;
label_2749dc:
    // 0x2749dc: 0x1000ff07  b           . + 4 + (-0xF9 << 2)
    ctx->pc = 0x2749DCu;
    {
        const bool branch_taken_0x2749dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2749E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2749DCu;
        // 0x2749e0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2749dc) {
            ctx->pc = 0x2745FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2745fc;
        }
    }
    ctx->pc = 0x2749E4u;
label_2749e4:
    // 0x2749e4: 0x8e840004  lw          $a0, 0x4($s4)
    ctx->pc = 0x2749e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x2749e8: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x2749e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x2749ec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2749ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2749f0: 0xc4810038  lwc1        $f1, 0x38($a0)
    ctx->pc = 0x2749f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2749f4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x2749f4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2749f8: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x2749F8u;
    {
        const bool branch_taken_0x2749f8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2749f8) {
            ctx->pc = 0x274A10u;
            goto label_274a10;
        }
    }
    ctx->pc = 0x274A00u;
    // 0x274a00: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x274a00u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x274a04: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x274a04u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x274a08: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x274A08u;
    {
        const bool branch_taken_0x274a08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274A08u;
        // 0x274a0c: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x274a08) {
            ctx->pc = 0x274A2Cu;
            goto label_274a2c;
        }
    }
    ctx->pc = 0x274A10u;
label_274a10:
    // 0x274a10: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x274a10u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x274a14: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x274a14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x274a18: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x274a18u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x274a1c: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x274a1cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x274a20: 0x0  nop
    ctx->pc = 0x274a20u;
    // NOP
    // 0x274a24: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x274a24u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x274a28: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x274a28u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_274a2c:
    // 0x274a2c: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x274A2Cu;
    {
        const bool branch_taken_0x274a2c = (GPR_S64(ctx, 5) < 0);
        if (branch_taken_0x274a2c) {
            ctx->pc = 0x274A40u;
            goto label_274a40;
        }
    }
    ctx->pc = 0x274A34u;
    // 0x274a34: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x274a34u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x274a38: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x274A38u;
    {
        const bool branch_taken_0x274a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274A38u;
        // 0x274a3c: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x274a38) {
            ctx->pc = 0x274A5Cu;
            goto label_274a5c;
        }
    }
    ctx->pc = 0x274A40u;
label_274a40:
    // 0x274a40: 0x51842  srl         $v1, $a1, 1
    ctx->pc = 0x274a40u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x274a44: 0x30a20001  andi        $v0, $a1, 0x1
    ctx->pc = 0x274a44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x274a48: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x274a48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x274a4c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x274a4cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x274a50: 0x0  nop
    ctx->pc = 0x274a50u;
    // NOP
    // 0x274a54: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x274a54u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x274a58: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x274a58u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_274a5c:
    // 0x274a5c: 0xc0801ac  jal         func_2006B0
    ctx->pc = 0x274A5Cu;
    SET_GPR_U32(ctx, 31, 0x274A64u);
    ctx->pc = 0x274A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274A5Cu;
    // 0x274a60: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2006B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2006B0u, 0x274A5Cu, 0x274A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274A64u;
label_274a64:
    // 0x274a64: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x274a64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x274a68: 0xa2820016  sb          $v0, 0x16($s4)
    ctx->pc = 0x274a68u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 22), (uint8_t)GPR_U32(ctx, 2));
    // 0x274a6c: 0x1000ff59  b           . + 4 + (-0xA7 << 2)
    ctx->pc = 0x274A6Cu;
    {
        const bool branch_taken_0x274a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274A6Cu;
        // 0x274a70: 0xa6800018  sh          $zero, 0x18($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 24), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274a6c) {
            ctx->pc = 0x2747D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2747d4;
        }
    }
    ctx->pc = 0x274A74u;
label_274a74:
    // 0x274a74: 0x96840026  lhu         $a0, 0x26($s4)
    ctx->pc = 0x274a74u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 38)));
    // 0x274a78: 0xc2e1a6c  jal         func_B869B0
    ctx->pc = 0x274A78u;
    SET_GPR_U32(ctx, 31, 0x274A80u);
    ctx->pc = 0x274A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274A78u;
    // 0x274a7c: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB869B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB869B0u, 0x274A78u, 0x274A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274A80u;
label_274a80:
    // 0x274a80: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x274a80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x274a84: 0x96840026  lhu         $a0, 0x26($s4)
    ctx->pc = 0x274a84u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 38)));
    // 0x274a88: 0xc68000e0  lwc1        $f0, 0xE0($s4)
    ctx->pc = 0x274a88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x274a8c: 0x24050200  addiu       $a1, $zero, 0x200
    ctx->pc = 0x274a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x274a90: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x274a90u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x274a94: 0xc2e1a78  jal         func_B869E0
    ctx->pc = 0x274A94u;
    SET_GPR_U32(ctx, 31, 0x274A9Cu);
    ctx->pc = 0x274A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274A94u;
    // 0x274a98: 0x46010500  add.s       $f20, $f0, $f1 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0xB869E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB869E0u, 0x274A94u, 0x274A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274A9Cu;
label_274a9c:
    // 0x274a9c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x274a9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x274aa0: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x274aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x274aa4: 0xc68000e8  lwc1        $f0, 0xE8($s4)
    ctx->pc = 0x274aa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x274aa8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x274aa8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x274aac: 0x46010340  add.s       $f13, $f0, $f1
    ctx->pc = 0x274aacu;
    ctx->f[13] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x274ab0: 0xc261dbc  jal         func_9876F0
    ctx->pc = 0x274AB0u;
    SET_GPR_U32(ctx, 31, 0x274AB8u);
    ctx->pc = 0x274AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274AB0u;
    // 0x274ab4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x9876F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9876F0u, 0x274AB0u, 0x274AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274AB8u;
label_274ab8:
    // 0x274ab8: 0x8e84001c  lw          $a0, 0x1C($s4)
    ctx->pc = 0x274ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x274abc: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x274abcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x274ac0: 0x3c0251eb  lui         $v0, 0x51EB
    ctx->pc = 0x274ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20971 << 16));
    // 0x274ac4: 0x3442851f  ori         $v0, $v0, 0x851F
    ctx->pc = 0x274ac4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34079);
    // 0x274ac8: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x274ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x274acc: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x274accu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x274ad0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x274ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x274ad4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x274ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x274ad8: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x274ad8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x274adc: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x274adcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x274ae0: 0x0  nop
    ctx->pc = 0x274ae0u;
    // NOP
    // 0x274ae4: 0x1010  mfhi        $v0
    ctx->pc = 0x274ae4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x274ae8: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x274ae8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x274aec: 0x1000ff3e  b           . + 4 + (-0xC2 << 2)
    ctx->pc = 0x274AECu;
    {
        const bool branch_taken_0x274aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274AECu;
        // 0x274af0: 0x438021  addu        $s0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274aec) {
            ctx->pc = 0x2747E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2747e8;
        }
    }
    ctx->pc = 0x274AF4u;
label_274af4:
    // 0x274af4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x274af4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274af8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x274af8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274afc: 0xc261d60  jal         func_987580
    ctx->pc = 0x274AFCu;
    SET_GPR_U32(ctx, 31, 0x274B04u);
    ctx->pc = 0x274B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274AFCu;
    // 0x274b00: 0x24061800  addiu       $a2, $zero, 0x1800 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987580u, 0x274AFCu, 0x274B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274B04u;
label_274b04:
    // 0x274b04: 0x1000fec4  b           . + 4 + (-0x13C << 2)
    ctx->pc = 0x274B04u;
    {
        const bool branch_taken_0x274b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274B04u;
        // 0x274b08: 0x3051ffff  andi        $s1, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x274b04) {
            ctx->pc = 0x274618u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_274618;
        }
    }
    ctx->pc = 0x274B0Cu;
label_274b0c:
    // 0x274b0c: 0x92860012  lbu         $a2, 0x12($s4)
    ctx->pc = 0x274b0cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 18)));
    // 0x274b10: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x274b10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x274b14: 0xc4410014  lwc1        $f1, 0x14($v0)
    ctx->pc = 0x274b14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x274b18: 0x92840011  lbu         $a0, 0x11($s4)
    ctx->pc = 0x274b18u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 17)));
    // 0x274b1c: 0x24a52380  addiu       $a1, $a1, 0x2380
    ctx->pc = 0x274b1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9088));
    // 0x274b20: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x274b20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x274b24: 0x663023  subu        $a2, $v1, $a2
    ctx->pc = 0x274b24u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x274b28: 0x3c02b30f  lui         $v0, 0xB30F
    ctx->pc = 0x274b28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)45839 << 16));
    // 0x274b2c: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x274b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x274b30: 0x34426353  ori         $v0, $v0, 0x6353
    ctx->pc = 0x274b30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25427);
    // 0x274b34: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x274b34u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x274b38: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x274b38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x274b3c: 0x663023  subu        $a2, $v1, $a2
    ctx->pc = 0x274b3cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x274b40: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x274b40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x274b44: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x274b44u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x274b48: 0x62200  sll         $a0, $a2, 8
    ctx->pc = 0x274b48u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x274b4c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x274b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x274b50: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x274b50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x274b54: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x274b54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x274b58: 0x9063008c  lbu         $v1, 0x8C($v1)
    ctx->pc = 0x274b58u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 140)));
    // 0x274b5c: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x274b5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x274b60: 0x31ebe  dsrl32      $v1, $v1, 26
    ctx->pc = 0x274b60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 26));
    // 0x274b64: 0x24640094  addiu       $a0, $v1, 0x94
    ctx->pc = 0x274b64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 148));
    // 0x274b68: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x274b68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x274b6c: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x274b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x274b70: 0x321c0  sll         $a0, $v1, 7
    ctx->pc = 0x274b70u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 7));
    // 0x274b74: 0x440018  mult        $zero, $v0, $a0
    ctx->pc = 0x274b74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x274b78: 0x41fc2  srl         $v1, $a0, 31
    ctx->pc = 0x274b78u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x274b7c: 0x0  nop
    ctx->pc = 0x274b7cu;
    // NOP
    // 0x274b80: 0x1010  mfhi        $v0
    ctx->pc = 0x274b80u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x274b84: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x274b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x274b88: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x274b88u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x274b8c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x274b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x274b90: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x274b90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x274b94: 0x0  nop
    ctx->pc = 0x274b94u;
    // NOP
    // 0x274b98: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x274b98u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x274b9c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x274b9cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x274ba0: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x274BA0u;
    {
        const bool branch_taken_0x274ba0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x274ba0) {
            ctx->pc = 0x274C00u;
            goto label_274c00;
        }
    }
    ctx->pc = 0x274BA8u;
    // 0x274ba8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x274ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x274bac: 0x92830000  lbu         $v1, 0x0($s4)
    ctx->pc = 0x274bacu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x274bb0: 0x90421819  lbu         $v0, 0x1819($v0)
    ctx->pc = 0x274bb0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571819u));
    // 0x274bb4: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x274BB4u;
    {
        const bool branch_taken_0x274bb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x274bb4) {
            ctx->pc = 0x274C00u;
            goto label_274c00;
        }
    }
    ctx->pc = 0x274BBCu;
    // 0x274bbc: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x274BBCu;
    SET_GPR_U32(ctx, 31, 0x274BC4u);
    ctx->pc = 0x274BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274BBCu;
    // 0x274bc0: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x274BBCu, 0x274BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274BC4u;
label_274bc4:
    // 0x274bc4: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x274bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x274bc8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x274bc8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x274bcc: 0x0  nop
    ctx->pc = 0x274bccu;
    // NOP
    // 0x274bd0: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x274bd0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x274bd4: 0x3c02433c  lui         $v0, 0x433C
    ctx->pc = 0x274bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17212 << 16));
    // 0x274bd8: 0xc4610030  lwc1        $f1, 0x30($v1)
    ctx->pc = 0x274bd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x274bdc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x274bdcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x274be0: 0x0  nop
    ctx->pc = 0x274be0u;
    // NOP
    // 0x274be4: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x274be4u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x274be8: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x274be8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x274bec: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x274becu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x274bf0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x274bf0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x274bf4: 0x44120000  mfc1        $s2, $f0
    ctx->pc = 0x274bf4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 18, bits); }
    // 0x274bf8: 0x1000fe99  b           . + 4 + (-0x167 << 2)
    ctx->pc = 0x274BF8u;
    {
        const bool branch_taken_0x274bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274BF8u;
        // 0x274bfc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274bf8) {
            ctx->pc = 0x274660u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_274660;
        }
    }
    ctx->pc = 0x274C00u;
label_274c00:
    // 0x274c00: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x274c00u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x274c04: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x274c04u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x274c08: 0x0  nop
    ctx->pc = 0x274c08u;
    // NOP
    // 0x274c0c: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x274C0Cu;
    {
        const bool branch_taken_0x274c0c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x274c0c) {
            ctx->pc = 0x274C1Cu;
            goto label_274c1c;
        }
    }
    ctx->pc = 0x274C14u;
    // 0x274c14: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x274C14u;
    {
        const bool branch_taken_0x274c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274C14u;
        // 0x274c18: 0x21023  negu        $v0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274c14) {
            ctx->pc = 0x274C24u;
            goto label_274c24;
        }
    }
    ctx->pc = 0x274C1Cu;
label_274c1c:
    // 0x274c1c: 0x21023  negu        $v0, $v0
    ctx->pc = 0x274c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x274c20: 0x21023  negu        $v0, $v0
    ctx->pc = 0x274c20u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_274c24:
    // 0x274c24: 0x441fe8d  bgez        $v0, . + 4 + (-0x173 << 2)
    ctx->pc = 0x274C24u;
    {
        const bool branch_taken_0x274c24 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x274C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274C24u;
        // 0x274c28: 0x29143  sra         $s2, $v0, 5 (Delay Slot)
        SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 2), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274c24) {
            ctx->pc = 0x27465Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_27465c;
        }
    }
    ctx->pc = 0x274C2Cu;
    // 0x274c2c: 0x2442001f  addiu       $v0, $v0, 0x1F
    ctx->pc = 0x274c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31));
    // 0x274c30: 0x29143  sra         $s2, $v0, 5
    ctx->pc = 0x274c30u;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 2), 5));
    // 0x274c34: 0x1000fe89  b           . + 4 + (-0x177 << 2)
    ctx->pc = 0x274C34u;
    {
        const bool branch_taken_0x274c34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x274c34) {
            ctx->pc = 0x27465Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_27465c;
        }
    }
    ctx->pc = 0x274C3Cu;
label_274c3c:
    // 0x274c3c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x274c3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x274c40: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x274c40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x274c44: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x274c44u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x274c48: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x274c48u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x274c4c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x274c4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x274c50: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x274c50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x274c54: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x274c54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x274c58: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x274c58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x274c5c: 0x3e00008  jr          $ra
    ctx->pc = 0x274C5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x274C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274C5Cu;
        // 0x274c60: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x274C5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x274C64u;
    // 0x274c64: 0x0  nop
    ctx->pc = 0x274c64u;
    // NOP
    // 0x274c68: 0x0  nop
    ctx->pc = 0x274c68u;
    // NOP
    // 0x274c6c: 0x0  nop
    ctx->pc = 0x274c6cu;
    // NOP
    ctx->pc = 0x274c70u;
}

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

// Function: sub_002055F0
// Address: 0x2055f0 - 0x205d70
void sub_002055F0_0x2055f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002055F0_0x2055f0");
#endif

    switch (ctx->pc) {
        case 0x205658u: goto label_205658;
        case 0x20567cu: goto label_20567c;
        case 0x205684u: goto label_205684;
        case 0x2056b8u: goto label_2056b8;
        case 0x2056d0u: goto label_2056d0;
        case 0x2056f8u: goto label_2056f8;
        case 0x205718u: goto label_205718;
        case 0x205754u: goto label_205754;
        case 0x205780u: goto label_205780;
        case 0x20578cu: goto label_20578c;
        case 0x205798u: goto label_205798;
        case 0x2057a4u: goto label_2057a4;
        case 0x2057f4u: goto label_2057f4;
        case 0x205800u: goto label_205800;
        case 0x20580cu: goto label_20580c;
        case 0x205818u: goto label_205818;
        case 0x205830u: goto label_205830;
        case 0x205838u: goto label_205838;
        case 0x205840u: goto label_205840;
        case 0x205880u: goto label_205880;
        case 0x2058a0u: goto label_2058a0;
        case 0x2058bcu: goto label_2058bc;
        case 0x2058e4u: goto label_2058e4;
        case 0x205900u: goto label_205900;
        case 0x205934u: goto label_205934;
        case 0x205960u: goto label_205960;
        case 0x20596cu: goto label_20596c;
        case 0x205978u: goto label_205978;
        case 0x205984u: goto label_205984;
        case 0x2059a0u: goto label_2059a0;
        case 0x205a34u: goto label_205a34;
        case 0x205a60u: goto label_205a60;
        case 0x205aa4u: goto label_205aa4;
        case 0x205af0u: goto label_205af0;
        case 0x205b90u: goto label_205b90;
        case 0x205cb0u: goto label_205cb0;
        case 0x205cdcu: goto label_205cdc;
        case 0x205d20u: goto label_205d20;
        default: break;
    }

    ctx->pc = 0x2055f0u;

    // 0x2055f0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x2055f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x2055f4: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x2055f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x2055f8: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x2055f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x2055fc: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x2055fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x205600: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x205600u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205604: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x205604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x205608: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x205608u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20560c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x20560cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x205610: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x205610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x205614: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x205614u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205618: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x205618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x20561c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x20561cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205620: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x205620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x205624: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x205624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x205628: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x205628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x20562c: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x20562cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x205630: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x205630u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x205634: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x205634u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x205638: 0x13c0007b  beqz        $fp, . + 4 + (0x7B << 2)
    ctx->pc = 0x205638u;
    {
        const bool branch_taken_0x205638 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x20563Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205638u;
        // 0x20563c: 0x46007586  mov.s       $f22, $f14 (Delay Slot)
        ctx->f[22] = FPU_MOV_S(ctx->f[14]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x205638) {
            ctx->pc = 0x205828u;
            goto label_205828;
        }
    }
    ctx->pc = 0x205640u;
    // 0x205640: 0x27a300c0  addiu       $v1, $sp, 0xC0
    ctx->pc = 0x205640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x205644: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x205644u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205648: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x205648u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x20564c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x20564cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x205650: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x205650u;
    {
        const bool branch_taken_0x205650 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x205654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205650u;
        // 0x205654: 0x46006d06  mov.s       $f20, $f13 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[13]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x205650) {
            ctx->pc = 0x205674u;
            goto label_205674;
        }
    }
    ctx->pc = 0x205658u;
label_205658:
    // 0x205658: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x205658u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x20565c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x20565cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x205660: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x205660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x205664: 0x0  nop
    ctx->pc = 0x205664u;
    // NOP
    // 0x205668: 0x0  nop
    ctx->pc = 0x205668u;
    // NOP
    // 0x20566c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20566Cu;
    {
        const bool branch_taken_0x20566c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20566c) {
            ctx->pc = 0x205658u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205658;
        }
    }
    ctx->pc = 0x205674u;
label_205674:
    // 0x205674: 0xc081390  jal         func_204E40
    ctx->pc = 0x205674u;
    SET_GPR_U32(ctx, 31, 0x20567Cu);
    ctx->pc = 0x205678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205674u;
    // 0x205678: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204E40u, 0x205674u, 0x20567Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20567Cu;
label_20567c:
    // 0x20567c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x20567cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205680: 0x3c0b02d  daddu       $s6, $fp, $zero
    ctx->pc = 0x205680u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_205684:
    // 0x205684: 0x8ed10000  lw          $s1, 0x0($s6)
    ctx->pc = 0x205684u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x205688: 0x12200049  beqz        $s1, . + 4 + (0x49 << 2)
    ctx->pc = 0x205688u;
    {
        const bool branch_taken_0x205688 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x205688) {
            ctx->pc = 0x2057B0u;
            goto label_2057b0;
        }
    }
    ctx->pc = 0x205690u;
    // 0x205690: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x205690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x205694: 0x2a2001a  div         $zero, $s5, $v0
    ctx->pc = 0x205694u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 21);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x205698: 0x8010  mfhi        $s0
    ctx->pc = 0x205698u;
    SET_GPR_U64(ctx, 16, ctx->hi);
    // 0x20569c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x20569cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2056a0: 0x0  nop
    ctx->pc = 0x2056a0u;
    // NOP
    // 0x2056a4: 0x46160032  c.eq.s      $f0, $f22
    ctx->pc = 0x2056a4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2056a8: 0x45030061  bc1tl       . + 4 + (0x61 << 2)
    ctx->pc = 0x2056A8u;
    {
        const bool branch_taken_0x2056a8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2056a8) {
            ctx->pc = 0x2056ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2056A8u;
            // 0x2056ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x205830u;
            goto label_205830;
        }
    }
    ctx->pc = 0x2056B0u;
    // 0x2056b0: 0x4616ad41  sub.s       $f21, $f21, $f22
    ctx->pc = 0x2056b0u;
    ctx->f[21] = FPU_SUB_S(ctx->f[21], ctx->f[22]);
    // 0x2056b4: 0x0  nop
    ctx->pc = 0x2056b4u;
    // NOP
label_2056b8:
    // 0x2056b8: 0x1220003b  beqz        $s1, . + 4 + (0x3B << 2)
    ctx->pc = 0x2056B8u;
    {
        const bool branch_taken_0x2056b8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2056b8) {
            ctx->pc = 0x2057A8u;
            goto label_2057a8;
        }
    }
    ctx->pc = 0x2056C0u;
    // 0x2056c0: 0x12400039  beqz        $s2, . + 4 + (0x39 << 2)
    ctx->pc = 0x2056C0u;
    {
        const bool branch_taken_0x2056c0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x2056c0) {
            ctx->pc = 0x2057A8u;
            goto label_2057a8;
        }
    }
    ctx->pc = 0x2056C8u;
    // 0x2056c8: 0xc0810a8  jal         func_2042A0
    ctx->pc = 0x2056C8u;
    SET_GPR_U32(ctx, 31, 0x2056D0u);
    ctx->pc = 0x2056CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2056C8u;
    // 0x2056cc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2042A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2042A0u, 0x2056C8u, 0x2056D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2056D0u;
label_2056d0:
    // 0x2056d0: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x2056d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2056d4: 0x10200034  beqz        $at, . + 4 + (0x34 << 2)
    ctx->pc = 0x2056D4u;
    {
        const bool branch_taken_0x2056d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2056d4) {
            ctx->pc = 0x2057A8u;
            goto label_2057a8;
        }
    }
    ctx->pc = 0x2056DCu;
    // 0x2056dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2056dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2056e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2056e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2056e4: 0x27a600d8  addiu       $a2, $sp, 0xD8
    ctx->pc = 0x2056e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x2056e8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2056e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2056ec: 0x27a800de  addiu       $t0, $sp, 0xDE
    ctx->pc = 0x2056ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 222));
    // 0x2056f0: 0xc0810cc  jal         func_204330
    ctx->pc = 0x2056F0u;
    SET_GPR_U32(ctx, 31, 0x2056F8u);
    ctx->pc = 0x2056F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2056F0u;
    // 0x2056f4: 0x27a900dc  addiu       $t1, $sp, 0xDC (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204330u, 0x2056F0u, 0x2056F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2056F8u;
label_2056f8:
    // 0x2056f8: 0x27a300b4  addiu       $v1, $sp, 0xB4
    ctx->pc = 0x2056f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x2056fc: 0xe4740000  swc1        $f20, 0x0($v1)
    ctx->pc = 0x2056fcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x205700: 0x97a300de  lhu         $v1, 0xDE($sp)
    ctx->pc = 0x205700u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 222)));
    // 0x205704: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x205704u;
    {
        const bool branch_taken_0x205704 = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x205708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205704u;
        // 0x205708: 0xe7b500b0  swc1        $f21, 0xB0($sp) (Delay Slot)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x205704) {
            ctx->pc = 0x205718u;
            goto label_205718;
        }
    }
    ctx->pc = 0x20570Cu;
    // 0x20570c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x20570cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x205710: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x205710u;
    {
        const bool branch_taken_0x205710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x205714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205710u;
        // 0x205714: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x205710) {
            ctx->pc = 0x205734u;
            goto label_205734;
        }
    }
    ctx->pc = 0x205718u;
label_205718:
    // 0x205718: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x205718u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x20571c: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x20571cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x205720: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x205720u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x205724: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x205724u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x205728: 0x0  nop
    ctx->pc = 0x205728u;
    // NOP
    // 0x20572c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x20572cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x205730: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x205730u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_205734:
    // 0x205734: 0x27a300b8  addiu       $v1, $sp, 0xB8
    ctx->pc = 0x205734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x205738: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x205738u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x20573c: 0x97a300dc  lhu         $v1, 0xDC($sp)
    ctx->pc = 0x20573cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x205740: 0x4620004  bltzl       $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x205740u;
    {
        const bool branch_taken_0x205740 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x205740) {
            ctx->pc = 0x205744u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x205740u;
            // 0x205744: 0x32042  srl         $a0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x205754u;
            goto label_205754;
        }
    }
    ctx->pc = 0x205748u;
    // 0x205748: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x205748u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20574c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x20574Cu;
    {
        const bool branch_taken_0x20574c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x205750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20574Cu;
        // 0x205750: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x20574c) {
            ctx->pc = 0x20576Cu;
            goto label_20576c;
        }
    }
    ctx->pc = 0x205754u;
label_205754:
    // 0x205754: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x205754u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x205758: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x205758u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x20575c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x20575cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x205760: 0x0  nop
    ctx->pc = 0x205760u;
    // NOP
    // 0x205764: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x205764u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x205768: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x205768u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_20576c:
    // 0x20576c: 0x27a300bc  addiu       $v1, $sp, 0xBC
    ctx->pc = 0x20576cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x205770: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x205770u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205774: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x205774u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x205778: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x205778u;
    SET_GPR_U32(ctx, 31, 0x205780u);
    ctx->pc = 0x20577Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205778u;
    // 0x20577c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x205778u, 0x205780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205780u;
label_205780:
    // 0x205780: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x205780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205784: 0xc079654  jal         func_1E5950
    ctx->pc = 0x205784u;
    SET_GPR_U32(ctx, 31, 0x20578Cu);
    ctx->pc = 0x205788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205784u;
    // 0x205788: 0x27a500b0  addiu       $a1, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5950u, 0x205784u, 0x20578Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20578Cu;
label_20578c:
    // 0x20578c: 0x8fa500d8  lw          $a1, 0xD8($sp)
    ctx->pc = 0x20578cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x205790: 0xc07939c  jal         func_1E4E70
    ctx->pc = 0x205790u;
    SET_GPR_U32(ctx, 31, 0x205798u);
    ctx->pc = 0x205794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205790u;
    // 0x205794: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4E70u, 0x205790u, 0x205798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205798u;
label_205798:
    // 0x205798: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x205798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20579c: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x20579Cu;
    SET_GPR_U32(ctx, 31, 0x2057A4u);
    ctx->pc = 0x2057A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20579Cu;
    // 0x2057a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x20579Cu, 0x2057A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2057A4u;
label_2057a4:
    // 0x2057a4: 0x0  nop
    ctx->pc = 0x2057a4u;
    // NOP
label_2057a8:
    // 0x2057a8: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x2057a8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x2057ac: 0x0  nop
    ctx->pc = 0x2057acu;
    // NOP
label_2057b0:
    // 0x2057b0: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x2057b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x2057b4: 0x34426667  ori         $v0, $v0, 0x6667
    ctx->pc = 0x2057b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x2057b8: 0x26d60004  addiu       $s6, $s6, 0x4
    ctx->pc = 0x2057b8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    // 0x2057bc: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2057bcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2057c0: 0x550018  mult        $zero, $v0, $s5
    ctx->pc = 0x2057c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2057c4: 0x151fc2  srl         $v1, $s5, 31
    ctx->pc = 0x2057c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 21), 31));
    // 0x2057c8: 0x0  nop
    ctx->pc = 0x2057c8u;
    // NOP
    // 0x2057cc: 0x1010  mfhi        $v0
    ctx->pc = 0x2057ccu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2057d0: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x2057d0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x2057d4: 0x43a821  addu        $s5, $v0, $v1
    ctx->pc = 0x2057d4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2057d8: 0x1ea0ffaa  bgtz        $s5, . + 4 + (-0x56 << 2)
    ctx->pc = 0x2057D8u;
    {
        const bool branch_taken_0x2057d8 = (GPR_S64(ctx, 21) > 0);
        if (branch_taken_0x2057d8) {
            ctx->pc = 0x205684u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205684;
        }
    }
    ctx->pc = 0x2057E0u;
    // 0x2057e0: 0x277082a  slt         $at, $s3, $s7
    ctx->pc = 0x2057e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x2057e4: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x2057E4u;
    {
        const bool branch_taken_0x2057e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2057e4) {
            ctx->pc = 0x205828u;
            goto label_205828;
        }
    }
    ctx->pc = 0x2057ECu;
    // 0x2057ec: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x2057ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x2057f0: 0x3c28021  addu        $s0, $fp, $v0
    ctx->pc = 0x2057f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
label_2057f4:
    // 0x2057f4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2057f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2057f8: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x2057F8u;
    SET_GPR_U32(ctx, 31, 0x205800u);
    ctx->pc = 0x2057FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2057F8u;
    // 0x2057fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x2057F8u, 0x205800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205800u;
label_205800:
    // 0x205800: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x205800u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x205804: 0xc079654  jal         func_1E5950
    ctx->pc = 0x205804u;
    SET_GPR_U32(ctx, 31, 0x20580Cu);
    ctx->pc = 0x205808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205804u;
    // 0x205808: 0x27a500c0  addiu       $a1, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5950u, 0x205804u, 0x20580Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20580Cu;
label_20580c:
    // 0x20580c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x20580cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x205810: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x205810u;
    SET_GPR_U32(ctx, 31, 0x205818u);
    ctx->pc = 0x205814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205810u;
    // 0x205814: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x205810u, 0x205818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205818u;
label_205818:
    // 0x205818: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x205818u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x20581c: 0x277102a  slt         $v0, $s3, $s7
    ctx->pc = 0x20581cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x205820: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x205820u;
    {
        const bool branch_taken_0x205820 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x205824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205820u;
        // 0x205824: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205820) {
            ctx->pc = 0x2057F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2057f4;
        }
    }
    ctx->pc = 0x205828u;
label_205828:
    // 0x205828: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x205828u;
    {
        const bool branch_taken_0x205828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20582Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205828u;
        // 0x20582c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205828) {
            ctx->pc = 0x205840u;
            goto label_205840;
        }
    }
    ctx->pc = 0x205830u;
label_205830:
    // 0x205830: 0xc0810b0  jal         func_2042C0
    ctx->pc = 0x205830u;
    SET_GPR_U32(ctx, 31, 0x205838u);
    ctx->pc = 0x205834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205830u;
    // 0x205834: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2042C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2042C0u, 0x205830u, 0x205838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205838u;
label_205838:
    // 0x205838: 0x1000ff9f  b           . + 4 + (-0x61 << 2)
    ctx->pc = 0x205838u;
    {
        const bool branch_taken_0x205838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20583Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205838u;
        // 0x20583c: 0x4600ad41  sub.s       $f21, $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x205838) {
            ctx->pc = 0x2056B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2056b8;
        }
    }
    ctx->pc = 0x205840u;
label_205840:
    // 0x205840: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x205840u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x205844: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x205844u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x205848: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x205848u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x20584c: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x20584cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x205850: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x205850u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x205854: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x205854u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x205858: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x205858u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x20585c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x20585cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x205860: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x205860u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x205864: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x205864u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x205868: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x205868u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20586c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x20586cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x205870: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x205870u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x205874: 0x3e00008  jr          $ra
    ctx->pc = 0x205874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x205878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205874u;
        // 0x205878: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x205874u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20587Cu;
    // 0x20587c: 0x0  nop
    ctx->pc = 0x20587cu;
    // NOP
label_205880:
    // 0x205880: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x205880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x205884: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x205884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x205888: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x205888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20588c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20588cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x205890: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x205890u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205894: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x205894u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205898: 0xc0790c0  jal         func_1E4300
    ctx->pc = 0x205898u;
    SET_GPR_U32(ctx, 31, 0x2058A0u);
    ctx->pc = 0x20589Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205898u;
    // 0x20589c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4300u, 0x205898u, 0x2058A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2058A0u;
label_2058a0:
    // 0x2058a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2058a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2058a4: 0x12000037  beqz        $s0, . + 4 + (0x37 << 2)
    ctx->pc = 0x2058A4u;
    {
        const bool branch_taken_0x2058a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2058a4) {
            ctx->pc = 0x205984u;
            goto label_205984;
        }
    }
    ctx->pc = 0x2058ACu;
    // 0x2058ac: 0x12400035  beqz        $s2, . + 4 + (0x35 << 2)
    ctx->pc = 0x2058ACu;
    {
        const bool branch_taken_0x2058ac = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x2058ac) {
            ctx->pc = 0x205984u;
            goto label_205984;
        }
    }
    ctx->pc = 0x2058B4u;
    // 0x2058b4: 0xc0810a8  jal         func_2042A0
    ctx->pc = 0x2058B4u;
    SET_GPR_U32(ctx, 31, 0x2058BCu);
    ctx->pc = 0x2058B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2058B4u;
    // 0x2058b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2042A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2042A0u, 0x2058B4u, 0x2058BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2058BCu;
label_2058bc:
    // 0x2058bc: 0x222082a  slt         $at, $s1, $v0
    ctx->pc = 0x2058bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2058c0: 0x10200030  beqz        $at, . + 4 + (0x30 << 2)
    ctx->pc = 0x2058C0u;
    {
        const bool branch_taken_0x2058c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2058c0) {
            ctx->pc = 0x205984u;
            goto label_205984;
        }
    }
    ctx->pc = 0x2058C8u;
    // 0x2058c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2058c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2058cc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2058ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2058d0: 0x27a60058  addiu       $a2, $sp, 0x58
    ctx->pc = 0x2058d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x2058d4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2058d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2058d8: 0x27a8005e  addiu       $t0, $sp, 0x5E
    ctx->pc = 0x2058d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 94));
    // 0x2058dc: 0xc0810cc  jal         func_204330
    ctx->pc = 0x2058DCu;
    SET_GPR_U32(ctx, 31, 0x2058E4u);
    ctx->pc = 0x2058E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2058DCu;
    // 0x2058e0: 0x27a9005c  addiu       $t1, $sp, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204330u, 0x2058DCu, 0x2058E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2058E4u;
label_2058e4:
    // 0x2058e4: 0x97a3005e  lhu         $v1, 0x5E($sp)
    ctx->pc = 0x2058e4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 94)));
    // 0x2058e8: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x2058e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x2058ec: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2058ECu;
    {
        const bool branch_taken_0x2058ec = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x2058F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2058ECu;
        // 0x2058f0: 0xafa00044  sw          $zero, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2058ec) {
            ctx->pc = 0x205900u;
            goto label_205900;
        }
    }
    ctx->pc = 0x2058F4u;
    // 0x2058f4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2058f4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2058f8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2058F8u;
    {
        const bool branch_taken_0x2058f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2058FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2058F8u;
        // 0x2058fc: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2058f8) {
            ctx->pc = 0x20591Cu;
            goto label_20591c;
        }
    }
    ctx->pc = 0x205900u;
label_205900:
    // 0x205900: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x205900u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x205904: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x205904u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x205908: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x205908u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x20590c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x20590cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x205910: 0x0  nop
    ctx->pc = 0x205910u;
    // NOP
    // 0x205914: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x205914u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x205918: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x205918u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_20591c:
    // 0x20591c: 0x97a3005c  lhu         $v1, 0x5C($sp)
    ctx->pc = 0x20591cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x205920: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x205920u;
    {
        const bool branch_taken_0x205920 = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x205924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205920u;
        // 0x205924: 0xe7a00048  swc1        $f0, 0x48($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x205920) {
            ctx->pc = 0x205934u;
            goto label_205934;
        }
    }
    ctx->pc = 0x205928u;
    // 0x205928: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x205928u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20592c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x20592Cu;
    {
        const bool branch_taken_0x20592c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x205930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20592Cu;
        // 0x205930: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x20592c) {
            ctx->pc = 0x205950u;
            goto label_205950;
        }
    }
    ctx->pc = 0x205934u;
label_205934:
    // 0x205934: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x205934u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x205938: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x205938u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x20593c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x20593cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x205940: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x205940u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x205944: 0x0  nop
    ctx->pc = 0x205944u;
    // NOP
    // 0x205948: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x205948u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x20594c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x20594cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_205950:
    // 0x205950: 0xe7a0004c  swc1        $f0, 0x4C($sp)
    ctx->pc = 0x205950u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x205954: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x205954u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205958: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x205958u;
    SET_GPR_U32(ctx, 31, 0x205960u);
    ctx->pc = 0x20595Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205958u;
    // 0x20595c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x205958u, 0x205960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205960u;
label_205960:
    // 0x205960: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x205960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205964: 0xc079654  jal         func_1E5950
    ctx->pc = 0x205964u;
    SET_GPR_U32(ctx, 31, 0x20596Cu);
    ctx->pc = 0x205968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205964u;
    // 0x205968: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5950u, 0x205964u, 0x20596Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20596Cu;
label_20596c:
    // 0x20596c: 0x8fa50058  lw          $a1, 0x58($sp)
    ctx->pc = 0x20596cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x205970: 0xc07939c  jal         func_1E4E70
    ctx->pc = 0x205970u;
    SET_GPR_U32(ctx, 31, 0x205978u);
    ctx->pc = 0x205974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205970u;
    // 0x205974: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4E70u, 0x205970u, 0x205978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205978u;
label_205978:
    // 0x205978: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x205978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20597c: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x20597Cu;
    SET_GPR_U32(ctx, 31, 0x205984u);
    ctx->pc = 0x205980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20597Cu;
    // 0x205980: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x20597Cu, 0x205984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205984u;
label_205984:
    // 0x205984: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x205984u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205988: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x205988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20598c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x20598cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x205990: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x205990u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x205994: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x205994u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x205998: 0x3e00008  jr          $ra
    ctx->pc = 0x205998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20599Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205998u;
        // 0x20599c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x205998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2059A0u;
label_2059a0:
    // 0x2059a0: 0x10800047  beqz        $a0, . + 4 + (0x47 << 2)
    ctx->pc = 0x2059A0u;
    {
        const bool branch_taken_0x2059a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2059a0) {
            ctx->pc = 0x205AC0u;
            goto label_205ac0;
        }
    }
    ctx->pc = 0x2059A8u;
    // 0x2059a8: 0xc7829cfc  lwc1        $f2, -0x6304($gp)
    ctx->pc = 0x2059a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941948)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2059ac: 0x3c034270  lui         $v1, 0x4270
    ctx->pc = 0x2059acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17008 << 16));
    // 0x2059b0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2059b0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2059b4: 0x0  nop
    ctx->pc = 0x2059b4u;
    // NOP
    // 0x2059b8: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x2059b8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2059bc: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x2059BCu;
    {
        const bool branch_taken_0x2059bc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2059bc) {
            ctx->pc = 0x2059E8u;
            goto label_2059e8;
        }
    }
    ctx->pc = 0x2059C4u;
    // 0x2059c4: 0x3c0342f0  lui         $v1, 0x42F0
    ctx->pc = 0x2059c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17136 << 16));
    // 0x2059c8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2059c8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2059cc: 0x0  nop
    ctx->pc = 0x2059ccu;
    // NOP
    // 0x2059d0: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x2059d0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x2059d4: 0x46010083  div.s       $f2, $f0, $f1
    ctx->pc = 0x2059d4u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x2059d8: 0x0  nop
    ctx->pc = 0x2059d8u;
    // NOP
    // 0x2059dc: 0x0  nop
    ctx->pc = 0x2059dcu;
    // NOP
    // 0x2059e0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2059E0u;
    {
        const bool branch_taken_0x2059e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2059e0) {
            ctx->pc = 0x2059F4u;
            goto label_2059f4;
        }
    }
    ctx->pc = 0x2059E8u;
label_2059e8:
    // 0x2059e8: 0x0  nop
    ctx->pc = 0x2059e8u;
    // NOP
    // 0x2059ec: 0x0  nop
    ctx->pc = 0x2059ecu;
    // NOP
    // 0x2059f0: 0x46011083  div.s       $f2, $f2, $f1
    ctx->pc = 0x2059f0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
label_2059f4:
    // 0x2059f4: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x2059f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x2059f8: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x2059f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x2059fc: 0xc4a36034  lwc1        $f3, 0x6034($a1)
    ctx->pc = 0x2059fcu;
    { uint32_t bits = FAST_READ32(0x3B6034u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x205a00: 0xc4616030  lwc1        $f1, 0x6030($v1)
    ctx->pc = 0x205a00u;
    { uint32_t bits = FAST_READ32(0x3B6030u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x205a04: 0x3c054f00  lui         $a1, 0x4F00
    ctx->pc = 0x205a04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20224 << 16));
    // 0x205a08: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x205a08u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x205a0c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x205a0cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x205a10: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x205a10u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x205a14: 0x0  nop
    ctx->pc = 0x205a14u;
    // NOP
    // 0x205a18: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x205a18u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x205a1c: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x205A1Cu;
    {
        const bool branch_taken_0x205a1c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x205a1c) {
            ctx->pc = 0x205A20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x205A1Cu;
            // 0x205a20: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x205A34u;
            goto label_205a34;
        }
    }
    ctx->pc = 0x205A24u;
    // 0x205a24: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x205a24u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x205a28: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x205a28u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x205a2c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x205A2Cu;
    {
        const bool branch_taken_0x205a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x205A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205A2Cu;
        // 0x205a30: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x205a2c) {
            ctx->pc = 0x205A4Cu;
            goto label_205a4c;
        }
    }
    ctx->pc = 0x205A34u;
label_205a34:
    // 0x205a34: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x205a34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x205a38: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x205a38u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x205a3c: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x205a3cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x205a40: 0x0  nop
    ctx->pc = 0x205a40u;
    // NOP
    // 0x205a44: 0xc33025  or          $a2, $a2, $v1
    ctx->pc = 0x205a44u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x205a48: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x205a48u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_205a4c:
    // 0x205a4c: 0x4c20004  bltzl       $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x205A4Cu;
    {
        const bool branch_taken_0x205a4c = (GPR_S64(ctx, 6) < 0);
        if (branch_taken_0x205a4c) {
            ctx->pc = 0x205A50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x205A4Cu;
            // 0x205a50: 0x62842  srl         $a1, $a2, 1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x205A60u;
            goto label_205a60;
        }
    }
    ctx->pc = 0x205A54u;
    // 0x205a54: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x205a54u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x205a58: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x205A58u;
    {
        const bool branch_taken_0x205a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x205A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205A58u;
        // 0x205a5c: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x205a58) {
            ctx->pc = 0x205A78u;
            goto label_205a78;
        }
    }
    ctx->pc = 0x205A60u;
label_205a60:
    // 0x205a60: 0x30c30001  andi        $v1, $a2, 0x1
    ctx->pc = 0x205a60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x205a64: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x205a64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x205a68: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x205a68u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x205a6c: 0x0  nop
    ctx->pc = 0x205a6cu;
    // NOP
    // 0x205a70: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x205a70u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x205a74: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x205a74u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_205a78:
    // 0x205a78: 0x46001840  add.s       $f1, $f3, $f0
    ctx->pc = 0x205a78u;
    ctx->f[1] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x205a7c: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x205a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x205a80: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x205a80u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x205a84: 0x0  nop
    ctx->pc = 0x205a84u;
    // NOP
    // 0x205a88: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x205a88u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x205a8c: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x205A8Cu;
    {
        const bool branch_taken_0x205a8c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x205a8c) {
            ctx->pc = 0x205A90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x205A8Cu;
            // 0x205a90: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x205AA4u;
            goto label_205aa4;
        }
    }
    ctx->pc = 0x205A94u;
    // 0x205a94: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x205a94u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x205a98: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x205a98u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x205a9c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x205A9Cu;
    {
        const bool branch_taken_0x205a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x205AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205A9Cu;
        // 0x205aa0: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x205a9c) {
            ctx->pc = 0x205ABCu;
            goto label_205abc;
        }
    }
    ctx->pc = 0x205AA4u;
label_205aa4:
    // 0x205aa4: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x205aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x205aa8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x205aa8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x205aac: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x205aacu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x205ab0: 0x0  nop
    ctx->pc = 0x205ab0u;
    // NOP
    // 0x205ab4: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x205ab4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x205ab8: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x205ab8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_205abc:
    // 0x205abc: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x205abcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
label_205ac0:
    // 0x205ac0: 0x3e00008  jr          $ra
    ctx->pc = 0x205AC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x205AC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x205AC8u;
    // 0x205ac8: 0x0  nop
    ctx->pc = 0x205ac8u;
    // NOP
    // 0x205acc: 0x0  nop
    ctx->pc = 0x205accu;
    // NOP
    // 0x205ad0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x205ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x205ad4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x205ad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x205ad8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x205ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x205adc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x205adcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205ae0: 0x1200001e  beqz        $s0, . + 4 + (0x1E << 2)
    ctx->pc = 0x205AE0u;
    {
        const bool branch_taken_0x205ae0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x205ae0) {
            ctx->pc = 0x205B5Cu;
            goto label_205b5c;
        }
    }
    ctx->pc = 0x205AE8u;
    // 0x205ae8: 0xc08175c  jal         func_205D70
    ctx->pc = 0x205AE8u;
    SET_GPR_U32(ctx, 31, 0x205AF0u);
    ctx->pc = 0x205D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x205D70u, 0x205AE8u, 0x205AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205AF0u;
label_205af0:
    // 0x205af0: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x205af0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x205af4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x205af4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x205af8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x205af8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x205afc: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x205AFCu;
    {
        const bool branch_taken_0x205afc = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x205B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205AFCu;
        // 0x205b00: 0x41883  sra         $v1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205afc) {
            ctx->pc = 0x205B0Cu;
            goto label_205b0c;
        }
    }
    ctx->pc = 0x205B04u;
    // 0x205b04: 0x24830003  addiu       $v1, $a0, 0x3
    ctx->pc = 0x205b04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
    // 0x205b08: 0x31883  sra         $v1, $v1, 2
    ctx->pc = 0x205b08u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 2));
label_205b0c:
    // 0x205b0c: 0x2463003c  addiu       $v1, $v1, 0x3C
    ctx->pc = 0x205b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 60));
    // 0x205b10: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x205b10u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x205b14: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x205b14u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x205b18: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x205b18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x205b1c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x205b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x205b20: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x205B20u;
    {
        const bool branch_taken_0x205b20 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x205B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205B20u;
        // 0x205b24: 0x41883  sra         $v1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205b20) {
            ctx->pc = 0x205B30u;
            goto label_205b30;
        }
    }
    ctx->pc = 0x205B28u;
    // 0x205b28: 0x24830003  addiu       $v1, $a0, 0x3
    ctx->pc = 0x205b28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
    // 0x205b2c: 0x31883  sra         $v1, $v1, 2
    ctx->pc = 0x205b2cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 2));
label_205b30:
    // 0x205b30: 0x2463003c  addiu       $v1, $v1, 0x3C
    ctx->pc = 0x205b30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 60));
    // 0x205b34: 0xa2030001  sb          $v1, 0x1($s0)
    ctx->pc = 0x205b34u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x205b38: 0x92040002  lbu         $a0, 0x2($s0)
    ctx->pc = 0x205b38u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x205b3c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x205b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x205b40: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x205b40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x205b44: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x205B44u;
    {
        const bool branch_taken_0x205b44 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x205B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205B44u;
        // 0x205b48: 0x41883  sra         $v1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205b44) {
            ctx->pc = 0x205B54u;
            goto label_205b54;
        }
    }
    ctx->pc = 0x205B4Cu;
    // 0x205b4c: 0x24830003  addiu       $v1, $a0, 0x3
    ctx->pc = 0x205b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
    // 0x205b50: 0x31883  sra         $v1, $v1, 2
    ctx->pc = 0x205b50u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 2));
label_205b54:
    // 0x205b54: 0x2463003c  addiu       $v1, $v1, 0x3C
    ctx->pc = 0x205b54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 60));
    // 0x205b58: 0xa2030002  sb          $v1, 0x2($s0)
    ctx->pc = 0x205b58u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 3));
label_205b5c:
    // 0x205b5c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x205b5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x205b60: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x205b60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x205b64: 0x3e00008  jr          $ra
    ctx->pc = 0x205B64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x205B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205B64u;
        // 0x205b68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x205B64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x205B6Cu;
    // 0x205b6c: 0x0  nop
    ctx->pc = 0x205b6cu;
    // NOP
    // 0x205b70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x205b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x205b74: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x205b74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x205b78: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x205b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x205b7c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x205b7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205b80: 0x1200001d  beqz        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x205B80u;
    {
        const bool branch_taken_0x205b80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x205b80) {
            ctx->pc = 0x205BF8u;
            goto label_205bf8;
        }
    }
    ctx->pc = 0x205B88u;
    // 0x205b88: 0xc08175c  jal         func_205D70
    ctx->pc = 0x205B88u;
    SET_GPR_U32(ctx, 31, 0x205B90u);
    ctx->pc = 0x205D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x205D70u, 0x205B88u, 0x205B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205B90u;
label_205b90:
    // 0x205b90: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x205b90u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x205b94: 0x3c035555  lui         $v1, 0x5555
    ctx->pc = 0x205b94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21845 << 16));
    // 0x205b98: 0x34655556  ori         $a1, $v1, 0x5556
    ctx->pc = 0x205b98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21846);
    // 0x205b9c: 0xa40018  mult        $zero, $a1, $a0
    ctx->pc = 0x205b9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x205ba0: 0x427c2  srl         $a0, $a0, 31
    ctx->pc = 0x205ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x205ba4: 0x0  nop
    ctx->pc = 0x205ba4u;
    // NOP
    // 0x205ba8: 0x1810  mfhi        $v1
    ctx->pc = 0x205ba8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x205bac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x205bacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x205bb0: 0x246300a0  addiu       $v1, $v1, 0xA0
    ctx->pc = 0x205bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 160));
    // 0x205bb4: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x205bb4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x205bb8: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x205bb8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x205bbc: 0xa30018  mult        $zero, $a1, $v1
    ctx->pc = 0x205bbcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x205bc0: 0x327c2  srl         $a0, $v1, 31
    ctx->pc = 0x205bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x205bc4: 0x0  nop
    ctx->pc = 0x205bc4u;
    // NOP
    // 0x205bc8: 0x1810  mfhi        $v1
    ctx->pc = 0x205bc8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x205bcc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x205bccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x205bd0: 0x246300a0  addiu       $v1, $v1, 0xA0
    ctx->pc = 0x205bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 160));
    // 0x205bd4: 0xa2030001  sb          $v1, 0x1($s0)
    ctx->pc = 0x205bd4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x205bd8: 0x92030002  lbu         $v1, 0x2($s0)
    ctx->pc = 0x205bd8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x205bdc: 0xa30018  mult        $zero, $a1, $v1
    ctx->pc = 0x205bdcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x205be0: 0x327c2  srl         $a0, $v1, 31
    ctx->pc = 0x205be0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x205be4: 0x0  nop
    ctx->pc = 0x205be4u;
    // NOP
    // 0x205be8: 0x1810  mfhi        $v1
    ctx->pc = 0x205be8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x205bec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x205becu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x205bf0: 0x246300a0  addiu       $v1, $v1, 0xA0
    ctx->pc = 0x205bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 160));
    // 0x205bf4: 0xa2030002  sb          $v1, 0x2($s0)
    ctx->pc = 0x205bf4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 3));
label_205bf8:
    // 0x205bf8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x205bf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x205bfc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x205bfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x205c00: 0x3e00008  jr          $ra
    ctx->pc = 0x205C00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x205C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205C00u;
        // 0x205c04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x205C00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x205C08u;
    // 0x205c08: 0x0  nop
    ctx->pc = 0x205c08u;
    // NOP
    // 0x205c0c: 0x0  nop
    ctx->pc = 0x205c0cu;
    // NOP
    // 0x205c10: 0x10800055  beqz        $a0, . + 4 + (0x55 << 2)
    ctx->pc = 0x205C10u;
    {
        const bool branch_taken_0x205c10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x205C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205C10u;
        // 0x205c14: 0x27bdfff0  addiu       $sp, $sp, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205c10) {
            ctx->pc = 0x205D68u;
            goto label_205d68;
        }
    }
    ctx->pc = 0x205C18u;
    // 0x205c18: 0x27a3000f  addiu       $v1, $sp, 0xF
    ctx->pc = 0x205c18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 15));
    // 0x205c1c: 0x10600047  beqz        $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x205C1Cu;
    {
        const bool branch_taken_0x205c1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x205c1c) {
            ctx->pc = 0x205D3Cu;
            goto label_205d3c;
        }
    }
    ctx->pc = 0x205C24u;
    // 0x205c24: 0xc7829cfc  lwc1        $f2, -0x6304($gp)
    ctx->pc = 0x205c24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941948)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x205c28: 0x3c034270  lui         $v1, 0x4270
    ctx->pc = 0x205c28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17008 << 16));
    // 0x205c2c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x205c2cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x205c30: 0x0  nop
    ctx->pc = 0x205c30u;
    // NOP
    // 0x205c34: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x205c34u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x205c38: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x205C38u;
    {
        const bool branch_taken_0x205c38 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x205c38) {
            ctx->pc = 0x205C64u;
            goto label_205c64;
        }
    }
    ctx->pc = 0x205C40u;
    // 0x205c40: 0x3c0342f0  lui         $v1, 0x42F0
    ctx->pc = 0x205c40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17136 << 16));
    // 0x205c44: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x205c44u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x205c48: 0x0  nop
    ctx->pc = 0x205c48u;
    // NOP
    // 0x205c4c: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x205c4cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x205c50: 0x46010083  div.s       $f2, $f0, $f1
    ctx->pc = 0x205c50u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x205c54: 0x0  nop
    ctx->pc = 0x205c54u;
    // NOP
    // 0x205c58: 0x0  nop
    ctx->pc = 0x205c58u;
    // NOP
    // 0x205c5c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x205C5Cu;
    {
        const bool branch_taken_0x205c5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x205c5c) {
            ctx->pc = 0x205C70u;
            goto label_205c70;
        }
    }
    ctx->pc = 0x205C64u;
label_205c64:
    // 0x205c64: 0x0  nop
    ctx->pc = 0x205c64u;
    // NOP
    // 0x205c68: 0x0  nop
    ctx->pc = 0x205c68u;
    // NOP
    // 0x205c6c: 0x46011083  div.s       $f2, $f2, $f1
    ctx->pc = 0x205c6cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
label_205c70:
    // 0x205c70: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x205c70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x205c74: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x205c74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x205c78: 0xc4a36034  lwc1        $f3, 0x6034($a1)
    ctx->pc = 0x205c78u;
    { uint32_t bits = FAST_READ32(0x3B6034u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x205c7c: 0xc4616030  lwc1        $f1, 0x6030($v1)
    ctx->pc = 0x205c7cu;
    { uint32_t bits = FAST_READ32(0x3B6030u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x205c80: 0x3c054f00  lui         $a1, 0x4F00
    ctx->pc = 0x205c80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20224 << 16));
    // 0x205c84: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x205c84u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x205c88: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x205c88u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x205c8c: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x205c8cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x205c90: 0x0  nop
    ctx->pc = 0x205c90u;
    // NOP
    // 0x205c94: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x205c94u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x205c98: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x205C98u;
    {
        const bool branch_taken_0x205c98 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x205c98) {
            ctx->pc = 0x205C9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x205C98u;
            // 0x205c9c: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x205CB0u;
            goto label_205cb0;
        }
    }
    ctx->pc = 0x205CA0u;
    // 0x205ca0: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x205ca0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x205ca4: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x205ca4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x205ca8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x205CA8u;
    {
        const bool branch_taken_0x205ca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x205CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205CA8u;
        // 0x205cac: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x205ca8) {
            ctx->pc = 0x205CC8u;
            goto label_205cc8;
        }
    }
    ctx->pc = 0x205CB0u;
label_205cb0:
    // 0x205cb0: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x205cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x205cb4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x205cb4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x205cb8: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x205cb8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x205cbc: 0x0  nop
    ctx->pc = 0x205cbcu;
    // NOP
    // 0x205cc0: 0xc33025  or          $a2, $a2, $v1
    ctx->pc = 0x205cc0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x205cc4: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x205cc4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_205cc8:
    // 0x205cc8: 0x4c20004  bltzl       $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x205CC8u;
    {
        const bool branch_taken_0x205cc8 = (GPR_S64(ctx, 6) < 0);
        if (branch_taken_0x205cc8) {
            ctx->pc = 0x205CCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x205CC8u;
            // 0x205ccc: 0x62842  srl         $a1, $a2, 1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x205CDCu;
            goto label_205cdc;
        }
    }
    ctx->pc = 0x205CD0u;
    // 0x205cd0: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x205cd0u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x205cd4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x205CD4u;
    {
        const bool branch_taken_0x205cd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x205CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205CD4u;
        // 0x205cd8: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x205cd4) {
            ctx->pc = 0x205CF4u;
            goto label_205cf4;
        }
    }
    ctx->pc = 0x205CDCu;
label_205cdc:
    // 0x205cdc: 0x30c30001  andi        $v1, $a2, 0x1
    ctx->pc = 0x205cdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x205ce0: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x205ce0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x205ce4: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x205ce4u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x205ce8: 0x0  nop
    ctx->pc = 0x205ce8u;
    // NOP
    // 0x205cec: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x205cecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x205cf0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x205cf0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_205cf4:
    // 0x205cf4: 0x46001840  add.s       $f1, $f3, $f0
    ctx->pc = 0x205cf4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x205cf8: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x205cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x205cfc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x205cfcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x205d00: 0x0  nop
    ctx->pc = 0x205d00u;
    // NOP
    // 0x205d04: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x205d04u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x205d08: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x205D08u;
    {
        const bool branch_taken_0x205d08 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x205d08) {
            ctx->pc = 0x205D0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x205D08u;
            // 0x205d0c: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x205D20u;
            goto label_205d20;
        }
    }
    ctx->pc = 0x205D10u;
    // 0x205d10: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x205d10u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x205d14: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x205d14u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x205d18: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x205D18u;
    {
        const bool branch_taken_0x205d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x205D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205D18u;
        // 0x205d1c: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x205d18) {
            ctx->pc = 0x205D38u;
            goto label_205d38;
        }
    }
    ctx->pc = 0x205D20u;
label_205d20:
    // 0x205d20: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x205d20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x205d24: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x205d24u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x205d28: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x205d28u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x205d2c: 0x0  nop
    ctx->pc = 0x205d2cu;
    // NOP
    // 0x205d30: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x205d30u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x205d34: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x205d34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_205d38:
    // 0x205d38: 0xa3a5000f  sb          $a1, 0xF($sp)
    ctx->pc = 0x205d38u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 15), (uint8_t)GPR_U32(ctx, 5));
label_205d3c:
    // 0x205d3c: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x205d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x205d40: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x205d40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x205d44: 0x9067602c  lbu         $a3, 0x602C($v1)
    ctx->pc = 0x205d44u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)FAST_READ8(0x3B602Cu));
    // 0x205d48: 0x90a6602d  lbu         $a2, 0x602D($a1)
    ctx->pc = 0x205d48u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x3B602Du));
    // 0x205d4c: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x205d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x205d50: 0xa0870000  sb          $a3, 0x0($a0)
    ctx->pc = 0x205d50u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x205d54: 0x9065602e  lbu         $a1, 0x602E($v1)
    ctx->pc = 0x205d54u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x3B602Eu));
    // 0x205d58: 0xa0860001  sb          $a2, 0x1($a0)
    ctx->pc = 0x205d58u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 6));
    // 0x205d5c: 0x93a3000f  lbu         $v1, 0xF($sp)
    ctx->pc = 0x205d5cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 15)));
    // 0x205d60: 0xa0850002  sb          $a1, 0x2($a0)
    ctx->pc = 0x205d60u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x205d64: 0xa0830003  sb          $v1, 0x3($a0)
    ctx->pc = 0x205d64u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 3));
label_205d68:
    // 0x205d68: 0x3e00008  jr          $ra
    ctx->pc = 0x205D68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x205D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205D68u;
        // 0x205d6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x205D68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x205D70u;
}

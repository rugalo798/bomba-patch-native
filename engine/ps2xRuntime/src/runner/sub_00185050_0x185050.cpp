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

// Function: sub_00185050
// Address: 0x185050 - 0x1854a0
void sub_00185050_0x185050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00185050_0x185050");
#endif

    switch (ctx->pc) {
        case 0x185070u: goto label_185070;
        case 0x18509cu: goto label_18509c;
        case 0x1850a4u: goto label_1850a4;
        case 0x1850b4u: goto label_1850b4;
        case 0x1850f4u: goto label_1850f4;
        case 0x18512cu: goto label_18512c;
        case 0x185190u: goto label_185190;
        case 0x1851acu: goto label_1851ac;
        case 0x1851d0u: goto label_1851d0;
        case 0x185218u: goto label_185218;
        case 0x185238u: goto label_185238;
        case 0x185244u: goto label_185244;
        case 0x1852f4u: goto label_1852f4;
        case 0x1852fcu: goto label_1852fc;
        case 0x185310u: goto label_185310;
        case 0x185318u: goto label_185318;
        case 0x185338u: goto label_185338;
        case 0x185340u: goto label_185340;
        case 0x18535cu: goto label_18535c;
        case 0x185364u: goto label_185364;
        case 0x185380u: goto label_185380;
        case 0x185388u: goto label_185388;
        case 0x1853a4u: goto label_1853a4;
        case 0x1853acu: goto label_1853ac;
        case 0x1853d4u: goto label_1853d4;
        case 0x185428u: goto label_185428;
        case 0x185434u: goto label_185434;
        case 0x18543cu: goto label_18543c;
        case 0x185448u: goto label_185448;
        case 0x185450u: goto label_185450;
        case 0x185464u: goto label_185464;
        case 0x18546cu: goto label_18546c;
        case 0x185484u: goto label_185484;
        default: break;
    }

    ctx->pc = 0x185050u;

    // 0x185050: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x185050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x185054: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x185054u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x185058: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x185058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x18505c: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x18505cu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x185060: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x185060u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x185064: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x185064u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x185068: 0xc05f4d0  jal         func_17D340
    ctx->pc = 0x185068u;
    SET_GPR_U32(ctx, 31, 0x185070u);
    ctx->pc = 0x18506Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x185068u;
    // 0x18506c: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D340u, 0x185068u, 0x185070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185070u;
label_185070:
    // 0x185070: 0x10400104  beqz        $v0, . + 4 + (0x104 << 2)
    ctx->pc = 0x185070u;
    {
        const bool branch_taken_0x185070 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x185070) {
            ctx->pc = 0x185484u;
            goto label_185484;
        }
    }
    ctx->pc = 0x185078u;
    // 0x185078: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x185078u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18507c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x18507cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x185080: 0x9042fb80  lbu         $v0, -0x480($v0)
    ctx->pc = 0x185080u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x4FFB80u));
    // 0x185084: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x185084u;
    {
        const bool branch_taken_0x185084 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x185084) {
            ctx->pc = 0x1850A4u;
            goto label_1850a4;
        }
    }
    ctx->pc = 0x18508Cu;
    // 0x18508c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x18508cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x185090: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x185090u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x185094: 0xc05f490  jal         func_17D240
    ctx->pc = 0x185094u;
    SET_GPR_U32(ctx, 31, 0x18509Cu);
    ctx->pc = 0x185098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x185094u;
    // 0x185098: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x185094u, 0x18509Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18509Cu;
label_18509c:
    // 0x18509c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x18509Cu;
    {
        const bool branch_taken_0x18509c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18509c) {
            ctx->pc = 0x1850B4u;
            goto label_1850b4;
        }
    }
    ctx->pc = 0x1850A4u;
label_1850a4:
    // 0x1850a4: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x1850a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1850a8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1850a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1850ac: 0xc05f490  jal         func_17D240
    ctx->pc = 0x1850ACu;
    SET_GPR_U32(ctx, 31, 0x1850B4u);
    ctx->pc = 0x1850B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1850ACu;
    // 0x1850b0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x1850ACu, 0x1850B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1850B4u;
label_1850b4:
    // 0x1850b4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1850b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1850b8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1850b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1850bc: 0x9463fb8a  lhu         $v1, -0x476($v1)
    ctx->pc = 0x1850bcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x4FFB8Au));
    // 0x1850c0: 0x106400f0  beq         $v1, $a0, . + 4 + (0xF0 << 2)
    ctx->pc = 0x1850C0u;
    {
        const bool branch_taken_0x1850c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1850c0) {
            ctx->pc = 0x185484u;
            goto label_185484;
        }
    }
    ctx->pc = 0x1850C8u;
    // 0x1850c8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1850c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1850cc: 0x4482b000  mtc1        $v0, $f22
    ctx->pc = 0x1850ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x1850d0: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x1850d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x1850d4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1850d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1850d8: 0x9442fb84  lhu         $v0, -0x47C($v0)
    ctx->pc = 0x1850d8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x4FFB84u));
    // 0x1850dc: 0x4600ad06  mov.s       $f20, $f21
    ctx->pc = 0x1850dcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[21]);
    // 0x1850e0: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1850E0u;
    {
        const bool branch_taken_0x1850e0 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1850E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1850E0u;
        // 0x1850e4: 0x4600b5c6  mov.s       $f23, $f22 (Delay Slot)
        ctx->f[23] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1850e0) {
            ctx->pc = 0x1850F4u;
            goto label_1850f4;
        }
    }
    ctx->pc = 0x1850E8u;
    // 0x1850e8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1850e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1850ec: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1850ECu;
    {
        const bool branch_taken_0x1850ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1850F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1850ECu;
        // 0x1850f0: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1850ec) {
            ctx->pc = 0x185110u;
            goto label_185110;
        }
    }
    ctx->pc = 0x1850F4u;
label_1850f4:
    // 0x1850f4: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1850f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1850f8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1850f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1850fc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1850fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x185100: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x185100u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x185104: 0x0  nop
    ctx->pc = 0x185104u;
    // NOP
    // 0x185108: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x185108u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x18510c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x18510cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_185110:
    // 0x185110: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x185110u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x185114: 0x9442fb86  lhu         $v0, -0x47A($v0)
    ctx->pc = 0x185114u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x4FFB86u));
    // 0x185118: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x185118u;
    {
        const bool branch_taken_0x185118 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x185118) {
            ctx->pc = 0x18512Cu;
            goto label_18512c;
        }
    }
    ctx->pc = 0x185120u;
    // 0x185120: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x185120u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x185124: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x185124u;
    {
        const bool branch_taken_0x185124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x185128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185124u;
        // 0x185128: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x185124) {
            ctx->pc = 0x185148u;
            goto label_185148;
        }
    }
    ctx->pc = 0x18512Cu;
label_18512c:
    // 0x18512c: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x18512cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x185130: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x185130u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x185134: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x185134u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x185138: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x185138u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18513c: 0x0  nop
    ctx->pc = 0x18513cu;
    // NOP
    // 0x185140: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x185140u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x185144: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x185144u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_185148:
    // 0x185148: 0x0  nop
    ctx->pc = 0x185148u;
    // NOP
    // 0x18514c: 0x0  nop
    ctx->pc = 0x18514cu;
    // NOP
    // 0x185150: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x185150u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x185154: 0x9443fb88  lhu         $v1, -0x478($v0)
    ctx->pc = 0x185154u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x4FFB88u));
    // 0x185158: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x185158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x18515c: 0x306300f0  andi        $v1, $v1, 0xF0
    ctx->pc = 0x18515cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)240);
    // 0x185160: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x185160u;
    {
        const bool branch_taken_0x185160 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x185164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185160u;
        // 0x185164: 0x46000883  div.s       $f2, $f1, $f0 (Delay Slot)
        { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x185160) {
            ctx->pc = 0x1851D0u;
            goto label_1851d0;
        }
    }
    ctx->pc = 0x185168u;
    // 0x185168: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x185168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x18516c: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x18516Cu;
    {
        const bool branch_taken_0x18516c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x18516c) {
            ctx->pc = 0x1851ACu;
            goto label_1851ac;
        }
    }
    ctx->pc = 0x185174u;
    // 0x185174: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x185174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x185178: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x185178u;
    {
        const bool branch_taken_0x185178 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x185178) {
            ctx->pc = 0x185190u;
            goto label_185190;
        }
    }
    ctx->pc = 0x185180u;
    // 0x185180: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x185180u;
    {
        const bool branch_taken_0x185180 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x185180) {
            ctx->pc = 0x1851E0u;
            goto label_1851e0;
        }
    }
    ctx->pc = 0x185188u;
    // 0x185188: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x185188u;
    {
        const bool branch_taken_0x185188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x185188) {
            ctx->pc = 0x1851E0u;
            goto label_1851e0;
        }
    }
    ctx->pc = 0x185190u;
label_185190:
    // 0x185190: 0x3c023e80  lui         $v0, 0x3E80
    ctx->pc = 0x185190u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16000 << 16));
    // 0x185194: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x185194u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x185198: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x185198u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18519c: 0x46001586  mov.s       $f22, $f2
    ctx->pc = 0x18519cu;
    ctx->f[22] = FPU_MOV_S(ctx->f[2]);
    // 0x1851a0: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x1851a0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x1851a4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1851A4u;
    {
        const bool branch_taken_0x1851a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1851A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1851A4u;
        // 0x1851a8: 0x46020d1d  msub.s      $f20, $f1, $f2 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[2]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1851a4) {
            ctx->pc = 0x1851E0u;
            goto label_1851e0;
        }
    }
    ctx->pc = 0x1851ACu;
label_1851ac:
    // 0x1851ac: 0x3c023e80  lui         $v0, 0x3E80
    ctx->pc = 0x1851acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16000 << 16));
    // 0x1851b0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1851b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1851b4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1851b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1851b8: 0x46001586  mov.s       $f22, $f2
    ctx->pc = 0x1851b8u;
    ctx->f[22] = FPU_MOV_S(ctx->f[2]);
    // 0x1851bc: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x1851bcu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x1851c0: 0x46020d5d  msub.s      $f21, $f1, $f2
    ctx->pc = 0x1851c0u;
    ctx->f[21] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[2]));
    // 0x1851c4: 0x460015c6  mov.s       $f23, $f2
    ctx->pc = 0x1851c4u;
    ctx->f[23] = FPU_MOV_S(ctx->f[2]);
    // 0x1851c8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1851C8u;
    {
        const bool branch_taken_0x1851c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1851CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1851C8u;
        // 0x1851cc: 0x4600ad06  mov.s       $f20, $f21 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1851c8) {
            ctx->pc = 0x1851E0u;
            goto label_1851e0;
        }
    }
    ctx->pc = 0x1851D0u;
label_1851d0:
    // 0x1851d0: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1851d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1851d4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1851d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1851d8: 0x0  nop
    ctx->pc = 0x1851d8u;
    // NOP
    // 0x1851dc: 0x46020502  mul.s       $f20, $f0, $f2
    ctx->pc = 0x1851dcu;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_1851e0:
    // 0x1851e0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1851e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1851e4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1851e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1851e8: 0xc461fb8c  lwc1        $f1, -0x474($v1)
    ctx->pc = 0x1851e8u;
    { uint32_t bits = FAST_READ32(0x4FFB8Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1851ec: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x1851ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1851f0: 0xc440fb90  lwc1        $f0, -0x470($v0)
    ctx->pc = 0x1851f0u;
    { uint32_t bits = FAST_READ32(0x4FFB90u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1851f4: 0x24052751  addiu       $a1, $zero, 0x2751
    ctx->pc = 0x1851f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10065));
    // 0x1851f8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1851f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1851fc: 0x4600bb86  mov.s       $f14, $f23
    ctx->pc = 0x1851fcu;
    ctx->f[14] = FPU_MOV_S(ctx->f[23]);
    // 0x185200: 0x4600b3c6  mov.s       $f15, $f22
    ctx->pc = 0x185200u;
    ctx->f[15] = FPU_MOV_S(ctx->f[22]);
    // 0x185204: 0x4601ad40  add.s       $f21, $f21, $f1
    ctx->pc = 0x185204u;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[1]);
    // 0x185208: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x185208u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x18520c: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x18520cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x185210: 0xc05f320  jal         func_17CC80
    ctx->pc = 0x185210u;
    SET_GPR_U32(ctx, 31, 0x185218u);
    ctx->pc = 0x185214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x185210u;
    // 0x185214: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CC80u, 0x185210u, 0x185218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185218u;
label_185218:
    // 0x185218: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x185218u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x18521c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x18521cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x185220: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x185220u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x185224: 0x24052751  addiu       $a1, $zero, 0x2751
    ctx->pc = 0x185224u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10065));
    // 0x185228: 0x4600bb86  mov.s       $f14, $f23
    ctx->pc = 0x185228u;
    ctx->f[14] = FPU_MOV_S(ctx->f[23]);
    // 0x18522c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x18522cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x185230: 0xc05f320  jal         func_17CC80
    ctx->pc = 0x185230u;
    SET_GPR_U32(ctx, 31, 0x185238u);
    ctx->pc = 0x185234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x185230u;
    // 0x185234: 0x4600b3c6  mov.s       $f15, $f22 (Delay Slot)
    ctx->f[15] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CC80u, 0x185230u, 0x185238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185238u;
label_185238:
    // 0x185238: 0x27a3002c  addiu       $v1, $sp, 0x2C
    ctx->pc = 0x185238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x18523c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x18523Cu;
    {
        const bool branch_taken_0x18523c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x185240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18523Cu;
        // 0x185240: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18523c) {
            ctx->pc = 0x185260u;
            goto label_185260;
        }
    }
    ctx->pc = 0x185244u;
label_185244:
    // 0x185244: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x185244u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x185248: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x185248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x18524c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x18524cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x185250: 0x0  nop
    ctx->pc = 0x185250u;
    // NOP
    // 0x185254: 0x0  nop
    ctx->pc = 0x185254u;
    // NOP
    // 0x185258: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x185258u;
    {
        const bool branch_taken_0x185258 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x185258) {
            ctx->pc = 0x185244u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_185244;
        }
    }
    ctx->pc = 0x185260u;
label_185260:
    // 0x185260: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x185260u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x185264: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x185264u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x185268: 0x904798a8  lbu         $a3, -0x6758($v0)
    ctx->pc = 0x185268u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)FAST_READ8(0x3798A8u));
    // 0x18526c: 0x906698a9  lbu         $a2, -0x6757($v1)
    ctx->pc = 0x18526cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x3798A9u));
    // 0x185270: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x185270u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x185274: 0xa3a70028  sb          $a3, 0x28($sp)
    ctx->pc = 0x185274u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 7));
    // 0x185278: 0x904598aa  lbu         $a1, -0x6756($v0)
    ctx->pc = 0x185278u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x3798AAu));
    // 0x18527c: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x18527cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x185280: 0x906498ab  lbu         $a0, -0x6755($v1)
    ctx->pc = 0x185280u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x3798ABu));
    // 0x185284: 0xa3a60029  sb          $a2, 0x29($sp)
    ctx->pc = 0x185284u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 41), (uint8_t)GPR_U32(ctx, 6));
    // 0x185288: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x185288u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18528c: 0x9442fb88  lhu         $v0, -0x478($v0)
    ctx->pc = 0x18528cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x4FFB88u));
    // 0x185290: 0x24030600  addiu       $v1, $zero, 0x600
    ctx->pc = 0x185290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1536));
    // 0x185294: 0xa3a4002b  sb          $a0, 0x2B($sp)
    ctx->pc = 0x185294u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 43), (uint8_t)GPR_U32(ctx, 4));
    // 0x185298: 0x30440f00  andi        $a0, $v0, 0xF00
    ctx->pc = 0x185298u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3840);
    // 0x18529c: 0x10830043  beq         $a0, $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x18529Cu;
    {
        const bool branch_taken_0x18529c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x1852A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18529Cu;
        // 0x1852a0: 0xa3a5002a  sb          $a1, 0x2A($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 42), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18529c) {
            ctx->pc = 0x1853ACu;
            goto label_1853ac;
        }
    }
    ctx->pc = 0x1852A4u;
    // 0x1852a4: 0x24020500  addiu       $v0, $zero, 0x500
    ctx->pc = 0x1852a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1280));
    // 0x1852a8: 0x10820037  beq         $a0, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x1852A8u;
    {
        const bool branch_taken_0x1852a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1852a8) {
            ctx->pc = 0x185388u;
            goto label_185388;
        }
    }
    ctx->pc = 0x1852B0u;
    // 0x1852b0: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x1852b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1852b4: 0x1082002b  beq         $a0, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x1852B4u;
    {
        const bool branch_taken_0x1852b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1852b4) {
            ctx->pc = 0x185364u;
            goto label_185364;
        }
    }
    ctx->pc = 0x1852BCu;
    // 0x1852bc: 0x24020300  addiu       $v0, $zero, 0x300
    ctx->pc = 0x1852bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
    // 0x1852c0: 0x1082001f  beq         $a0, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1852C0u;
    {
        const bool branch_taken_0x1852c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1852c0) {
            ctx->pc = 0x185340u;
            goto label_185340;
        }
    }
    ctx->pc = 0x1852C8u;
    // 0x1852c8: 0x24020200  addiu       $v0, $zero, 0x200
    ctx->pc = 0x1852c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1852cc: 0x10820012  beq         $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1852CCu;
    {
        const bool branch_taken_0x1852cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1852cc) {
            ctx->pc = 0x185318u;
            goto label_185318;
        }
    }
    ctx->pc = 0x1852D4u;
    // 0x1852d4: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x1852d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1852d8: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1852D8u;
    {
        const bool branch_taken_0x1852d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1852d8) {
            ctx->pc = 0x1852FCu;
            goto label_1852fc;
        }
    }
    ctx->pc = 0x1852E0u;
    // 0x1852e0: 0x27a4002c  addiu       $a0, $sp, 0x2C
    ctx->pc = 0x1852e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1852e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1852e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1852e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1852e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1852ec: 0xc066768  jal         func_199DA0
    ctx->pc = 0x1852ECu;
    SET_GPR_U32(ctx, 31, 0x1852F4u);
    ctx->pc = 0x1852F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1852ECu;
    // 0x1852f0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x199DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199DA0u, 0x1852ECu, 0x1852F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1852F4u;
label_1852f4:
    // 0x1852f4: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x1852F4u;
    {
        const bool branch_taken_0x1852f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1852f4) {
            ctx->pc = 0x1853D4u;
            goto label_1853d4;
        }
    }
    ctx->pc = 0x1852FCu;
label_1852fc:
    // 0x1852fc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1852fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x185300: 0x27a4002c  addiu       $a0, $sp, 0x2C
    ctx->pc = 0x185300u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x185304: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x185304u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185308: 0xc066768  jal         func_199DA0
    ctx->pc = 0x185308u;
    SET_GPR_U32(ctx, 31, 0x185310u);
    ctx->pc = 0x18530Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x185308u;
    // 0x18530c: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x199DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199DA0u, 0x185308u, 0x185310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185310u;
label_185310:
    // 0x185310: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x185310u;
    {
        const bool branch_taken_0x185310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x185310) {
            ctx->pc = 0x1853D4u;
            goto label_1853d4;
        }
    }
    ctx->pc = 0x185318u;
label_185318:
    // 0x185318: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x185318u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18531c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18531cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x185320: 0x9467fb86  lhu         $a3, -0x47A($v1)
    ctx->pc = 0x185320u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0x4FFB86u));
    // 0x185324: 0x27a4002c  addiu       $a0, $sp, 0x2C
    ctx->pc = 0x185324u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x185328: 0x9442fb84  lhu         $v0, -0x47C($v0)
    ctx->pc = 0x185328u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x4FFB84u));
    // 0x18532c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18532cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185330: 0xc066768  jal         func_199DA0
    ctx->pc = 0x185330u;
    SET_GPR_U32(ctx, 31, 0x185338u);
    ctx->pc = 0x185334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x185330u;
    // 0x185334: 0xe23023  subu        $a2, $a3, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x199DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199DA0u, 0x185330u, 0x185338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185338u;
label_185338:
    // 0x185338: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x185338u;
    {
        const bool branch_taken_0x185338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x185338) {
            ctx->pc = 0x1853D4u;
            goto label_1853d4;
        }
    }
    ctx->pc = 0x185340u;
label_185340:
    // 0x185340: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x185340u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x185344: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x185344u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x185348: 0x9466fb84  lhu         $a2, -0x47C($v1)
    ctx->pc = 0x185348u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0x4FFB84u));
    // 0x18534c: 0x27a4002c  addiu       $a0, $sp, 0x2C
    ctx->pc = 0x18534cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x185350: 0x9447fb86  lhu         $a3, -0x47A($v0)
    ctx->pc = 0x185350u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0x4FFB86u));
    // 0x185354: 0xc066768  jal         func_199DA0
    ctx->pc = 0x185354u;
    SET_GPR_U32(ctx, 31, 0x18535Cu);
    ctx->pc = 0x185358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x185354u;
    // 0x185358: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x199DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199DA0u, 0x185354u, 0x18535Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18535Cu;
label_18535c:
    // 0x18535c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x18535Cu;
    {
        const bool branch_taken_0x18535c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18535c) {
            ctx->pc = 0x1853D4u;
            goto label_1853d4;
        }
    }
    ctx->pc = 0x185364u;
label_185364:
    // 0x185364: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x185364u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x185368: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x185368u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18536c: 0x9466fb84  lhu         $a2, -0x47C($v1)
    ctx->pc = 0x18536cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0x4FFB84u));
    // 0x185370: 0x27a40028  addiu       $a0, $sp, 0x28
    ctx->pc = 0x185370u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x185374: 0x9447fb86  lhu         $a3, -0x47A($v0)
    ctx->pc = 0x185374u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0x4FFB86u));
    // 0x185378: 0xc066768  jal         func_199DA0
    ctx->pc = 0x185378u;
    SET_GPR_U32(ctx, 31, 0x185380u);
    ctx->pc = 0x18537Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x185378u;
    // 0x18537c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x199DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199DA0u, 0x185378u, 0x185380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185380u;
label_185380:
    // 0x185380: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x185380u;
    {
        const bool branch_taken_0x185380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x185380) {
            ctx->pc = 0x1853D4u;
            goto label_1853d4;
        }
    }
    ctx->pc = 0x185388u;
label_185388:
    // 0x185388: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x185388u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18538c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18538cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x185390: 0x9466fb84  lhu         $a2, -0x47C($v1)
    ctx->pc = 0x185390u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0x4FFB84u));
    // 0x185394: 0x27a4002c  addiu       $a0, $sp, 0x2C
    ctx->pc = 0x185394u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x185398: 0x9447fb86  lhu         $a3, -0x47A($v0)
    ctx->pc = 0x185398u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0x4FFB86u));
    // 0x18539c: 0xc066768  jal         func_199DA0
    ctx->pc = 0x18539Cu;
    SET_GPR_U32(ctx, 31, 0x1853A4u);
    ctx->pc = 0x1853A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18539Cu;
    // 0x1853a0: 0x27a50028  addiu       $a1, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x199DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199DA0u, 0x18539Cu, 0x1853A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1853A4u;
label_1853a4:
    // 0x1853a4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1853A4u;
    {
        const bool branch_taken_0x1853a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1853a4) {
            ctx->pc = 0x1853D4u;
            goto label_1853d4;
        }
    }
    ctx->pc = 0x1853ACu;
label_1853ac:
    // 0x1853ac: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1853acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1853b0: 0x9442fb84  lhu         $v0, -0x47C($v0)
    ctx->pc = 0x1853b0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x4FFB84u));
    // 0x1853b4: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x1853b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x1853b8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1853B8u;
    {
        const bool branch_taken_0x1853b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1853BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1853B8u;
        // 0x1853bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1853b8) {
            ctx->pc = 0x1853C4u;
            goto label_1853c4;
        }
    }
    ctx->pc = 0x1853C0u;
    // 0x1853c0: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x1853c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_1853c4:
    // 0x1853c4: 0x27a4002c  addiu       $a0, $sp, 0x2C
    ctx->pc = 0x1853c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1853c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1853c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1853cc: 0xc066768  jal         func_199DA0
    ctx->pc = 0x1853CCu;
    SET_GPR_U32(ctx, 31, 0x1853D4u);
    ctx->pc = 0x1853D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1853CCu;
    // 0x1853d0: 0x24070064  addiu       $a3, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x199DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199DA0u, 0x1853CCu, 0x1853D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1853D4u;
label_1853d4:
    // 0x1853d4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1853d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1853d8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1853d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1853dc: 0x9063fb80  lbu         $v1, -0x480($v1)
    ctx->pc = 0x1853dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x4FFB80u));
    // 0x1853e0: 0x14640028  bne         $v1, $a0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1853E0u;
    {
        const bool branch_taken_0x1853e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1853e0) {
            ctx->pc = 0x185484u;
            goto label_185484;
        }
    }
    ctx->pc = 0x1853E8u;
    // 0x1853e8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1853e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1853ec: 0x24043000  addiu       $a0, $zero, 0x3000
    ctx->pc = 0x1853ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12288));
    // 0x1853f0: 0x9463fb88  lhu         $v1, -0x478($v1)
    ctx->pc = 0x1853f0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x4FFB88u));
    // 0x1853f4: 0x3065f000  andi        $a1, $v1, 0xF000
    ctx->pc = 0x1853f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)61440);
    // 0x1853f8: 0x10a4001c  beq         $a1, $a0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1853F8u;
    {
        const bool branch_taken_0x1853f8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1853f8) {
            ctx->pc = 0x18546Cu;
            goto label_18546c;
        }
    }
    ctx->pc = 0x185400u;
    // 0x185400: 0x24032000  addiu       $v1, $zero, 0x2000
    ctx->pc = 0x185400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x185404: 0x10a30012  beq         $a1, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x185404u;
    {
        const bool branch_taken_0x185404 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x185404) {
            ctx->pc = 0x185450u;
            goto label_185450;
        }
    }
    ctx->pc = 0x18540Cu;
    // 0x18540c: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x18540cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x185410: 0x10a3000a  beq         $a1, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x185410u;
    {
        const bool branch_taken_0x185410 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x185410) {
            ctx->pc = 0x18543Cu;
            goto label_18543c;
        }
    }
    ctx->pc = 0x185418u;
    // 0x185418: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x185418u;
    {
        const bool branch_taken_0x185418 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x185418) {
            ctx->pc = 0x185428u;
            goto label_185428;
        }
    }
    ctx->pc = 0x185420u;
    // 0x185420: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x185420u;
    {
        const bool branch_taken_0x185420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x185420) {
            ctx->pc = 0x185484u;
            goto label_185484;
        }
    }
    ctx->pc = 0x185428u;
label_185428:
    // 0x185428: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x185428u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18542c: 0xc066708  jal         func_199C20
    ctx->pc = 0x18542Cu;
    SET_GPR_U32(ctx, 31, 0x185434u);
    ctx->pc = 0x185430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18542Cu;
    // 0x185430: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x199C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199C20u, 0x18542Cu, 0x185434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185434u;
label_185434:
    // 0x185434: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x185434u;
    {
        const bool branch_taken_0x185434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x185434) {
            ctx->pc = 0x185484u;
            goto label_185484;
        }
    }
    ctx->pc = 0x18543Cu;
label_18543c:
    // 0x18543c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18543cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185440: 0xc066708  jal         func_199C20
    ctx->pc = 0x185440u;
    SET_GPR_U32(ctx, 31, 0x185448u);
    ctx->pc = 0x185444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x185440u;
    // 0x185444: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x199C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199C20u, 0x185440u, 0x185448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185448u;
label_185448:
    // 0x185448: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x185448u;
    {
        const bool branch_taken_0x185448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x185448) {
            ctx->pc = 0x185484u;
            goto label_185484;
        }
    }
    ctx->pc = 0x185450u;
label_185450:
    // 0x185450: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x185450u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x185454: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x185454u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x185458: 0x9445fb86  lhu         $a1, -0x47A($v0)
    ctx->pc = 0x185458u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x4FFB86u));
    // 0x18545c: 0xc066708  jal         func_199C20
    ctx->pc = 0x18545Cu;
    SET_GPR_U32(ctx, 31, 0x185464u);
    ctx->pc = 0x185460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18545Cu;
    // 0x185460: 0x9464fb84  lhu         $a0, -0x47C($v1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4294966148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x199C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199C20u, 0x18545Cu, 0x185464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185464u;
label_185464:
    // 0x185464: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x185464u;
    {
        const bool branch_taken_0x185464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x185464) {
            ctx->pc = 0x185484u;
            goto label_185484;
        }
    }
    ctx->pc = 0x18546Cu;
label_18546c:
    // 0x18546c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18546cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x185470: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x185470u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x185474: 0x9465fb86  lhu         $a1, -0x47A($v1)
    ctx->pc = 0x185474u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x4FFB86u));
    // 0x185478: 0x9442fb84  lhu         $v0, -0x47C($v0)
    ctx->pc = 0x185478u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x4FFB84u));
    // 0x18547c: 0xc066708  jal         func_199C20
    ctx->pc = 0x18547Cu;
    SET_GPR_U32(ctx, 31, 0x185484u);
    ctx->pc = 0x185480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18547Cu;
    // 0x185480: 0xa22023  subu        $a0, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x199C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199C20u, 0x18547Cu, 0x185484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185484u;
label_185484:
    // 0x185484: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x185484u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x185488: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x185488u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x18548c: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x18548cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x185490: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x185490u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x185494: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x185494u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x185498: 0x3e00008  jr          $ra
    ctx->pc = 0x185498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18549Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185498u;
        // 0x18549c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x185498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1854A0u;
}

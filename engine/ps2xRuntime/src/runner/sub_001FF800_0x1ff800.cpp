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

// Function: sub_001FF800
// Address: 0x1ff800 - 0x1ffac0
void sub_001FF800_0x1ff800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FF800_0x1ff800");
#endif

    switch (ctx->pc) {
        case 0x1ff838u: goto label_1ff838;
        case 0x1ff8acu: goto label_1ff8ac;
        case 0x1ff8d0u: goto label_1ff8d0;
        case 0x1ff8d8u: goto label_1ff8d8;
        case 0x1ff8e4u: goto label_1ff8e4;
        case 0x1ff8ecu: goto label_1ff8ec;
        case 0x1ff8fcu: goto label_1ff8fc;
        case 0x1ff980u: goto label_1ff980;
        case 0x1ff9c0u: goto label_1ff9c0;
        case 0x1ffa0cu: goto label_1ffa0c;
        case 0x1ffa14u: goto label_1ffa14;
        case 0x1ffa1cu: goto label_1ffa1c;
        case 0x1ffa24u: goto label_1ffa24;
        case 0x1ffa2cu: goto label_1ffa2c;
        case 0x1ffa34u: goto label_1ffa34;
        case 0x1ffa3cu: goto label_1ffa3c;
        case 0x1ffab4u: goto label_1ffab4;
        default: break;
    }

    ctx->pc = 0x1ff800u;

    // 0x1ff800: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1ff800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1ff804: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1ff804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1ff808: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ff808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ff80c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ff80cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ff810: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1ff810u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff814: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ff814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ff818: 0x10c0002d  beqz        $a2, . + 4 + (0x2D << 2)
    ctx->pc = 0x1FF818u;
    {
        const bool branch_taken_0x1ff818 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF818u;
        // 0x1ff81c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff818) {
            ctx->pc = 0x1FF8D0u;
            goto label_1ff8d0;
        }
    }
    ctx->pc = 0x1FF820u;
    // 0x1ff820: 0x8f8380d8  lw          $v1, -0x7F28($gp)
    ctx->pc = 0x1ff820u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x1ff824: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x1ff824u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x1ff828: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1ff828u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff82c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ff82cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ff830: 0x8c422fd8  lw          $v0, 0x2FD8($v0)
    ctx->pc = 0x1ff830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12248)));
    // 0x1ff834: 0x512018  mult        $a0, $v0, $s1
    ctx->pc = 0x1ff834u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_1ff838:
    // 0x1ff838: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x1ff838u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ff83c: 0x0  nop
    ctx->pc = 0x1ff83cu;
    // NOP
    // 0x1ff840: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ff840u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ff844: 0x3c02461c  lui         $v0, 0x461C
    ctx->pc = 0x1ff844u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17948 << 16));
    // 0x1ff848: 0x34434000  ori         $v1, $v0, 0x4000
    ctx->pc = 0x1ff848u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x1ff84c: 0x24022710  addiu       $v0, $zero, 0x2710
    ctx->pc = 0x1ff84cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
    // 0x1ff850: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1ff850u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ff854: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1ff854u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1ff858: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1ff858u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ff85c: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x1ff85cu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x1ff860: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x1ff860u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1ff864: 0x46011002  mul.s       $f0, $f2, $f1
    ctx->pc = 0x1ff864u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1ff868: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ff868u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1ff86c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1ff86cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1ff870: 0x0  nop
    ctx->pc = 0x1ff870u;
    // NOP
    // 0x1ff874: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1ff874u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ff878: 0x1010  mfhi        $v0
    ctx->pc = 0x1ff878u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1ff87c: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1FF87Cu;
    {
        const bool branch_taken_0x1ff87c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ff87c) {
            ctx->pc = 0x1FF8ECu;
            goto label_1ff8ec;
        }
    }
    ctx->pc = 0x1FF884u;
    // 0x1ff884: 0x2841270f  slti        $at, $v0, 0x270F
    ctx->pc = 0x1ff884u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)9999) ? 1 : 0);
    // 0x1ff888: 0x10200018  beqz        $at, . + 4 + (0x18 << 2)
    ctx->pc = 0x1FF888u;
    {
        const bool branch_taken_0x1ff888 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ff888) {
            ctx->pc = 0x1FF8ECu;
            goto label_1ff8ec;
        }
    }
    ctx->pc = 0x1FF890u;
    // 0x1ff890: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ff890u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1ff894: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ff894u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ff898: 0x0  nop
    ctx->pc = 0x1ff898u;
    // NOP
    // 0x1ff89c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1ff89cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1ff8a0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ff8a0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1ff8a4: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1ff8a4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1ff8a8: 0x8f8480d8  lw          $a0, -0x7F28($gp)
    ctx->pc = 0x1ff8a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
label_1ff8ac:
    // 0x1ff8ac: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x1ff8acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x1ff8b0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff8b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff8b4: 0x8c642fd8  lw          $a0, 0x2FD8($v1)
    ctx->pc = 0x1ff8b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12248)));
    // 0x1ff8b8: 0x44182a  slt         $v1, $v0, $a0
    ctx->pc = 0x1ff8b8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1ff8bc: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1FF8BCu;
    {
        const bool branch_taken_0x1ff8bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ff8bc) {
            ctx->pc = 0x1FF8FCu;
            goto label_1ff8fc;
        }
    }
    ctx->pc = 0x1FF8C4u;
    // 0x1ff8c4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1ff8c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff8c8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1FF8C8u;
    {
        const bool branch_taken_0x1ff8c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF8C8u;
        // 0x1ff8cc: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff8c8) {
            ctx->pc = 0x1FF900u;
            goto label_1ff900;
        }
    }
    ctx->pc = 0x1FF8D0u;
label_1ff8d0:
    // 0x1ff8d0: 0xc08000c  jal         func_200030
    ctx->pc = 0x1FF8D0u;
    SET_GPR_U32(ctx, 31, 0x1FF8D8u);
    ctx->pc = 0x200030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200030u, 0x1FF8D0u, 0x1FF8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF8D8u;
label_1ff8d8:
    // 0x1ff8d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ff8d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff8dc: 0xc07fff0  jal         func_1FFFC0
    ctx->pc = 0x1FF8DCu;
    SET_GPR_U32(ctx, 31, 0x1FF8E4u);
    ctx->pc = 0x1FF8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF8DCu;
    // 0x1ff8e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFFC0u, 0x1FF8DCu, 0x1FF8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF8E4u;
label_1ff8e4:
    // 0x1ff8e4: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x1FF8E4u;
    {
        const bool branch_taken_0x1ff8e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF8E4u;
        // 0x1ff8e8: 0x512018  mult        $a0, $v0, $s1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff8e4) {
            ctx->pc = 0x1FF838u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ff838;
        }
    }
    ctx->pc = 0x1FF8ECu;
label_1ff8ec:
    // 0x1ff8ec: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ff8ecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1ff8f0: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1ff8f0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1ff8f4: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x1FF8F4u;
    {
        const bool branch_taken_0x1ff8f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF8F4u;
        // 0x1ff8f8: 0x8f8480d8  lw          $a0, -0x7F28($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff8f4) {
            ctx->pc = 0x1FF8ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ff8ac;
        }
    }
    ctx->pc = 0x1FF8FCu;
label_1ff8fc:
    // 0x1ff8fc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1ff8fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1ff900:
    // 0x1ff900: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ff900u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ff904: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ff904u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ff908: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ff908u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ff90c: 0x3e00008  jr          $ra
    ctx->pc = 0x1FF90Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FF910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF90Cu;
        // 0x1ff910: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FF90Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FF914u;
    // 0x1ff914: 0x0  nop
    ctx->pc = 0x1ff914u;
    // NOP
    // 0x1ff918: 0x0  nop
    ctx->pc = 0x1ff918u;
    // NOP
    // 0x1ff91c: 0x0  nop
    ctx->pc = 0x1ff91cu;
    // NOP
    // 0x1ff920: 0x84850034  lh          $a1, 0x34($a0)
    ctx->pc = 0x1ff920u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x1ff924: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x1ff924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1ff928: 0x10a3003a  beq         $a1, $v1, . + 4 + (0x3A << 2)
    ctx->pc = 0x1FF928u;
    {
        const bool branch_taken_0x1ff928 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ff928) {
            ctx->pc = 0x1FFA14u;
            goto label_1ffa14;
        }
    }
    ctx->pc = 0x1FF930u;
    // 0x1ff930: 0x9083004c  lbu         $v1, 0x4C($a0)
    ctx->pc = 0x1ff930u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x1ff934: 0x14600039  bnez        $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x1FF934u;
    {
        const bool branch_taken_0x1ff934 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ff934) {
            ctx->pc = 0x1FFA1Cu;
            goto label_1ffa1c;
        }
    }
    ctx->pc = 0x1FF93Cu;
    // 0x1ff93c: 0x90830051  lbu         $v1, 0x51($a0)
    ctx->pc = 0x1ff93cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 81)));
    // 0x1ff940: 0x14600038  bnez        $v1, . + 4 + (0x38 << 2)
    ctx->pc = 0x1FF940u;
    {
        const bool branch_taken_0x1ff940 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ff940) {
            ctx->pc = 0x1FFA24u;
            goto label_1ffa24;
        }
    }
    ctx->pc = 0x1FF948u;
    // 0x1ff948: 0x8f8380d8  lw          $v1, -0x7F28($gp)
    ctx->pc = 0x1ff948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x1ff94c: 0xc4820028  lwc1        $f2, 0x28($a0)
    ctx->pc = 0x1ff94cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1ff950: 0xc4800038  lwc1        $f0, 0x38($a0)
    ctx->pc = 0x1ff950u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ff954: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x1ff954u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ff958: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x1ff958u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x1ff95c: 0x0  nop
    ctx->pc = 0x1ff95cu;
    // NOP
    // 0x1ff960: 0x0  nop
    ctx->pc = 0x1ff960u;
    // NOP
    // 0x1ff964: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1ff964u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ff968: 0x45000030  bc1f        . + 4 + (0x30 << 2)
    ctx->pc = 0x1FF968u;
    {
        const bool branch_taken_0x1ff968 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ff968) {
            ctx->pc = 0x1FFA2Cu;
            goto label_1ffa2c;
        }
    }
    ctx->pc = 0x1FF970u;
    // 0x1ff970: 0x90830050  lbu         $v1, 0x50($a0)
    ctx->pc = 0x1ff970u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x1ff974: 0x1460002d  bnez        $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x1FF974u;
    {
        const bool branch_taken_0x1ff974 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ff974) {
            ctx->pc = 0x1FFA2Cu;
            goto label_1ffa2c;
        }
    }
    ctx->pc = 0x1FF97Cu;
    // 0x1ff97c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ff97cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ff980:
    // 0x1ff980: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1FF980u;
    {
        const bool branch_taken_0x1ff980 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ff980) {
            ctx->pc = 0x1FF9C0u;
            goto label_1ff9c0;
        }
    }
    ctx->pc = 0x1FF988u;
    // 0x1ff988: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x1ff988u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1ff98c: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x1ff98cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1ff990: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1ff990u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1ff994: 0x14600027  bnez        $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x1FF994u;
    {
        const bool branch_taken_0x1ff994 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ff994) {
            ctx->pc = 0x1FFA34u;
            goto label_1ffa34;
        }
    }
    ctx->pc = 0x1FF99Cu;
    // 0x1ff99c: 0x90a30001  lbu         $v1, 0x1($a1)
    ctx->pc = 0x1ff99cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x1ff9a0: 0x10600026  beqz        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x1FF9A0u;
    {
        const bool branch_taken_0x1ff9a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ff9a0) {
            ctx->pc = 0x1FFA3Cu;
            goto label_1ffa3c;
        }
    }
    ctx->pc = 0x1FF9A8u;
    // 0x1ff9a8: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1ff9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1ff9ac: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1ff9acu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ff9b0: 0x0  nop
    ctx->pc = 0x1ff9b0u;
    // NOP
    // 0x1ff9b4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ff9b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ff9b8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1FF9B8u;
    {
        const bool branch_taken_0x1ff9b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF9B8u;
        // 0x1ff9bc: 0xe4800038  swc1        $f0, 0x38($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 56), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff9b8) {
            ctx->pc = 0x1FFA0Cu;
            goto label_1ffa0c;
        }
    }
    ctx->pc = 0x1FF9C0u;
label_1ff9c0:
    // 0x1ff9c0: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x1ff9c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1ff9c4: 0xc4810038  lwc1        $f1, 0x38($a0)
    ctx->pc = 0x1ff9c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ff9c8: 0x90c50002  lbu         $a1, 0x2($a2)
    ctx->pc = 0x1ff9c8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x1ff9cc: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x1ff9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1ff9d0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1ff9d0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ff9d4: 0x0  nop
    ctx->pc = 0x1ff9d4u;
    // NOP
    // 0x1ff9d8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ff9d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ff9dc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1ff9dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ff9e0: 0x45010016  bc1t        . + 4 + (0x16 << 2)
    ctx->pc = 0x1FF9E0u;
    {
        const bool branch_taken_0x1ff9e0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ff9e0) {
            ctx->pc = 0x1FFA3Cu;
            goto label_1ffa3c;
        }
    }
    ctx->pc = 0x1FF9E8u;
    // 0x1ff9e8: 0x90c30001  lbu         $v1, 0x1($a2)
    ctx->pc = 0x1ff9e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x1ff9ec: 0x65082a  slt         $at, $v1, $a1
    ctx->pc = 0x1ff9ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1ff9f0: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x1FF9F0u;
    {
        const bool branch_taken_0x1ff9f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ff9f0) {
            ctx->pc = 0x1FFA3Cu;
            goto label_1ffa3c;
        }
    }
    ctx->pc = 0x1FF9F8u;
    // 0x1ff9f8: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1ff9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1ff9fc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1ff9fcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ffa00: 0x0  nop
    ctx->pc = 0x1ffa00u;
    // NOP
    // 0x1ffa04: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ffa04u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ffa08: 0xe4800038  swc1        $f0, 0x38($a0)
    ctx->pc = 0x1ffa08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 56), bits); }
label_1ffa0c:
    // 0x1ffa0c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1FFA0Cu;
    {
        const bool branch_taken_0x1ffa0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ffa0c) {
            ctx->pc = 0x1FFA3Cu;
            goto label_1ffa3c;
        }
    }
    ctx->pc = 0x1FFA14u;
label_1ffa14:
    // 0x1ffa14: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x1FFA14u;
    {
        const bool branch_taken_0x1ffa14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FFA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFA14u;
        // 0x1ffa18: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffa14) {
            ctx->pc = 0x1FF980u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ff980;
        }
    }
    ctx->pc = 0x1FFA1Cu;
label_1ffa1c:
    // 0x1ffa1c: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x1FFA1Cu;
    {
        const bool branch_taken_0x1ffa1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FFA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFA1Cu;
        // 0x1ffa20: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffa1c) {
            ctx->pc = 0x1FF980u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ff980;
        }
    }
    ctx->pc = 0x1FFA24u;
label_1ffa24:
    // 0x1ffa24: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x1FFA24u;
    {
        const bool branch_taken_0x1ffa24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FFA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFA24u;
        // 0x1ffa28: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffa24) {
            ctx->pc = 0x1FF980u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ff980;
        }
    }
    ctx->pc = 0x1FFA2Cu;
label_1ffa2c:
    // 0x1ffa2c: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x1FFA2Cu;
    {
        const bool branch_taken_0x1ffa2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FFA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFA2Cu;
        // 0x1ffa30: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffa2c) {
            ctx->pc = 0x1FF980u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ff980;
        }
    }
    ctx->pc = 0x1FFA34u;
label_1ffa34:
    // 0x1ffa34: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x1FFA34u;
    {
        const bool branch_taken_0x1ffa34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FFA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFA34u;
        // 0x1ffa38: 0xac800038  sw          $zero, 0x38($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffa34) {
            ctx->pc = 0x1FFA0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ffa0c;
        }
    }
    ctx->pc = 0x1FFA3Cu;
label_1ffa3c:
    // 0x1ffa3c: 0x3e00008  jr          $ra
    ctx->pc = 0x1FFA3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FFA3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FFA44u;
    // 0x1ffa44: 0x0  nop
    ctx->pc = 0x1ffa44u;
    // NOP
    // 0x1ffa48: 0x0  nop
    ctx->pc = 0x1ffa48u;
    // NOP
    // 0x1ffa4c: 0x0  nop
    ctx->pc = 0x1ffa4cu;
    // NOP
    // 0x1ffa50: 0x84830034  lh          $v1, 0x34($a0)
    ctx->pc = 0x1ffa50u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x1ffa54: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x1ffa54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1ffa58: 0x50620017  beql        $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1FFA58u;
    {
        const bool branch_taken_0x1ffa58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ffa58) {
            ctx->pc = 0x1FFA5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FFA58u;
            // 0x1ffa5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FFAB8u;
            goto label_1ffab8;
        }
    }
    ctx->pc = 0x1FFA60u;
    // 0x1ffa60: 0x9082004c  lbu         $v0, 0x4C($a0)
    ctx->pc = 0x1ffa60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x1ffa64: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x1FFA64u;
    {
        const bool branch_taken_0x1ffa64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ffa64) {
            ctx->pc = 0x1FFA68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FFA64u;
            // 0x1ffa68: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FFAB8u;
            goto label_1ffab8;
        }
    }
    ctx->pc = 0x1FFA6Cu;
    // 0x1ffa6c: 0x90820051  lbu         $v0, 0x51($a0)
    ctx->pc = 0x1ffa6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 81)));
    // 0x1ffa70: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x1FFA70u;
    {
        const bool branch_taken_0x1ffa70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ffa70) {
            ctx->pc = 0x1FFA74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FFA70u;
            // 0x1ffa74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FFAB8u;
            goto label_1ffab8;
        }
    }
    ctx->pc = 0x1FFA78u;
    // 0x1ffa78: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x1ffa78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x1ffa7c: 0xc4820028  lwc1        $f2, 0x28($a0)
    ctx->pc = 0x1ffa7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1ffa80: 0xc4800038  lwc1        $f0, 0x38($a0)
    ctx->pc = 0x1ffa80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ffa84: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x1ffa84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ffa88: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x1ffa88u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x1ffa8c: 0x0  nop
    ctx->pc = 0x1ffa8cu;
    // NOP
    // 0x1ffa90: 0x0  nop
    ctx->pc = 0x1ffa90u;
    // NOP
    // 0x1ffa94: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1ffa94u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ffa98: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x1FFA98u;
    {
        const bool branch_taken_0x1ffa98 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ffa98) {
            ctx->pc = 0x1FFAB4u;
            goto label_1ffab4;
        }
    }
    ctx->pc = 0x1FFAA0u;
    // 0x1ffaa0: 0x90820050  lbu         $v0, 0x50($a0)
    ctx->pc = 0x1ffaa0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x1ffaa4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FFAA4u;
    {
        const bool branch_taken_0x1ffaa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ffaa4) {
            ctx->pc = 0x1FFAB4u;
            goto label_1ffab4;
        }
    }
    ctx->pc = 0x1FFAACu;
    // 0x1ffaac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1FFAACu;
    {
        const bool branch_taken_0x1ffaac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FFAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFAACu;
        // 0x1ffab0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffaac) {
            ctx->pc = 0x1FFAB8u;
            goto label_1ffab8;
        }
    }
    ctx->pc = 0x1FFAB4u;
label_1ffab4:
    // 0x1ffab4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ffab4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ffab8:
    // 0x1ffab8: 0x3e00008  jr          $ra
    ctx->pc = 0x1FFAB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FFAB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FFAC0u;
}

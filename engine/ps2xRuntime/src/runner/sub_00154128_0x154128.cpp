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

// Function: sub_00154128
// Address: 0x154128 - 0x1542b0
void sub_00154128_0x154128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00154128_0x154128");
#endif

    switch (ctx->pc) {
        case 0x1541a0u: goto label_1541a0;
        case 0x154280u: goto label_154280;
        default: break;
    }

    ctx->pc = 0x154128u;

    // 0x154128: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x154128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x15412c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x15412cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x154130: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x154130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x154134: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x154134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x154138: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x154138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x15413c: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x15413cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
    // 0x154140: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x154140u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154144: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x154144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
    // 0x154148: 0x26d40048  addiu       $s4, $s6, 0x48
    ctx->pc = 0x154148u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 22), 72));
    // 0x15414c: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x15414cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x154150: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x154150u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x154154: 0xffb70048  sd          $s7, 0x48($sp)
    ctx->pc = 0x154154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 23));
    // 0x154158: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x154158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x15415c: 0x8e910010  lw          $s1, 0x10($s4)
    ctx->pc = 0x15415cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x154160: 0x8e920028  lw          $s2, 0x28($s4)
    ctx->pc = 0x154160u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
    // 0x154164: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x154164u;
    {
        const bool branch_taken_0x154164 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x154164) {
            ctx->pc = 0x154168u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x154164u;
            // 0x154168: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x15416Cu;
            goto label_15416c;
        }
    }
    ctx->pc = 0x15416Cu;
label_15416c:
    // 0x15416c: 0x2519021  addu        $s2, $s2, $s1
    ctx->pc = 0x15416cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x154170: 0x8ec20044  lw          $v0, 0x44($s6)
    ctx->pc = 0x154170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 68)));
    // 0x154174: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x154174u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x154178: 0x8ed70040  lw          $s7, 0x40($s6)
    ctx->pc = 0x154178u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 64)));
    // 0x15417c: 0x251001a  div         $zero, $s2, $s1
    ctx->pc = 0x15417cu;
    { int32_t divisor = GPR_S32(ctx, 17);    int32_t dividend = GPR_S32(ctx, 18);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x154180: 0x8ec40008  lw          $a0, 0x8($s6)
    ctx->pc = 0x154180u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x154184: 0x8e9e0014  lw          $fp, 0x14($s4)
    ctx->pc = 0x154184u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x154188: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x154188u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x15418c: 0x8e93000c  lw          $s3, 0xC($s4)
    ctx->pc = 0x15418cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x154190: 0x8010  mfhi        $s0
    ctx->pc = 0x154190u;
    SET_GPR_U64(ctx, 16, ctx->hi);
    // 0x154194: 0x9012  mflo        $s2
    ctx->pc = 0x154194u;
    SET_GPR_U64(ctx, 18, ctx->lo);
    // 0x154198: 0xc059552  jal         func_165548
    ctx->pc = 0x154198u;
    SET_GPR_U32(ctx, 31, 0x1541A0u);
    ctx->pc = 0x15419Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154198u;
    // 0x15419c: 0x8e950020  lw          $s5, 0x20($s4) (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165548u, 0x154198u, 0x1541A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1541A0u;
label_1541a0:
    // 0x1541a0: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x1541a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x1541a4: 0x2308023  subu        $s0, $s1, $s0
    ctx->pc = 0x1541a4u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x1541a8: 0x518818  mult        $s1, $v0, $s1
    ctx->pc = 0x1541a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x1541ac: 0x2439018  mult        $s2, $s2, $v1
    ctx->pc = 0x1541acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
    // 0x1541b0: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x1541b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x1541b4: 0x70539818  mult1       $s3, $v0, $s3
    ctx->pc = 0x1541b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 19, (int32_t)result); }
    // 0x1541b8: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1541B8u;
    {
        const bool branch_taken_0x1541b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1541b8) {
            ctx->pc = 0x1541BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1541B8u;
            // 0x1541bc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1541C0u;
            goto label_1541c0;
        }
    }
    ctx->pc = 0x1541C0u;
label_1541c0:
    // 0x1541c0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1541c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1541c4: 0x223001a  div         $zero, $s1, $v1
    ctx->pc = 0x1541c4u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 17);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1541c8: 0x52102a  slt         $v0, $v0, $s2
    ctx->pc = 0x1541c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1541cc: 0xaed30094  sw          $s3, 0x94($s6)
    ctx->pc = 0x1541ccu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 148), GPR_U32(ctx, 19));
    // 0x1541d0: 0x8812  mflo        $s1
    ctx->pc = 0x1541d0u;
    SET_GPR_U64(ctx, 17, ctx->lo);
    // 0x1541d4: 0x2308023  subu        $s0, $s1, $s0
    ctx->pc = 0x1541d4u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x1541d8: 0x222800b  movn        $s0, $s1, $v0
    ctx->pc = 0x1541d8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 17));
    // 0x1541dc: 0x2b0a821  addu        $s5, $s5, $s0
    ctx->pc = 0x1541dcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x1541e0: 0xaed00090  sw          $s0, 0x90($s6)
    ctx->pc = 0x1541e0u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 144), GPR_U32(ctx, 16));
    // 0x1541e4: 0x2b7102a  slt         $v0, $s5, $s7
    ctx->pc = 0x1541e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x1541e8: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1541E8u;
    {
        const bool branch_taken_0x1541e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1541ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1541E8u;
        // 0x1541ec: 0x2b7a823  subu        $s5, $s5, $s7 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 23)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1541e8) {
            ctx->pc = 0x154280u;
            goto label_154280;
        }
    }
    ctx->pc = 0x1541F0u;
    // 0x1541f0: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1541f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1541f4: 0x10440004  beq         $v0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1541F4u;
    {
        const bool branch_taken_0x1541f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x1541F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1541F4u;
        // 0x1541f8: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1541f4) {
            ctx->pc = 0x154208u;
            goto label_154208;
        }
    }
    ctx->pc = 0x1541FCu;
    // 0x1541fc: 0x8ec200e8  lw          $v0, 0xE8($s6)
    ctx->pc = 0x1541fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 232)));
    // 0x154200: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x154200u;
    {
        const bool branch_taken_0x154200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x154204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154200u;
        // 0x154204: 0xdfbe0050  ld          $fp, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154200) {
            ctx->pc = 0x154248u;
            goto label_154248;
        }
    }
    ctx->pc = 0x154208u;
label_154208:
    // 0x154208: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x154208u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x15420c: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x15420cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154210: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x154210u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x154214: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x154214u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154218: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x154218u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x15421c: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x15421cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x154220: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x154220u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x154224: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x154224u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x154228: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x154228u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15422c: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x15422cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x154230: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x154230u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x154234: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x154234u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x154238: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x154238u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x15423c: 0x8055026  j           func_154098
    ctx->pc = 0x15423Cu;
    ctx->pc = 0x154240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15423Cu;
    // 0x154240: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x154098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x154098u, 0x15423Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x154244u;
    // 0x154244: 0x0  nop
    ctx->pc = 0x154244u;
    // NOP
label_154248:
    // 0x154248: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x154248u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15424c: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x15424cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x154250: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x154250u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154254: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x154254u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x154258: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x154258u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15425c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x15425cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x154260: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x154260u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x154264: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x154264u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x154268: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x154268u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15426c: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x15426cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x154270: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x154270u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x154274: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x154274u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x154278: 0x8055042  j           func_154108
    ctx->pc = 0x154278u;
    ctx->pc = 0x15427Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154278u;
    // 0x15427c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x154108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x154108u, 0x154278u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x154280u;
label_154280:
    // 0x154280: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x154280u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x154284: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x154284u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x154288: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x154288u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15428c: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x15428cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x154290: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x154290u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x154294: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x154294u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x154298: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x154298u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15429c: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x15429cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1542a0: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x1542a0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1542a4: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x1542a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1542a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1542A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1542ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1542A8u;
        // 0x1542ac: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1542A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1542B0u;
}

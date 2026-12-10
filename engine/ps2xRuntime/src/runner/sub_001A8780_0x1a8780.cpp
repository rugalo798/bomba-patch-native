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

// Function: sub_001A8780
// Address: 0x1a8780 - 0x1a88a0
void sub_001A8780_0x1a8780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A8780_0x1a8780");
#endif

    switch (ctx->pc) {
        case 0x1a87a8u: goto label_1a87a8;
        case 0x1a87b8u: goto label_1a87b8;
        case 0x1a87f0u: goto label_1a87f0;
        case 0x1a8800u: goto label_1a8800;
        case 0x1a8864u: goto label_1a8864;
        case 0x1a886cu: goto label_1a886c;
        case 0x1a8878u: goto label_1a8878;
        case 0x1a8880u: goto label_1a8880;
        default: break;
    }

    ctx->pc = 0x1a8780u;

    // 0x1a8780: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1a8780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1a8784: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1a8784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1a8788: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a8788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a878c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a878cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a8790: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1a8790u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8794: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a8794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a8798: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x1a8798u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a879c: 0x8c910010  lw          $s1, 0x10($a0)
    ctx->pc = 0x1a879cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1a87a0: 0xc06a228  jal         func_1A88A0
    ctx->pc = 0x1A87A0u;
    SET_GPR_U32(ctx, 31, 0x1A87A8u);
    ctx->pc = 0x1A87A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A87A0u;
    // 0x1a87a4: 0x244523f0  addiu       $a1, $v0, 0x23F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 9200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A88A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A88A0u, 0x1A87A0u, 0x1A87A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A87A8u;
label_1a87a8:
    // 0x1a87a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a87a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a87ac: 0x24050067  addiu       $a1, $zero, 0x67
    ctx->pc = 0x1a87acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    // 0x1a87b0: 0xc05e4dc  jal         func_179370
    ctx->pc = 0x1A87B0u;
    SET_GPR_U32(ctx, 31, 0x1A87B8u);
    ctx->pc = 0x1A87B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A87B0u;
    // 0x1a87b4: 0x240604b0  addiu       $a2, $zero, 0x4B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179370u, 0x1A87B0u, 0x1A87B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A87B8u;
label_1a87b8:
    // 0x1a87b8: 0x92420037  lbu         $v0, 0x37($s2)
    ctx->pc = 0x1a87b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 55)));
    // 0x1a87bc: 0x5040002b  beql        $v0, $zero, . + 4 + (0x2B << 2)
    ctx->pc = 0x1A87BCu;
    {
        const bool branch_taken_0x1a87bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a87bc) {
            ctx->pc = 0x1A87C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A87BCu;
            // 0x1a87c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A886Cu;
            goto label_1a886c;
        }
    }
    ctx->pc = 0x1A87C4u;
    // 0x1a87c4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a87c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a87c8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1a87c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1a87cc: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A87CCu;
    {
        const bool branch_taken_0x1a87cc = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1A87D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A87CCu;
        // 0x1a87d0: 0x28083  sra         $s0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a87cc) {
            ctx->pc = 0x1A87DCu;
            goto label_1a87dc;
        }
    }
    ctx->pc = 0x1A87D4u;
    // 0x1a87d4: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x1a87d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x1a87d8: 0x28083  sra         $s0, $v0, 2
    ctx->pc = 0x1a87d8u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 2));
label_1a87dc:
    // 0x1a87dc: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x1a87dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1a87e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a87e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a87e4: 0x24050067  addiu       $a1, $zero, 0x67
    ctx->pc = 0x1a87e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    // 0x1a87e8: 0xc05e4d4  jal         func_179350
    ctx->pc = 0x1A87E8u;
    SET_GPR_U32(ctx, 31, 0x1A87F0u);
    ctx->pc = 0x1A87ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A87E8u;
    // 0x1a87ec: 0x244623f0  addiu       $a2, $v0, 0x23F0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 9200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179350u, 0x1A87E8u, 0x1A87F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A87F0u;
label_1a87f0:
    // 0x1a87f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a87f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a87f4: 0x24050067  addiu       $a1, $zero, 0x67
    ctx->pc = 0x1a87f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    // 0x1a87f8: 0xc05e444  jal         func_179110
    ctx->pc = 0x1A87F8u;
    SET_GPR_U32(ctx, 31, 0x1A8800u);
    ctx->pc = 0x1A87FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A87F8u;
    // 0x1a87fc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179110u, 0x1A87F8u, 0x1A8800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8800u;
label_1a8800:
    // 0x1a8800: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x1a8800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1a8804: 0x202001a  div         $zero, $s0, $v0
    ctx->pc = 0x1a8804u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1a8808: 0x1810  mfhi        $v1
    ctx->pc = 0x1a8808u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1a880c: 0x3c023db8  lui         $v0, 0x3DB8
    ctx->pc = 0x1a880cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15800 << 16));
    // 0x1a8810: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a8810u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a8814: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1a8814u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a8818: 0x3c022e8b  lui         $v0, 0x2E8B
    ctx->pc = 0x1a8818u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11915 << 16));
    // 0x1a881c: 0x3442a2e9  ori         $v0, $v0, 0xA2E9
    ctx->pc = 0x1a881cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41705);
    // 0x1a8820: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1a8820u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1a8824: 0x46010302  mul.s       $f12, $f0, $f1
    ctx->pc = 0x1a8824u;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1a8828: 0x500018  mult        $zero, $v0, $s0
    ctx->pc = 0x1a8828u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1a882c: 0x1037c2  srl         $a2, $s0, 31
    ctx->pc = 0x1a882cu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 16), 31));
    // 0x1a8830: 0x0  nop
    ctx->pc = 0x1a8830u;
    // NOP
    // 0x1a8834: 0x1810  mfhi        $v1
    ctx->pc = 0x1a8834u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1a8838: 0x3c023ea8  lui         $v0, 0x3EA8
    ctx->pc = 0x1a8838u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16040 << 16));
    // 0x1a883c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a883cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a8840: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a8840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8844: 0x24050067  addiu       $a1, $zero, 0x67
    ctx->pc = 0x1a8844u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    // 0x1a8848: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x1a8848u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
    // 0x1a884c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1a884cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1a8850: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a8850u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a8854: 0x0  nop
    ctx->pc = 0x1a8854u;
    // NOP
    // 0x1a8858: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1a8858u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1a885c: 0xc05e3d0  jal         func_178F40
    ctx->pc = 0x1A885Cu;
    SET_GPR_U32(ctx, 31, 0x1A8864u);
    ctx->pc = 0x1A8860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A885Cu;
    // 0x1a8860: 0x46010342  mul.s       $f13, $f0, $f1 (Delay Slot)
    ctx->f[13] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x178F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178F40u, 0x1A885Cu, 0x1A8864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8864u;
label_1a8864:
    // 0x1a8864: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1A8864u;
    {
        const bool branch_taken_0x1a8864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8864u;
        // 0x1a8868: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8864) {
            ctx->pc = 0x1A8880u;
            goto label_1a8880;
        }
    }
    ctx->pc = 0x1A886Cu;
label_1a886c:
    // 0x1a886c: 0x24050067  addiu       $a1, $zero, 0x67
    ctx->pc = 0x1a886cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    // 0x1a8870: 0xc05e4e4  jal         func_179390
    ctx->pc = 0x1A8870u;
    SET_GPR_U32(ctx, 31, 0x1A8878u);
    ctx->pc = 0x1A8874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8870u;
    // 0x1a8874: 0x2406238d  addiu       $a2, $zero, 0x238D (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9101));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179390u, 0x1A8870u, 0x1A8878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8878u;
label_1a8878:
    // 0x1a8878: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x1A8878u;
    {
        const bool branch_taken_0x1a8878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8878) {
            ctx->pc = 0x1A8864u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a8864;
        }
    }
    ctx->pc = 0x1A8880u;
label_1a8880:
    // 0x1a8880: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a8880u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a8884: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a8884u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a8888: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a8888u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a888c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A888Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A8890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A888Cu;
        // 0x1a8890: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A888Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A8894u;
    // 0x1a8894: 0x0  nop
    ctx->pc = 0x1a8894u;
    // NOP
    // 0x1a8898: 0x0  nop
    ctx->pc = 0x1a8898u;
    // NOP
    // 0x1a889c: 0x0  nop
    ctx->pc = 0x1a889cu;
    // NOP
    ctx->pc = 0x1a88a0u;
}

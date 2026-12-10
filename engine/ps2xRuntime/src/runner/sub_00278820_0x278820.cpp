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

// Function: sub_00278820
// Address: 0x278820 - 0x278ea0
void sub_00278820_0x278820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00278820_0x278820");
#endif

    switch (ctx->pc) {
        case 0x2788f0u: goto label_2788f0;
        case 0x278950u: goto label_278950;
        case 0x2789a8u: goto label_2789a8;
        case 0x2789ccu: goto label_2789cc;
        case 0x2789d4u: goto label_2789d4;
        case 0x2789dcu: goto label_2789dc;
        case 0x278a28u: goto label_278a28;
        case 0x278a4cu: goto label_278a4c;
        case 0x278a54u: goto label_278a54;
        case 0x278a74u: goto label_278a74;
        case 0x278a7cu: goto label_278a7c;
        case 0x278a84u: goto label_278a84;
        case 0x278ab0u: goto label_278ab0;
        case 0x278ae8u: goto label_278ae8;
        case 0x278b08u: goto label_278b08;
        case 0x278b24u: goto label_278b24;
        case 0x278b30u: goto label_278b30;
        case 0x278b60u: goto label_278b60;
        case 0x278b94u: goto label_278b94;
        case 0x278bd0u: goto label_278bd0;
        case 0x278bf8u: goto label_278bf8;
        case 0x278c24u: goto label_278c24;
        case 0x278c48u: goto label_278c48;
        case 0x278c50u: goto label_278c50;
        case 0x278c58u: goto label_278c58;
        case 0x278c60u: goto label_278c60;
        case 0x278c68u: goto label_278c68;
        case 0x278c78u: goto label_278c78;
        case 0x278ca0u: goto label_278ca0;
        case 0x278ca8u: goto label_278ca8;
        case 0x278cfcu: goto label_278cfc;
        case 0x278d70u: goto label_278d70;
        case 0x278d90u: goto label_278d90;
        case 0x278dd8u: goto label_278dd8;
        case 0x278e00u: goto label_278e00;
        case 0x278e38u: goto label_278e38;
        case 0x278e50u: goto label_278e50;
        case 0x278e7cu: goto label_278e7c;
        case 0x278e84u: goto label_278e84;
        default: break;
    }

    ctx->pc = 0x278820u;

    // 0x278820: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x278820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x278824: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x278824u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x278828: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x278828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x27882c: 0x3c02b30f  lui         $v0, 0xB30F
    ctx->pc = 0x27882cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)45839 << 16));
    // 0x278830: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x278830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x278834: 0x24c62380  addiu       $a2, $a2, 0x2380
    ctx->pc = 0x278834u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9088));
    // 0x278838: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x278838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x27883c: 0x34426353  ori         $v0, $v0, 0x6353
    ctx->pc = 0x27883cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25427);
    // 0x278840: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x278840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x278844: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x278844u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278848: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x278848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x27884c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x27884cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278850: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x278850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x278854: 0x90870012  lbu         $a3, 0x12($a0)
    ctx->pc = 0x278854u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x278858: 0x90850011  lbu         $a1, 0x11($a0)
    ctx->pc = 0x278858u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x27885c: 0x71900  sll         $v1, $a3, 4
    ctx->pc = 0x27885cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x278860: 0x673823  subu        $a3, $v1, $a3
    ctx->pc = 0x278860u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x278864: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x278864u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x278868: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x278868u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x27886c: 0x718c0  sll         $v1, $a3, 3
    ctx->pc = 0x27886cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x278870: 0x673823  subu        $a3, $v1, $a3
    ctx->pc = 0x278870u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x278874: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x278874u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x278878: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x278878u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x27887c: 0x72a00  sll         $a1, $a3, 8
    ctx->pc = 0x27887cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x278880: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x278880u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x278884: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x278884u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x278888: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x278888u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x27888c: 0x9063008c  lbu         $v1, 0x8C($v1)
    ctx->pc = 0x27888cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 140)));
    // 0x278890: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x278890u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x278894: 0x31ebe  dsrl32      $v1, $v1, 26
    ctx->pc = 0x278894u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 26));
    // 0x278898: 0x24650094  addiu       $a1, $v1, 0x94
    ctx->pc = 0x278898u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 148));
    // 0x27889c: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x27889cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2788a0: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x2788a0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2788a4: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x2788a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2788a8: 0xa31823  subu        $v1, $a1, $v1
    ctx->pc = 0x2788a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2788ac: 0x330c0  sll         $a2, $v1, 3
    ctx->pc = 0x2788acu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2788b0: 0x460018  mult        $zero, $v0, $a2
    ctx->pc = 0x2788b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2788b4: 0x62fc2  srl         $a1, $a2, 31
    ctx->pc = 0x2788b4u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x2788b8: 0x0  nop
    ctx->pc = 0x2788b8u;
    // NOP
    // 0x2788bc: 0x1810  mfhi        $v1
    ctx->pc = 0x2788bcu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x2788c0: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x2788c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2788c4: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x2788c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2788c8: 0x319c3  sra         $v1, $v1, 7
    ctx->pc = 0x2788c8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 7));
    // 0x2788cc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2788ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2788d0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2788d0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2788d4: 0xc4400014  lwc1        $f0, 0x14($v0)
    ctx->pc = 0x2788d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2788d8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2788d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2788dc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x2788dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2788e0: 0x450300dd  bc1tl       . + 4 + (0xDD << 2)
    ctx->pc = 0x2788E0u;
    {
        const bool branch_taken_0x2788e0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2788e0) {
            ctx->pc = 0x2788E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2788E0u;
            // 0x2788e4: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x278C58u;
            goto label_278c58;
        }
    }
    ctx->pc = 0x2788E8u;
    // 0x2788e8: 0xc27af64  jal         func_9EBD90
    ctx->pc = 0x2788E8u;
    SET_GPR_U32(ctx, 31, 0x2788F0u);
    ctx->pc = 0x2788ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2788E8u;
    // 0x2788ec: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9EBD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9EBD90u, 0x2788E8u, 0x2788F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2788F0u;
label_2788f0:
    // 0x2788f0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2788f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2788f4: 0x14400067  bnez        $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x2788F4u;
    {
        const bool branch_taken_0x2788f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2788f4) {
            ctx->pc = 0x278A94u;
            goto label_278a94;
        }
    }
    ctx->pc = 0x2788FCu;
    // 0x2788fc: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x2788fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x278900: 0x2402010e  addiu       $v0, $zero, 0x10E
    ctx->pc = 0x278900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 270));
    // 0x278904: 0x94630030  lhu         $v1, 0x30($v1)
    ctx->pc = 0x278904u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x278908: 0x10620062  beq         $v1, $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x278908u;
    {
        const bool branch_taken_0x278908 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x278908) {
            ctx->pc = 0x278A94u;
            goto label_278a94;
        }
    }
    ctx->pc = 0x278910u;
    // 0x278910: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x278910u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x278914: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x278914u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x278918: 0x9044184c  lbu         $a0, 0x184C($v0)
    ctx->pc = 0x278918u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x57184Cu));
    // 0x27891c: 0x10640005  beq         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x27891Cu;
    {
        const bool branch_taken_0x27891c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x27891c) {
            ctx->pc = 0x278934u;
            goto label_278934;
        }
    }
    ctx->pc = 0x278924u;
    // 0x278924: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x278924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x278928: 0x28410400  slti        $at, $v0, 0x400
    ctx->pc = 0x278928u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x27892c: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x27892Cu;
    {
        const bool branch_taken_0x27892c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x27892c) {
            ctx->pc = 0x278950u;
            goto label_278950;
        }
    }
    ctx->pc = 0x278934u;
label_278934:
    // 0x278934: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x278934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x278938: 0x8c420050  lw          $v0, 0x50($v0)
    ctx->pc = 0x278938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x27893c: 0x28410400  slti        $at, $v0, 0x400
    ctx->pc = 0x27893cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x278940: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x278940u;
    {
        const bool branch_taken_0x278940 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x278940) {
            ctx->pc = 0x278950u;
            goto label_278950;
        }
    }
    ctx->pc = 0x278948u;
    // 0x278948: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x278948u;
    {
        const bool branch_taken_0x278948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27894Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278948u;
        // 0x27894c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278948) {
            ctx->pc = 0x278A94u;
            goto label_278a94;
        }
    }
    ctx->pc = 0x278950u;
label_278950:
    // 0x278950: 0x54640022  bnel        $v1, $a0, . + 4 + (0x22 << 2)
    ctx->pc = 0x278950u;
    {
        const bool branch_taken_0x278950 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x278950) {
            ctx->pc = 0x278954u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x278950u;
            // 0x278954: 0x92660012  lbu         $a2, 0x12($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 18)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2789DCu;
            goto label_2789dc;
        }
    }
    ctx->pc = 0x278958u;
    // 0x278958: 0x92660012  lbu         $a2, 0x12($s3)
    ctx->pc = 0x278958u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 18)));
    // 0x27895c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x27895cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x278960: 0x92630011  lbu         $v1, 0x11($s3)
    ctx->pc = 0x278960u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 17)));
    // 0x278964: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x278964u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
    // 0x278968: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x278968u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x27896c: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x27896cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x278970: 0x463023  subu        $a2, $v0, $a2
    ctx->pc = 0x278970u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x278974: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x278974u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x278978: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x278978u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27897c: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x27897cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x278980: 0x463023  subu        $a2, $v0, $a2
    ctx->pc = 0x278980u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x278984: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x278984u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x278988: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x278988u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27898c: 0x61a00  sll         $v1, $a2, 8
    ctx->pc = 0x27898cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x278990: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x278990u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x278994: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x278994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x278998: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x278998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27899c: 0x9042006b  lbu         $v0, 0x6B($v0)
    ctx->pc = 0x27899cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 107)));
    // 0x2789a0: 0xc09f444  jal         func_27D110
    ctx->pc = 0x2789A0u;
    SET_GPR_U32(ctx, 31, 0x2789A8u);
    ctx->pc = 0x2789A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2789A0u;
    // 0x2789a4: 0x3044007f  andi        $a0, $v0, 0x7F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    ctx->in_delay_slot = false;
    ctx->pc = 0x27D110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27D110u, 0x2789A0u, 0x2789A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2789A8u;
label_2789a8:
    // 0x2789a8: 0x3c036666  lui         $v1, 0x6666
    ctx->pc = 0x2789a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)26214 << 16));
    // 0x2789ac: 0x34636667  ori         $v1, $v1, 0x6667
    ctx->pc = 0x2789acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26215);
    // 0x2789b0: 0x620018  mult        $zero, $v1, $v0
    ctx->pc = 0x2789b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2789b4: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x2789b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x2789b8: 0x0  nop
    ctx->pc = 0x2789b8u;
    // NOP
    // 0x2789bc: 0x1010  mfhi        $v0
    ctx->pc = 0x2789bcu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2789c0: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x2789c0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x2789c4: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x2789C4u;
    SET_GPR_U32(ctx, 31, 0x2789CCu);
    ctx->pc = 0x2789C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2789C4u;
    // 0x2789c8: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x2789C4u, 0x2789CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2789CCu;
label_2789cc:
    // 0x2789cc: 0xc0a8ca4  jal         func_2A3290
    ctx->pc = 0x2789CCu;
    SET_GPR_U32(ctx, 31, 0x2789D4u);
    ctx->pc = 0x2789D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2789CCu;
    // 0x2789d0: 0x24440004  addiu       $a0, $v0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3290u, 0x2789CCu, 0x2789D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2789D4u;
label_2789d4:
    // 0x2789d4: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2789D4u;
    {
        const bool branch_taken_0x2789d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2789D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2789D4u;
        // 0x2789d8: 0xa2620062  sb          $v0, 0x62($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 98), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2789d4) {
            ctx->pc = 0x278A58u;
            goto label_278a58;
        }
    }
    ctx->pc = 0x2789DCu;
label_2789dc:
    // 0x2789dc: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2789dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2789e0: 0x92630011  lbu         $v1, 0x11($s3)
    ctx->pc = 0x2789e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 17)));
    // 0x2789e4: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x2789e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
    // 0x2789e8: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x2789e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2789ec: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x2789ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x2789f0: 0x463023  subu        $a2, $v0, $a2
    ctx->pc = 0x2789f0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2789f4: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x2789f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2789f8: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x2789f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2789fc: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x2789fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x278a00: 0x463023  subu        $a2, $v0, $a2
    ctx->pc = 0x278a00u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x278a04: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x278a04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x278a08: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x278a08u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x278a0c: 0x61a00  sll         $v1, $a2, 8
    ctx->pc = 0x278a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x278a10: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x278a10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x278a14: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x278a14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x278a18: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x278a18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x278a1c: 0x9042006b  lbu         $v0, 0x6B($v0)
    ctx->pc = 0x278a1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 107)));
    // 0x278a20: 0xc09f444  jal         func_27D110
    ctx->pc = 0x278A20u;
    SET_GPR_U32(ctx, 31, 0x278A28u);
    ctx->pc = 0x278A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278A20u;
    // 0x278a24: 0x3044007f  andi        $a0, $v0, 0x7F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    ctx->in_delay_slot = false;
    ctx->pc = 0x27D110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27D110u, 0x278A20u, 0x278A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278A28u;
label_278a28:
    // 0x278a28: 0x3c036666  lui         $v1, 0x6666
    ctx->pc = 0x278a28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)26214 << 16));
    // 0x278a2c: 0x34636667  ori         $v1, $v1, 0x6667
    ctx->pc = 0x278a2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26215);
    // 0x278a30: 0x620018  mult        $zero, $v1, $v0
    ctx->pc = 0x278a30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x278a34: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x278a34u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x278a38: 0x0  nop
    ctx->pc = 0x278a38u;
    // NOP
    // 0x278a3c: 0x1010  mfhi        $v0
    ctx->pc = 0x278a3cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x278a40: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x278a40u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x278a44: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x278A44u;
    SET_GPR_U32(ctx, 31, 0x278A4Cu);
    ctx->pc = 0x278A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278A44u;
    // 0x278a48: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x278A44u, 0x278A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278A4Cu;
label_278a4c:
    // 0x278a4c: 0xc0a8ca4  jal         func_2A3290
    ctx->pc = 0x278A4Cu;
    SET_GPR_U32(ctx, 31, 0x278A54u);
    ctx->pc = 0x278A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278A4Cu;
    // 0x278a50: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3290u, 0x278A4Cu, 0x278A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278A54u;
label_278a54:
    // 0x278a54: 0xa2620062  sb          $v0, 0x62($s3)
    ctx->pc = 0x278a54u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 98), (uint8_t)GPR_U32(ctx, 2));
label_278a58:
    // 0x278a58: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x278a58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x278a5c: 0x28410801  slti        $at, $v0, 0x801
    ctx->pc = 0x278a5cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2049) ? 1 : 0);
    // 0x278a60: 0x54200006  bnel        $at, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x278A60u;
    {
        const bool branch_taken_0x278a60 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x278a60) {
            ctx->pc = 0x278A64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x278A60u;
            // 0x278a64: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x278A7Cu;
            goto label_278a7c;
        }
    }
    ctx->pc = 0x278A68u;
    // 0x278a68: 0x96650026  lhu         $a1, 0x26($s3)
    ctx->pc = 0x278a68u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
    // 0x278a6c: 0xc253ea4  jal         func_94FA90
    ctx->pc = 0x278A6Cu;
    SET_GPR_U32(ctx, 31, 0x278A74u);
    ctx->pc = 0x278A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278A6Cu;
    // 0x278a70: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x94FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x94FA90u, 0x278A6Cu, 0x278A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278A74u;
label_278a74:
    // 0x278a74: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x278A74u;
    {
        const bool branch_taken_0x278a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x278A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278A74u;
        // 0x278a78: 0x2403000e  addiu       $v1, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278a74) {
            ctx->pc = 0x278A88u;
            goto label_278a88;
        }
    }
    ctx->pc = 0x278A7Cu;
label_278a7c:
    // 0x278a7c: 0xc29a4dc  jal         func_A69370
    ctx->pc = 0x278A7Cu;
    SET_GPR_U32(ctx, 31, 0x278A84u);
    ctx->pc = 0x278A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278A7Cu;
    // 0x278a80: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xA69370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xA69370u, 0x278A7Cu, 0x278A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278A84u;
label_278a84:
    // 0x278a84: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x278a84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_278a88:
    // 0x278a88: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x278a88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x278a8c: 0xa2630016  sb          $v1, 0x16($s3)
    ctx->pc = 0x278a8cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 22), (uint8_t)GPR_U32(ctx, 3));
    // 0x278a90: 0xa6620018  sh          $v0, 0x18($s3)
    ctx->pc = 0x278a90u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 24), (uint16_t)GPR_U32(ctx, 2));
label_278a94:
    // 0x278a94: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x278a94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x278a98: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x278a98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x278a9c: 0x94630084  lhu         $v1, 0x84($v1)
    ctx->pc = 0x278a9cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 132)));
    // 0x278aa0: 0x14620071  bne         $v1, $v0, . + 4 + (0x71 << 2)
    ctx->pc = 0x278AA0u;
    {
        const bool branch_taken_0x278aa0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x278aa0) {
            ctx->pc = 0x278C68u;
            goto label_278c68;
        }
    }
    ctx->pc = 0x278AA8u;
    // 0x278aa8: 0xc0a8ca4  jal         func_2A3290
    ctx->pc = 0x278AA8u;
    SET_GPR_U32(ctx, 31, 0x278AB0u);
    ctx->pc = 0x278AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278AA8u;
    // 0x278aac: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3290u, 0x278AA8u, 0x278AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278AB0u;
label_278ab0:
    // 0x278ab0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x278ab0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x278ab4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x278ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x278ab8: 0xc44020d8  lwc1        $f0, 0x20D8($v0)
    ctx->pc = 0x278ab8u;
    { uint32_t bits = FAST_READ32(0x5720D8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x278abc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x278abcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x278ac0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x278ac0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x278ac4: 0x45010068  bc1t        . + 4 + (0x68 << 2)
    ctx->pc = 0x278AC4u;
    {
        const bool branch_taken_0x278ac4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x278ac4) {
            ctx->pc = 0x278C68u;
            goto label_278c68;
        }
    }
    ctx->pc = 0x278ACCu;
    // 0x278acc: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x278accu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x278ad0: 0x8c420050  lw          $v0, 0x50($v0)
    ctx->pc = 0x278ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x278ad4: 0x28412000  slti        $at, $v0, 0x2000
    ctx->pc = 0x278ad4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x278ad8: 0x10200063  beqz        $at, . + 4 + (0x63 << 2)
    ctx->pc = 0x278AD8u;
    {
        const bool branch_taken_0x278ad8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x278ad8) {
            ctx->pc = 0x278C68u;
            goto label_278c68;
        }
    }
    ctx->pc = 0x278AE0u;
    // 0x278ae0: 0xc0a8ca4  jal         func_2A3290
    ctx->pc = 0x278AE0u;
    SET_GPR_U32(ctx, 31, 0x278AE8u);
    ctx->pc = 0x278AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278AE0u;
    // 0x278ae4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3290u, 0x278AE0u, 0x278AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278AE8u;
label_278ae8:
    // 0x278ae8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x278ae8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x278aec: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x278aecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x278af0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x278af0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x278af4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x278af4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x278af8: 0xe44020d8  swc1        $f0, 0x20D8($v0)
    ctx->pc = 0x278af8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5720D8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5720D8u, _value); } while (0); }
    // 0x278afc: 0x96650028  lhu         $a1, 0x28($s3)
    ctx->pc = 0x278afcu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x278b00: 0xc261cd8  jal         func_987360
    ctx->pc = 0x278B00u;
    SET_GPR_U32(ctx, 31, 0x278B08u);
    ctx->pc = 0x278B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278B00u;
    // 0x278b04: 0x94640058  lhu         $a0, 0x58($v1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987360u, 0x278B00u, 0x278B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278B08u;
label_278b08:
    // 0x278b08: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x278b08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x278b0c: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x278b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x278b10: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x278b10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x278b14: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x278B14u;
    {
        const bool branch_taken_0x278b14 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x278B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278B14u;
        // 0x278b18: 0x28a43  sra         $s1, $v0, 9 (Delay Slot)
        SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278b14) {
            ctx->pc = 0x278B24u;
            goto label_278b24;
        }
    }
    ctx->pc = 0x278B1Cu;
    // 0x278b1c: 0x244201ff  addiu       $v0, $v0, 0x1FF
    ctx->pc = 0x278b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 511));
    // 0x278b20: 0x28a43  sra         $s1, $v0, 9
    ctx->pc = 0x278b20u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 9));
label_278b24:
    // 0x278b24: 0x96640028  lhu         $a0, 0x28($s3)
    ctx->pc = 0x278b24u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x278b28: 0xc261cd8  jal         func_987360
    ctx->pc = 0x278B28u;
    SET_GPR_U32(ctx, 31, 0x278B30u);
    ctx->pc = 0x278B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278B28u;
    // 0x278b2c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987360u, 0x278B28u, 0x278B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278B30u;
label_278b30:
    // 0x278b30: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x278b30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x278b34: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x278b34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x278b38: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x278b38u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x278b3c: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x278b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x278b40: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x278b40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x278b44: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x278B44u;
    {
        const bool branch_taken_0x278b44 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x278B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278B44u;
        // 0x278b48: 0x311c3  sra         $v0, $v1, 7 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278b44) {
            ctx->pc = 0x278B54u;
            goto label_278b54;
        }
    }
    ctx->pc = 0x278B4Cu;
    // 0x278b4c: 0x2462007f  addiu       $v0, $v1, 0x7F
    ctx->pc = 0x278b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 127));
    // 0x278b50: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x278b50u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
label_278b54:
    // 0x278b54: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x278b54u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x278b58: 0xc2e19fc  jal         func_B867F0
    ctx->pc = 0x278B58u;
    SET_GPR_U32(ctx, 31, 0x278B60u);
    ctx->pc = 0x278B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278B58u;
    // 0x278b5c: 0x24041800  addiu       $a0, $zero, 0x1800 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6144));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB867F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB867F0u, 0x278B58u, 0x278B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278B60u;
label_278b60:
    // 0x278b60: 0x8e63001c  lw          $v1, 0x1C($s3)
    ctx->pc = 0x278b60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x278b64: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x278b64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x278b68: 0x2422021  addu        $a0, $s2, $v0
    ctx->pc = 0x278b68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x278b6c: 0x3c022aaa  lui         $v0, 0x2AAA
    ctx->pc = 0x278b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)10922 << 16));
    // 0x278b70: 0x3092ffff  andi        $s2, $a0, 0xFFFF
    ctx->pc = 0x278b70u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x278b74: 0x3442aaab  ori         $v0, $v0, 0xAAAB
    ctx->pc = 0x278b74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43691);
    // 0x278b78: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x278b78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x278b7c: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x278b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x278b80: 0x0  nop
    ctx->pc = 0x278b80u;
    // NOP
    // 0x278b84: 0x1010  mfhi        $v0
    ctx->pc = 0x278b84u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x278b88: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x278b88u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
    // 0x278b8c: 0xc2e19fc  jal         func_B867F0
    ctx->pc = 0x278B8Cu;
    SET_GPR_U32(ctx, 31, 0x278B94u);
    ctx->pc = 0x278B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278B8Cu;
    // 0x278b90: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB867F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB867F0u, 0x278B8Cu, 0x278B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278B94u;
label_278b94:
    // 0x278b94: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x278b94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x278b98: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x278b98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x278b9c: 0x0  nop
    ctx->pc = 0x278b9cu;
    // NOP
    // 0x278ba0: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x278ba0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x278ba4: 0x3c02433c  lui         $v0, 0x433C
    ctx->pc = 0x278ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17212 << 16));
    // 0x278ba8: 0xc4610030  lwc1        $f1, 0x30($v1)
    ctx->pc = 0x278ba8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x278bac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x278bacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x278bb0: 0x0  nop
    ctx->pc = 0x278bb0u;
    // NOP
    // 0x278bb4: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x278bb4u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x278bb8: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x278bb8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x278bbc: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x278bbcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x278bc0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x278bc0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x278bc4: 0x44140000  mfc1        $s4, $f0
    ctx->pc = 0x278bc4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 20, bits); }
    // 0x278bc8: 0xc2bb840  jal         func_AEE100
    ctx->pc = 0x278BC8u;
    SET_GPR_U32(ctx, 31, 0x278BD0u);
    ctx->pc = 0x278BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278BC8u;
    // 0x278bcc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xAEE100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAEE100u, 0x278BC8u, 0x278BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278BD0u;
label_278bd0:
    // 0x278bd0: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x278bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x278bd4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x278bd4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x278bd8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x278bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x278bdc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x278bdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278be0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x278be0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278be4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x278be4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278be8: 0xa0680065  sb          $t0, 0x65($v1)
    ctx->pc = 0x278be8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 101), (uint8_t)GPR_U32(ctx, 8));
    // 0x278bec: 0x90481cd7  lbu         $t0, 0x1CD7($v0)
    ctx->pc = 0x278becu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)FAST_READ8(0x571CD7u));
    // 0x278bf0: 0xc264808  jal         func_992020
    ctx->pc = 0x278BF0u;
    SET_GPR_U32(ctx, 31, 0x278BF8u);
    ctx->pc = 0x278BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278BF0u;
    // 0x278bf4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x992020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x992020u, 0x278BF0u, 0x278BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278BF8u;
label_278bf8:
    // 0x278bf8: 0x52000029  beql        $s0, $zero, . + 4 + (0x29 << 2)
    ctx->pc = 0x278BF8u;
    {
        const bool branch_taken_0x278bf8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x278bf8) {
            ctx->pc = 0x278BFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x278BF8u;
            // 0x278bfc: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x278CA0u;
            goto label_278ca0;
        }
    }
    ctx->pc = 0x278C00u;
    // 0x278c00: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x278c00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x278c04: 0x92640000  lbu         $a0, 0x0($s3)
    ctx->pc = 0x278c04u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x278c08: 0x904220fc  lbu         $v0, 0x20FC($v0)
    ctx->pc = 0x278c08u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5720FCu));
    // 0x278c0c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x278c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x278c10: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x278C10u;
    {
        const bool branch_taken_0x278c10 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x278C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278C10u;
        // 0x278c14: 0xa064184c  sb          $a0, 0x184C($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 6220), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278c10) {
            ctx->pc = 0x278C24u;
            goto label_278c24;
        }
    }
    ctx->pc = 0x278C18u;
    // 0x278c18: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x278c18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x278c1c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x278C1Cu;
    {
        const bool branch_taken_0x278c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x278C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278C1Cu;
        // 0x278c20: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x278c1c) {
            ctx->pc = 0x278C40u;
            goto label_278c40;
        }
    }
    ctx->pc = 0x278C24u;
label_278c24:
    // 0x278c24: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x278c24u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x278c28: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x278c28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x278c2c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x278c2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x278c30: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x278c30u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x278c34: 0x0  nop
    ctx->pc = 0x278c34u;
    // NOP
    // 0x278c38: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x278c38u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x278c3c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x278c3cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_278c40:
    // 0x278c40: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x278c40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x278c44: 0xe44020d8  swc1        $f0, 0x20D8($v0)
    ctx->pc = 0x278c44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5720D8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5720D8u, _value); } while (0); }
label_278c48:
    // 0x278c48: 0xc2d9098  jal         func_B64260
    ctx->pc = 0x278C48u;
    SET_GPR_U32(ctx, 31, 0x278C50u);
    ctx->pc = 0x278C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278C48u;
    // 0x278c4c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB64260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB64260u, 0x278C48u, 0x278C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278C50u;
label_278c50:
    // 0x278c50: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x278C50u;
    {
        const bool branch_taken_0x278c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x278C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278C50u;
        // 0x278c54: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278c50) {
            ctx->pc = 0x278D00u;
            goto label_278d00;
        }
    }
    ctx->pc = 0x278C58u;
label_278c58:
    // 0x278c58: 0xc09ca68  jal         func_2729A0
    ctx->pc = 0x278C58u;
    SET_GPR_U32(ctx, 31, 0x278C60u);
    ctx->pc = 0x2729A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2729A0u, 0x278C58u, 0x278C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278C60u;
label_278c60:
    // 0x278c60: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x278C60u;
    {
        const bool branch_taken_0x278c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x278c60) {
            ctx->pc = 0x278CFCu;
            goto label_278cfc;
        }
    }
    ctx->pc = 0x278C68u;
label_278c68:
    // 0x278c68: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x278c68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x278c6c: 0x94440058  lhu         $a0, 0x58($v0)
    ctx->pc = 0x278c6cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x278c70: 0xc261cd8  jal         func_987360
    ctx->pc = 0x278C70u;
    SET_GPR_U32(ctx, 31, 0x278C78u);
    ctx->pc = 0x278C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278C70u;
    // 0x278c74: 0x96650028  lhu         $a1, 0x28($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987360u, 0x278C70u, 0x278C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278C78u;
label_278c78:
    // 0x278c78: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x278c78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x278c7c: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x278c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x278c80: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x278c80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x278c84: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x278C84u;
    {
        const bool branch_taken_0x278c84 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x278C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278C84u;
        // 0x278c88: 0x28a03  sra         $s1, $v0, 8 (Delay Slot)
        SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278c84) {
            ctx->pc = 0x278C94u;
            goto label_278c94;
        }
    }
    ctx->pc = 0x278C8Cu;
    // 0x278c8c: 0x244200ff  addiu       $v0, $v0, 0xFF
    ctx->pc = 0x278c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 255));
    // 0x278c90: 0x28a03  sra         $s1, $v0, 8
    ctx->pc = 0x278c90u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 8));
label_278c94:
    // 0x278c94: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x278c94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x278c98: 0x1000ffa2  b           . + 4 + (-0x5E << 2)
    ctx->pc = 0x278C98u;
    {
        const bool branch_taken_0x278c98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x278C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278C98u;
        // 0x278c9c: 0xac4020d8  sw          $zero, 0x20D8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8408), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278c98) {
            ctx->pc = 0x278B24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_278b24;
        }
    }
    ctx->pc = 0x278CA0u;
label_278ca0:
    // 0x278ca0: 0xc09c95c  jal         func_272570
    ctx->pc = 0x278CA0u;
    SET_GPR_U32(ctx, 31, 0x278CA8u);
    ctx->pc = 0x272570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x272570u, 0x278CA0u, 0x278CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278CA8u;
label_278ca8:
    // 0x278ca8: 0x86620014  lh          $v0, 0x14($s3)
    ctx->pc = 0x278ca8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x278cac: 0xc66100e0  lwc1        $f1, 0xE0($s3)
    ctx->pc = 0x278cacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x278cb0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x278cb0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x278cb4: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x278cb4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x278cb8: 0x0  nop
    ctx->pc = 0x278cb8u;
    // NOP
    // 0x278cbc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x278cbcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x278cc0: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x278cc0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x278cc4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x278cc4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x278cc8: 0x4500ffdf  bc1f        . + 4 + (-0x21 << 2)
    ctx->pc = 0x278CC8u;
    {
        const bool branch_taken_0x278cc8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x278cc8) {
            ctx->pc = 0x278C48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_278c48;
        }
    }
    ctx->pc = 0x278CD0u;
    // 0x278cd0: 0x92620012  lbu         $v0, 0x12($s3)
    ctx->pc = 0x278cd0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 18)));
    // 0x278cd4: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x278cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x278cd8: 0x24841867  addiu       $a0, $a0, 0x1867
    ctx->pc = 0x278cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6247));
    // 0x278cdc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x278cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x278ce0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x278ce0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x278ce4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x278ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x278ce8: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x278ce8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x278cec: 0x92620012  lbu         $v0, 0x12($s3)
    ctx->pc = 0x278cecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 18)));
    // 0x278cf0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x278cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x278cf4: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x278CF4u;
    {
        const bool branch_taken_0x278cf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x278CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278CF4u;
        // 0x278cf8: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278cf4) {
            ctx->pc = 0x278C48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_278c48;
        }
    }
    ctx->pc = 0x278CFCu;
label_278cfc:
    // 0x278cfc: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x278cfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_278d00:
    // 0x278d00: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x278d00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x278d04: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x278d04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x278d08: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x278d08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x278d0c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x278d0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x278d10: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x278d10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x278d14: 0x3e00008  jr          $ra
    ctx->pc = 0x278D14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x278D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278D14u;
        // 0x278d18: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x278D14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x278D1Cu;
    // 0x278d1c: 0x0  nop
    ctx->pc = 0x278d1cu;
    // NOP
    // 0x278d20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x278d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x278d24: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x278d24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x278d28: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x278d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x278d2c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x278d2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x278d30: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x278d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x278d34: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x278d34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278d38: 0x8f928178  lw          $s2, -0x7E88($gp)
    ctx->pc = 0x278d38u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x278d3c: 0x8e420050  lw          $v0, 0x50($s2)
    ctx->pc = 0x278d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 80)));
    // 0x278d40: 0x28414001  slti        $at, $v0, 0x4001
    ctx->pc = 0x278d40u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16385) ? 1 : 0);
    // 0x278d44: 0x1420002e  bnez        $at, . + 4 + (0x2E << 2)
    ctx->pc = 0x278D44u;
    {
        const bool branch_taken_0x278d44 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x278D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278D44u;
        // 0x278d48: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278d44) {
            ctx->pc = 0x278E00u;
            goto label_278e00;
        }
    }
    ctx->pc = 0x278D4Cu;
    // 0x278d4c: 0xc6410030  lwc1        $f1, 0x30($s2)
    ctx->pc = 0x278d4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x278d50: 0x3c02c4bc  lui         $v0, 0xC4BC
    ctx->pc = 0x278d50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50364 << 16));
    // 0x278d54: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x278d54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x278d58: 0x0  nop
    ctx->pc = 0x278d58u;
    // NOP
    // 0x278d5c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x278d5cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x278d60: 0x45000027  bc1f        . + 4 + (0x27 << 2)
    ctx->pc = 0x278D60u;
    {
        const bool branch_taken_0x278d60 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x278d60) {
            ctx->pc = 0x278E00u;
            goto label_278e00;
        }
    }
    ctx->pc = 0x278D68u;
    // 0x278d68: 0xc271630  jal         func_9C58C0
    ctx->pc = 0x278D68u;
    SET_GPR_U32(ctx, 31, 0x278D70u);
    ctx->pc = 0x278D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278D68u;
    // 0x278d6c: 0x2405fee0  addiu       $a1, $zero, -0x120 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9C58C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9C58C0u, 0x278D68u, 0x278D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278D70u;
label_278d70:
    // 0x278d70: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x278d70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x278d74: 0xc64007fc  lwc1        $f0, 0x7FC($s2)
    ctx->pc = 0x278d74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 2044)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x278d78: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x278d78u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x278d7c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x278d7cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x278d80: 0x4500001f  bc1f        . + 4 + (0x1F << 2)
    ctx->pc = 0x278D80u;
    {
        const bool branch_taken_0x278d80 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x278d80) {
            ctx->pc = 0x278E00u;
            goto label_278e00;
        }
    }
    ctx->pc = 0x278D88u;
    // 0x278d88: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x278D88u;
    SET_GPR_U32(ctx, 31, 0x278D90u);
    ctx->pc = 0x278D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278D88u;
    // 0x278d8c: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x278D88u, 0x278D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278D90u;
label_278d90:
    // 0x278d90: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x278d90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x278d94: 0x2442000c  addiu       $v0, $v0, 0xC
    ctx->pc = 0x278d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x278d98: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x278d98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x278d9c: 0x3c034120  lui         $v1, 0x4120
    ctx->pc = 0x278d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16672 << 16));
    // 0x278da0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x278da0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x278da4: 0x3c02433c  lui         $v0, 0x433C
    ctx->pc = 0x278da4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17212 << 16));
    // 0x278da8: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x278da8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x278dac: 0x46800120  cvt.s.w     $f4, $f0
    ctx->pc = 0x278dacu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x278db0: 0x3c02c080  lui         $v0, 0xC080
    ctx->pc = 0x278db0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49280 << 16));
    // 0x278db4: 0xc4830030  lwc1        $f3, 0x30($a0)
    ctx->pc = 0x278db4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x278db8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x278db8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x278dbc: 0x460018c7  neg.s       $f3, $f3
    ctx->pc = 0x278dbcu;
    ctx->f[3] = FPU_NEG_S(ctx->f[3]);
    // 0x278dc0: 0x46021883  div.s       $f2, $f3, $f2
    ctx->pc = 0x278dc0u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[3], ctx->f[2]); }
    // 0x278dc4: 0x46041082  mul.s       $f2, $f2, $f4
    ctx->pc = 0x278dc4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[4]);
    // 0x278dc8: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x278dc8u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x278dcc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x278dccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x278dd0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x278dd0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x278dd4: 0x44100000  mfc1        $s0, $f0
    ctx->pc = 0x278dd4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
label_278dd8:
    // 0x278dd8: 0x2a010041  slti        $at, $s0, 0x41
    ctx->pc = 0x278dd8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)65) ? 1 : 0);
    // 0x278ddc: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x278DDCu;
    {
        const bool branch_taken_0x278ddc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x278ddc) {
            ctx->pc = 0x278DE8u;
            goto label_278de8;
        }
    }
    ctx->pc = 0x278DE4u;
    // 0x278de4: 0x24100040  addiu       $s0, $zero, 0x40
    ctx->pc = 0x278de4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_278de8:
    // 0x278de8: 0x2a01ffc0  slti        $at, $s0, -0x40
    ctx->pc = 0x278de8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4294967232) ? 1 : 0);
    // 0x278dec: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x278DECu;
    {
        const bool branch_taken_0x278dec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x278dec) {
            ctx->pc = 0x278DF8u;
            goto label_278df8;
        }
    }
    ctx->pc = 0x278DF4u;
    // 0x278df4: 0x2410ffc0  addiu       $s0, $zero, -0x40
    ctx->pc = 0x278df4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
label_278df8:
    // 0x278df8: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x278DF8u;
    {
        const bool branch_taken_0x278df8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x278DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278DF8u;
        // 0x278dfc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278df8) {
            ctx->pc = 0x278E84u;
            goto label_278e84;
        }
    }
    ctx->pc = 0x278E00u;
label_278e00:
    // 0x278e00: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x278e00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x278e04: 0x3c02433c  lui         $v0, 0x433C
    ctx->pc = 0x278e04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17212 << 16));
    // 0x278e08: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x278e08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x278e0c: 0xc4600030  lwc1        $f0, 0x30($v1)
    ctx->pc = 0x278e0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x278e10: 0x8c620050  lw          $v0, 0x50($v1)
    ctx->pc = 0x278e10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x278e14: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x278e14u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x278e18: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x278e18u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x278e1c: 0x44120000  mfc1        $s2, $f0
    ctx->pc = 0x278e1cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 18, bits); }
    // 0x278e20: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x278E20u;
    {
        const bool branch_taken_0x278e20 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x278E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278E20u;
        // 0x278e24: 0x22283  sra         $a0, $v0, 10 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278e20) {
            ctx->pc = 0x278E30u;
            goto label_278e30;
        }
    }
    ctx->pc = 0x278E28u;
    // 0x278e28: 0x244203ff  addiu       $v0, $v0, 0x3FF
    ctx->pc = 0x278e28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1023));
    // 0x278e2c: 0x22283  sra         $a0, $v0, 10
    ctx->pc = 0x278e2cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 10));
label_278e30:
    // 0x278e30: 0xc2e19fc  jal         func_B867F0
    ctx->pc = 0x278E30u;
    SET_GPR_U32(ctx, 31, 0x278E38u);
    ctx->pc = 0xB867F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB867F0u, 0x278E30u, 0x278E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278E38u;
label_278e38:
    // 0x278e38: 0x121823  negu        $v1, $s2
    ctx->pc = 0x278e38u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 18)));
    // 0x278e3c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x278e3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278e40: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x278e40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x278e44: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x278e44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x278e48: 0xc261cd8  jal         func_987360
    ctx->pc = 0x278E48u;
    SET_GPR_U32(ctx, 31, 0x278E50u);
    ctx->pc = 0x278E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278E48u;
    // 0x278e4c: 0x94440058  lhu         $a0, 0x58($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987360u, 0x278E48u, 0x278E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278E50u;
label_278e50:
    // 0x278e50: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x278e50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x278e54: 0x28410051  slti        $at, $v0, 0x51
    ctx->pc = 0x278e54u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)81) ? 1 : 0);
    // 0x278e58: 0x1420ffdf  bnez        $at, . + 4 + (-0x21 << 2)
    ctx->pc = 0x278E58u;
    {
        const bool branch_taken_0x278e58 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x278e58) {
            ctx->pc = 0x278DD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_278dd8;
        }
    }
    ctx->pc = 0x278E60u;
    // 0x278e60: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x278e60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x278e64: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x278E64u;
    {
        const bool branch_taken_0x278e64 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x278E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278E64u;
        // 0x278e68: 0x22283  sra         $a0, $v0, 10 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278e64) {
            ctx->pc = 0x278E74u;
            goto label_278e74;
        }
    }
    ctx->pc = 0x278E6Cu;
    // 0x278e6c: 0x244203ff  addiu       $v0, $v0, 0x3FF
    ctx->pc = 0x278e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1023));
    // 0x278e70: 0x22283  sra         $a0, $v0, 10
    ctx->pc = 0x278e70u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 10));
label_278e74:
    // 0x278e74: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x278E74u;
    SET_GPR_U32(ctx, 31, 0x278E7Cu);
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x278E74u, 0x278E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278E7Cu;
label_278e7c:
    // 0x278e7c: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x278E7Cu;
    {
        const bool branch_taken_0x278e7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x278E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278E7Cu;
        // 0x278e80: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278e7c) {
            ctx->pc = 0x278DD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_278dd8;
        }
    }
    ctx->pc = 0x278E84u;
label_278e84:
    // 0x278e84: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x278e84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x278e88: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x278e88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x278e8c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x278e8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x278e90: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x278e90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x278e94: 0x3e00008  jr          $ra
    ctx->pc = 0x278E94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x278E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278E94u;
        // 0x278e98: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x278E94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x278E9Cu;
    // 0x278e9c: 0x0  nop
    ctx->pc = 0x278e9cu;
    // NOP
    ctx->pc = 0x278ea0u;
}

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

// Function: sub_00269610
// Address: 0x269610 - 0x269780
void sub_00269610_0x269610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00269610_0x269610");
#endif

    switch (ctx->pc) {
        case 0x269638u: goto label_269638;
        case 0x2696c0u: goto label_2696c0;
        case 0x26973cu: goto label_26973c;
        default: break;
    }

    ctx->pc = 0x269610u;

    // 0x269610: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x269610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x269614: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x269614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x269618: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x269618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x26961c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x26961cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x269620: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x269620u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269624: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x269624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x269628: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x269628u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26962c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x26962cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269630: 0xc2e4ea4  jal         func_B93A90
    ctx->pc = 0x269630u;
    SET_GPR_U32(ctx, 31, 0x269638u);
    ctx->pc = 0x269634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269630u;
    // 0x269634: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB93A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB93A90u, 0x269630u, 0x269638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269638u;
label_269638:
    // 0x269638: 0x10400048  beqz        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x269638u;
    {
        const bool branch_taken_0x269638 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x269638) {
            ctx->pc = 0x26975Cu;
            goto label_26975c;
        }
    }
    ctx->pc = 0x269640u;
    // 0x269640: 0x92480012  lbu         $t0, 0x12($s2)
    ctx->pc = 0x269640u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x269644: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x269644u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x269648: 0x92450011  lbu         $a1, 0x11($s2)
    ctx->pc = 0x269648u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x26964c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x26964cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x269650: 0x24c62380  addiu       $a2, $a2, 0x2380
    ctx->pc = 0x269650u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9088));
    // 0x269654: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x269654u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x269658: 0x83900  sll         $a3, $t0, 4
    ctx->pc = 0x269658u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
    // 0x26965c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x26965cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x269660: 0xe83823  subu        $a3, $a3, $t0
    ctx->pc = 0x269660u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x269664: 0x718c0  sll         $v1, $a3, 3
    ctx->pc = 0x269664u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x269668: 0xa0440004  sb          $a0, 0x4($v0)
    ctx->pc = 0x269668u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x26966c: 0x673823  subu        $a3, $v1, $a3
    ctx->pc = 0x26966cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x269670: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x269670u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x269674: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x269674u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x269678: 0x71a00  sll         $v1, $a3, 8
    ctx->pc = 0x269678u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x26967c: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x26967cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x269680: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x269680u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x269684: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x269684u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x269688: 0x92430000  lbu         $v1, 0x0($s2)
    ctx->pc = 0x269688u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x26968c: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x26968cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x269690: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x269690u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x269694: 0x24a50100  addiu       $a1, $a1, 0x100
    ctx->pc = 0x269694u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 256));
    // 0x269698: 0xa043000c  sb          $v1, 0xC($v0)
    ctx->pc = 0x269698u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x26969c: 0x92430012  lbu         $v1, 0x12($s2)
    ctx->pc = 0x26969cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x2696a0: 0xa043000d  sb          $v1, 0xD($v0)
    ctx->pc = 0x2696a0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x2696a4: 0x92430011  lbu         $v1, 0x11($s2)
    ctx->pc = 0x2696a4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x2696a8: 0x12240005  beq         $s1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2696A8u;
    {
        const bool branch_taken_0x2696a8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 4));
        ctx->pc = 0x2696ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2696A8u;
        // 0x2696ac: 0xa043000e  sb          $v1, 0xE($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 14), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2696a8) {
            ctx->pc = 0x2696C0u;
            goto label_2696c0;
        }
    }
    ctx->pc = 0x2696B0u;
    // 0x2696b0: 0x52200004  beql        $s1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2696B0u;
    {
        const bool branch_taken_0x2696b0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2696b0) {
            ctx->pc = 0x2696B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2696B0u;
            // 0x2696b4: 0x8cb00008  lw          $s0, 0x8($a1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2696C4u;
            goto label_2696c4;
        }
    }
    ctx->pc = 0x2696B8u;
    // 0x2696b8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2696B8u;
    {
        const bool branch_taken_0x2696b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2696BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2696B8u;
        // 0x2696bc: 0xac500010  sw          $s0, 0x10($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2696b8) {
            ctx->pc = 0x2696C8u;
            goto label_2696c8;
        }
    }
    ctx->pc = 0x2696C0u;
label_2696c0:
    // 0x2696c0: 0x8cb0000c  lw          $s0, 0xC($a1)
    ctx->pc = 0x2696c0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_2696c4:
    // 0x2696c4: 0xac500010  sw          $s0, 0x10($v0)
    ctx->pc = 0x2696c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 16));
label_2696c8:
    // 0x2696c8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2696c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2696cc: 0x906415e4  lbu         $a0, 0x15E4($v1)
    ctx->pc = 0x2696ccu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5715E4u));
    // 0x2696d0: 0x3c035555  lui         $v1, 0x5555
    ctx->pc = 0x2696d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21845 << 16));
    // 0x2696d4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2696d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2696d8: 0x34635556  ori         $v1, $v1, 0x5556
    ctx->pc = 0x2696d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21846);
    // 0x2696dc: 0x640018  mult        $zero, $v1, $a0
    ctx->pc = 0x2696dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2696e0: 0x42fc2  srl         $a1, $a0, 31
    ctx->pc = 0x2696e0u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x2696e4: 0x0  nop
    ctx->pc = 0x2696e4u;
    // NOP
    // 0x2696e8: 0x2010  mfhi        $a0
    ctx->pc = 0x2696e8u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x2696ec: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2696ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x2696f0: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x2696f0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2696f4: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2696f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2696f8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x2696f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x2696fc: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x2696fcu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x269700: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x269700u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x269704: 0x46800920  cvt.s.w     $f4, $f1
    ctx->pc = 0x269704u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x269708: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x269708u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x26970c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x26970cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x269710: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x269710u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x269714: 0x0  nop
    ctx->pc = 0x269714u;
    // NOP
    // 0x269718: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x269718u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x26971c: 0x4604185c  madd.s      $f1, $f3, $f4
    ctx->pc = 0x26971cu;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[4]));
    // 0x269720: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x269720u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x269724: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x269724u;
    {
        const bool branch_taken_0x269724 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x269724) {
            ctx->pc = 0x269728u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x269724u;
            // 0x269728: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x26973Cu;
            goto label_26973c;
        }
    }
    ctx->pc = 0x26972Cu;
    // 0x26972c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x26972cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x269730: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x269730u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x269734: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x269734u;
    {
        const bool branch_taken_0x269734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269734u;
        // 0x269738: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x269734) {
            ctx->pc = 0x269754u;
            goto label_269754;
        }
    }
    ctx->pc = 0x26973Cu;
label_26973c:
    // 0x26973c: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x26973cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x269740: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x269740u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x269744: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x269744u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x269748: 0x0  nop
    ctx->pc = 0x269748u;
    // NOP
    // 0x26974c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x26974cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x269750: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x269750u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_269754:
    // 0x269754: 0xa0440005  sb          $a0, 0x5($v0)
    ctx->pc = 0x269754u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 4));
    // 0x269758: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x269758u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_26975c:
    // 0x26975c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x26975cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269760: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x269760u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x269764: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x269764u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x269768: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x269768u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26976c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x26976cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x269770: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x269770u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x269774: 0x3e00008  jr          $ra
    ctx->pc = 0x269774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x269778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269774u;
        // 0x269778: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x269774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26977Cu;
    // 0x26977c: 0x0  nop
    ctx->pc = 0x26977cu;
    // NOP
    ctx->pc = 0x269780u;
}

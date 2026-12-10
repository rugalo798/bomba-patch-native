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

// Function: sub_002A6600
// Address: 0x2a6600 - 0x2a6780
void sub_002A6600_0x2a6600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A6600_0x2a6600");
#endif

    switch (ctx->pc) {
        case 0x2a661cu: goto label_2a661c;
        case 0x2a6628u: goto label_2a6628;
        case 0x2a6668u: goto label_2a6668;
        case 0x2a6670u: goto label_2a6670;
        case 0x2a6678u: goto label_2a6678;
        case 0x2a6680u: goto label_2a6680;
        case 0x2a66e0u: goto label_2a66e0;
        case 0x2a6748u: goto label_2a6748;
        case 0x2a6750u: goto label_2a6750;
        default: break;
    }

    ctx->pc = 0x2a6600u;

    // 0x2a6600: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2a6600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2a6604: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2a6604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2a6608: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2a6608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2a660c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2a660cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2a6610: 0x3c100057  lui         $s0, 0x57
    ctx->pc = 0x2a6610u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
    // 0x2a6614: 0xc0a2764  jal         func_289D90
    ctx->pc = 0x2A6614u;
    SET_GPR_U32(ctx, 31, 0x2A661Cu);
    ctx->pc = 0x2A6618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6614u;
    // 0x2a6618: 0x2610dfb0  addiu       $s0, $s0, -0x2050 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289D90u, 0x2A6614u, 0x2A661Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A661Cu;
label_2a661c:
    // 0x2a661c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2A661Cu;
    {
        const bool branch_taken_0x2a661c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a661c) {
            ctx->pc = 0x2A6678u;
            goto label_2a6678;
        }
    }
    ctx->pc = 0x2A6624u;
    // 0x2a6624: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2a6624u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2a6628:
    // 0x2a6628: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x2a6628u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2a662c: 0x90e3002c  lbu         $v1, 0x2C($a3)
    ctx->pc = 0x2a662cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 44)));
    // 0x2a6630: 0x10600047  beqz        $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x2A6630u;
    {
        const bool branch_taken_0x2a6630 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a6630) {
            ctx->pc = 0x2A6750u;
            goto label_2a6750;
        }
    }
    ctx->pc = 0x2A6638u;
    // 0x2a6638: 0x8ce60000  lw          $a2, 0x0($a3)
    ctx->pc = 0x2a6638u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2a663c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2a663cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2a6640: 0x90c40001  lbu         $a0, 0x1($a2)
    ctx->pc = 0x2a6640u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x2a6644: 0x14830042  bne         $a0, $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x2A6644u;
    {
        const bool branch_taken_0x2a6644 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2a6644) {
            ctx->pc = 0x2A6750u;
            goto label_2a6750;
        }
    }
    ctx->pc = 0x2A664Cu;
    // 0x2a664c: 0x8cc30010  lw          $v1, 0x10($a2)
    ctx->pc = 0x2a664cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x2a6650: 0x8c650018  lw          $a1, 0x18($v1)
    ctx->pc = 0x2a6650u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x2a6654: 0x10a0003e  beqz        $a1, . + 4 + (0x3E << 2)
    ctx->pc = 0x2A6654u;
    {
        const bool branch_taken_0x2a6654 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a6654) {
            ctx->pc = 0x2A6750u;
            goto label_2a6750;
        }
    }
    ctx->pc = 0x2A665Cu;
    // 0x2a665c: 0x8e030230  lw          $v1, 0x230($s0)
    ctx->pc = 0x2a665cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 560)));
    // 0x2a6660: 0x50600007  beql        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A6660u;
    {
        const bool branch_taken_0x2a6660 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a6660) {
            ctx->pc = 0x2A6664u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A6660u;
            // 0x2a6664: 0x90c30003  lbu         $v1, 0x3($a2) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A6680u;
            goto label_2a6680;
        }
    }
    ctx->pc = 0x2A6668u;
label_2a6668:
    // 0x2a6668: 0xc0a99e0  jal         func_2A6780
    ctx->pc = 0x2A6668u;
    SET_GPR_U32(ctx, 31, 0x2A6670u);
    ctx->pc = 0x2A666Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6668u;
    // 0x2a666c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A6780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A6780u, 0x2A6668u, 0x2A6670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6670u;
label_2a6670:
    // 0x2a6670: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x2A6670u;
    {
        const bool branch_taken_0x2a6670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a6670) {
            ctx->pc = 0x2A6750u;
            goto label_2a6750;
        }
    }
    ctx->pc = 0x2A6678u;
label_2a6678:
    // 0x2a6678: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x2A6678u;
    {
        const bool branch_taken_0x2a6678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A667Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6678u;
        // 0x2a667c: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6678) {
            ctx->pc = 0x2A6764u;
            goto label_2a6764;
        }
    }
    ctx->pc = 0x2A6680u;
label_2a6680:
    // 0x2a6680: 0x14600033  bnez        $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x2A6680u;
    {
        const bool branch_taken_0x2a6680 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a6680) {
            ctx->pc = 0x2A6750u;
            goto label_2a6750;
        }
    }
    ctx->pc = 0x2A6688u;
    // 0x2a6688: 0x90c301ba  lbu         $v1, 0x1BA($a2)
    ctx->pc = 0x2a6688u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 442)));
    // 0x2a668c: 0x14600030  bnez        $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x2A668Cu;
    {
        const bool branch_taken_0x2a668c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a668c) {
            ctx->pc = 0x2A6750u;
            goto label_2a6750;
        }
    }
    ctx->pc = 0x2A6694u;
    // 0x2a6694: 0x94e40030  lhu         $a0, 0x30($a3)
    ctx->pc = 0x2a6694u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 48)));
    // 0x2a6698: 0x8f8380d8  lw          $v1, -0x7F28($gp)
    ctx->pc = 0x2a6698u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x2a669c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2a669cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2a66a0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2a66a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2a66a4: 0x8c63178c  lw          $v1, 0x178C($v1)
    ctx->pc = 0x2a66a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 6028)));
    // 0x2a66a8: 0x10600029  beqz        $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x2A66A8u;
    {
        const bool branch_taken_0x2a66a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a66a8) {
            ctx->pc = 0x2A6750u;
            goto label_2a6750;
        }
    }
    ctx->pc = 0x2A66B0u;
    // 0x2a66b0: 0x9063000d  lbu         $v1, 0xD($v1)
    ctx->pc = 0x2a66b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 13)));
    // 0x2a66b4: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x2a66b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x2a66b8: 0x31e7e  dsrl32      $v1, $v1, 25
    ctx->pc = 0x2a66b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 25));
    // 0x2a66bc: 0x28610003  slti        $at, $v1, 0x3
    ctx->pc = 0x2a66bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2a66c0: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A66C0u;
    {
        const bool branch_taken_0x2a66c0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a66c0) {
            ctx->pc = 0x2A66D8u;
            goto label_2a66d8;
        }
    }
    ctx->pc = 0x2A66C8u;
    // 0x2a66c8: 0x28630018  slti        $v1, $v1, 0x18
    ctx->pc = 0x2a66c8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x2a66cc: 0x14600020  bnez        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x2A66CCu;
    {
        const bool branch_taken_0x2a66cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a66cc) {
            ctx->pc = 0x2A6750u;
            goto label_2a6750;
        }
    }
    ctx->pc = 0x2A66D4u;
    // 0x2a66d4: 0x0  nop
    ctx->pc = 0x2a66d4u;
    // NOP
label_2a66d8:
    // 0x2a66d8: 0xc04f11c  jal         func_13C470
    ctx->pc = 0x2A66D8u;
    SET_GPR_U32(ctx, 31, 0x2A66E0u);
    ctx->pc = 0x2A66DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A66D8u;
    // 0x2a66dc: 0x8ca40008  lw          $a0, 0x8($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C470u, 0x2A66D8u, 0x2A66E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A66E0u;
label_2a66e0:
    // 0x2a66e0: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x2a66e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a66e4: 0x3c033e19  lui         $v1, 0x3E19
    ctx->pc = 0x2a66e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15897 << 16));
    // 0x2a66e8: 0x3463999a  ori         $v1, $v1, 0x999A
    ctx->pc = 0x2a66e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x2a66ec: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2a66ecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a66f0: 0x0  nop
    ctx->pc = 0x2a66f0u;
    // NOP
    // 0x2a66f4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2a66f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a66f8: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x2A66F8u;
    {
        const bool branch_taken_0x2a66f8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a66f8) {
            ctx->pc = 0x2A6740u;
            goto label_2a6740;
        }
    }
    ctx->pc = 0x2A6700u;
    // 0x2a6700: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x2a6700u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a6704: 0x3c033f0c  lui         $v1, 0x3F0C
    ctx->pc = 0x2a6704u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16140 << 16));
    // 0x2a6708: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x2a6708u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x2a670c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2a670cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a6710: 0x0  nop
    ctx->pc = 0x2a6710u;
    // NOP
    // 0x2a6714: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2a6714u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a6718: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x2A6718u;
    {
        const bool branch_taken_0x2a6718 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a6718) {
            ctx->pc = 0x2A6740u;
            goto label_2a6740;
        }
    }
    ctx->pc = 0x2A6720u;
    // 0x2a6720: 0xc441000c  lwc1        $f1, 0xC($v0)
    ctx->pc = 0x2a6720u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a6724: 0x3c033f17  lui         $v1, 0x3F17
    ctx->pc = 0x2a6724u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16151 << 16));
    // 0x2a6728: 0x34630a3d  ori         $v1, $v1, 0xA3D
    ctx->pc = 0x2a6728u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2621);
    // 0x2a672c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2a672cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a6730: 0x0  nop
    ctx->pc = 0x2a6730u;
    // NOP
    // 0x2a6734: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2a6734u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a6738: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x2A6738u;
    {
        const bool branch_taken_0x2a6738 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a6738) {
            ctx->pc = 0x2A6750u;
            goto label_2a6750;
        }
    }
    ctx->pc = 0x2A6740u;
label_2a6740:
    // 0x2a6740: 0xc0a9a90  jal         func_2A6A40
    ctx->pc = 0x2A6740u;
    SET_GPR_U32(ctx, 31, 0x2A6748u);
    ctx->pc = 0x2A6744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6740u;
    // 0x2a6744: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A6A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A6A40u, 0x2A6740u, 0x2A6748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6748u;
label_2a6748:
    // 0x2a6748: 0x1000ffc7  b           . + 4 + (-0x39 << 2)
    ctx->pc = 0x2A6748u;
    {
        const bool branch_taken_0x2a6748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a6748) {
            ctx->pc = 0x2A6668u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a6668;
        }
    }
    ctx->pc = 0x2A6750u;
label_2a6750:
    // 0x2a6750: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2a6750u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2a6754: 0x2a230017  slti        $v1, $s1, 0x17
    ctx->pc = 0x2a6754u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x2a6758: 0x1460ffb3  bnez        $v1, . + 4 + (-0x4D << 2)
    ctx->pc = 0x2A6758u;
    {
        const bool branch_taken_0x2a6758 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A675Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6758u;
        // 0x2a675c: 0x26100240  addiu       $s0, $s0, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6758) {
            ctx->pc = 0x2A6628u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a6628;
        }
    }
    ctx->pc = 0x2A6760u;
    // 0x2a6760: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2a6760u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2a6764:
    // 0x2a6764: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2a6764u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a6768: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2a6768u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a676c: 0x3e00008  jr          $ra
    ctx->pc = 0x2A676Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A6770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A676Cu;
        // 0x2a6770: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A676Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A6774u;
    // 0x2a6774: 0x0  nop
    ctx->pc = 0x2a6774u;
    // NOP
    // 0x2a6778: 0x0  nop
    ctx->pc = 0x2a6778u;
    // NOP
    // 0x2a677c: 0x0  nop
    ctx->pc = 0x2a677cu;
    // NOP
    ctx->pc = 0x2a6780u;
}

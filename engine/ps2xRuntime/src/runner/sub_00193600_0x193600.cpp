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

// Function: sub_00193600
// Address: 0x193600 - 0x194720
void sub_00193600_0x193600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00193600_0x193600");
#endif

    switch (ctx->pc) {
        case 0x193680u: goto label_193680;
        case 0x193698u: goto label_193698;
        case 0x1936a8u: goto label_1936a8;
        case 0x1936dcu: goto label_1936dc;
        case 0x19371cu: goto label_19371c;
        case 0x1937a0u: goto label_1937a0;
        case 0x1937c8u: goto label_1937c8;
        case 0x1937ecu: goto label_1937ec;
        case 0x193800u: goto label_193800;
        case 0x193884u: goto label_193884;
        case 0x1938bcu: goto label_1938bc;
        case 0x1938e8u: goto label_1938e8;
        case 0x193920u: goto label_193920;
        case 0x193954u: goto label_193954;
        case 0x193968u: goto label_193968;
        case 0x19397cu: goto label_19397c;
        case 0x193a08u: goto label_193a08;
        case 0x193a10u: goto label_193a10;
        case 0x193a20u: goto label_193a20;
        case 0x193b74u: goto label_193b74;
        case 0x193b78u: goto label_193b78;
        case 0x193c10u: goto label_193c10;
        case 0x193ca8u: goto label_193ca8;
        case 0x193d40u: goto label_193d40;
        case 0x193dd8u: goto label_193dd8;
        case 0x193efcu: goto label_193efc;
        case 0x194020u: goto label_194020;
        case 0x194144u: goto label_194144;
        case 0x194268u: goto label_194268;
        case 0x19456cu: goto label_19456c;
        case 0x19457cu: goto label_19457c;
        case 0x194590u: goto label_194590;
        case 0x1945a0u: goto label_1945a0;
        case 0x1945b4u: goto label_1945b4;
        case 0x1945c4u: goto label_1945c4;
        case 0x1945ccu: goto label_1945cc;
        case 0x1945f0u: goto label_1945f0;
        case 0x194630u: goto label_194630;
        case 0x194670u: goto label_194670;
        default: break;
    }

    ctx->pc = 0x193600u;

    // 0x193600: 0x27bdfd00  addiu       $sp, $sp, -0x300
    ctx->pc = 0x193600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966528));
    // 0x193604: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x193604u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x193608: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x193608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x19360c: 0x7fbe00b0  sq          $fp, 0xB0($sp)
    ctx->pc = 0x19360cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 30));
    // 0x193610: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x193610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
    // 0x193614: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x193614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x193618: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x193618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x19361c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x19361cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x193620: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x193620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x193624: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x193624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x193628: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x193628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x19362c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x19362cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x193630: 0xe7bd0024  swc1        $f29, 0x24($sp)
    ctx->pc = 0x193630u;
    { float f = ctx->f[29]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x193634: 0xe7bc0020  swc1        $f28, 0x20($sp)
    ctx->pc = 0x193634u;
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x193638: 0xe7bb001c  swc1        $f27, 0x1C($sp)
    ctx->pc = 0x193638u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x19363c: 0xe7ba0018  swc1        $f26, 0x18($sp)
    ctx->pc = 0x19363cu;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x193640: 0xe7b90014  swc1        $f25, 0x14($sp)
    ctx->pc = 0x193640u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x193644: 0xe7b80010  swc1        $f24, 0x10($sp)
    ctx->pc = 0x193644u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x193648: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x193648u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x19364c: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x19364cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x193650: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x193650u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x193654: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x193654u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x193658: 0x8c64fcb0  lw          $a0, -0x350($v1)
    ctx->pc = 0x193658u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFCB0u));
    // 0x19365c: 0x10800418  beqz        $a0, . + 4 + (0x418 << 2)
    ctx->pc = 0x19365Cu;
    {
        const bool branch_taken_0x19365c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x19365c) {
            ctx->pc = 0x1946C0u;
            goto label_1946c0;
        }
    }
    ctx->pc = 0x193664u;
    // 0x193664: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x193664u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x193668: 0x1460001a  bnez        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x193668u;
    {
        const bool branch_taken_0x193668 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193668) {
            ctx->pc = 0x1936D4u;
            goto label_1936d4;
        }
    }
    ctx->pc = 0x193670u;
    // 0x193670: 0x24910698  addiu       $s1, $a0, 0x698
    ctx->pc = 0x193670u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 1688));
    // 0x193674: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x193674u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x193678: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x193678u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19367c: 0x27b002f8  addiu       $s0, $sp, 0x2F8
    ctx->pc = 0x19367cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 760));
label_193680:
    // 0x193680: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x193680u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x193684: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x193684u;
    {
        const bool branch_taken_0x193684 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193684) {
            ctx->pc = 0x193698u;
            goto label_193698;
        }
    }
    ctx->pc = 0x19368Cu;
    // 0x19368c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19368cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x193690: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x193690u;
    {
        const bool branch_taken_0x193690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193690u;
        // 0x193694: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193690) {
            ctx->pc = 0x1936B8u;
            goto label_1936b8;
        }
    }
    ctx->pc = 0x193698u;
label_193698:
    // 0x193698: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x193698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19369c: 0x26251128  addiu       $a1, $s1, 0x1128
    ctx->pc = 0x19369cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4392));
    // 0x1936a0: 0xc05fb30  jal         func_17ECC0
    ctx->pc = 0x1936A0u;
    SET_GPR_U32(ctx, 31, 0x1936A8u);
    ctx->pc = 0x1936A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1936A0u;
    // 0x1936a4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECC0u, 0x1936A0u, 0x1936A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1936A8u;
label_1936a8:
    // 0x1936a8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1936A8u;
    {
        const bool branch_taken_0x1936a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1936ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1936A8u;
        // 0x1936ac: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1936a8) {
            ctx->pc = 0x1936B8u;
            goto label_1936b8;
        }
    }
    ctx->pc = 0x1936B0u;
    // 0x1936b0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1936b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1936b4: 0x0  nop
    ctx->pc = 0x1936b4u;
    // NOP
label_1936b8:
    // 0x1936b8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1936b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1936bc: 0x2e430002  sltiu       $v1, $s2, 0x2
    ctx->pc = 0x1936bcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1936c0: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1936c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1936c4: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1936C4u;
    {
        const bool branch_taken_0x1936c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1936C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1936C4u;
        // 0x1936c8: 0x26311194  addiu       $s1, $s1, 0x1194 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4500));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1936c4) {
            ctx->pc = 0x193680u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_193680;
        }
    }
    ctx->pc = 0x1936CCu;
    // 0x1936cc: 0x166003fc  bnez        $s3, . + 4 + (0x3FC << 2)
    ctx->pc = 0x1936CCu;
    {
        const bool branch_taken_0x1936cc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x1936cc) {
            ctx->pc = 0x1946C0u;
            goto label_1946c0;
        }
    }
    ctx->pc = 0x1936D4u;
label_1936d4:
    // 0x1936d4: 0xc070fc0  jal         func_1C3F00
    ctx->pc = 0x1936D4u;
    SET_GPR_U32(ctx, 31, 0x1936DCu);
    ctx->pc = 0x1936D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1936D4u;
    // 0x1936d8: 0x24120028  addiu       $s2, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F00u, 0x1936D4u, 0x1936DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1936DCu;
label_1936dc:
    // 0x1936dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1936dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1936e0: 0x14430013  bne         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1936E0u;
    {
        const bool branch_taken_0x1936e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1936e0) {
            ctx->pc = 0x193730u;
            goto label_193730;
        }
    }
    ctx->pc = 0x1936E8u;
    // 0x1936e8: 0x3c044205  lui         $a0, 0x4205
    ctx->pc = 0x1936e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16901 << 16));
    // 0x1936ec: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x1936ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x1936f0: 0x34845555  ori         $a0, $a0, 0x5555
    ctx->pc = 0x1936f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21845);
    // 0x1936f4: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1936f4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1936f8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1936f8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1936fc: 0x0  nop
    ctx->pc = 0x1936fcu;
    // NOP
    // 0x193700: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x193700u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x193704: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x193704u;
    {
        const bool branch_taken_0x193704 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x193704) {
            ctx->pc = 0x193708u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193704u;
            // 0x193708: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x19371Cu;
            goto label_19371c;
        }
    }
    ctx->pc = 0x19370Cu;
    // 0x19370c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x19370cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x193710: 0x44120000  mfc1        $s2, $f0
    ctx->pc = 0x193710u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 18, bits); }
    // 0x193714: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x193714u;
    {
        const bool branch_taken_0x193714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x193714) {
            ctx->pc = 0x193730u;
            goto label_193730;
        }
    }
    ctx->pc = 0x19371Cu;
label_19371c:
    // 0x19371c: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x19371cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x193720: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x193720u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x193724: 0x44120000  mfc1        $s2, $f0
    ctx->pc = 0x193724u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 18, bits); }
    // 0x193728: 0x0  nop
    ctx->pc = 0x193728u;
    // NOP
    // 0x19372c: 0x2439025  or          $s2, $s2, $v1
    ctx->pc = 0x19372cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 3));
label_193730:
    // 0x193730: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x193730u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x193734: 0x3c054080  lui         $a1, 0x4080
    ctx->pc = 0x193734u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16512 << 16));
    // 0x193738: 0x8c66fcb0  lw          $a2, -0x350($v1)
    ctx->pc = 0x193738u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4FFCB0u));
    // 0x19373c: 0x4485c800  mtc1        $a1, $f25
    ctx->pc = 0x19373cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
    // 0x193740: 0x4480d800  mtc1        $zero, $f27
    ctx->pc = 0x193740u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[27], &bits, sizeof(bits)); }
    // 0x193744: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x193744u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193748: 0x3c033f33  lui         $v1, 0x3F33
    ctx->pc = 0x193748u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16179 << 16));
    // 0x19374c: 0x24d00698  addiu       $s0, $a2, 0x698
    ctx->pc = 0x19374cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), 1688));
    // 0x193750: 0x34643333  ori         $a0, $v1, 0x3333
    ctx->pc = 0x193750u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)13107);
    // 0x193754: 0x3c033e99  lui         $v1, 0x3E99
    ctx->pc = 0x193754u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16025 << 16));
    // 0x193758: 0x3463999a  ori         $v1, $v1, 0x999A
    ctx->pc = 0x193758u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x19375c: 0x4483e000  mtc1        $v1, $f28
    ctx->pc = 0x19375cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[28], &bits, sizeof(bits)); }
    // 0x193760: 0x4484e800  mtc1        $a0, $f29
    ctx->pc = 0x193760u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[29], &bits, sizeof(bits)); }
    // 0x193764: 0x3c034049  lui         $v1, 0x4049
    ctx->pc = 0x193764u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16457 << 16));
    // 0x193768: 0x34630fdb  ori         $v1, $v1, 0xFDB
    ctx->pc = 0x193768u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4059);
    // 0x19376c: 0x4483d000  mtc1        $v1, $f26
    ctx->pc = 0x19376cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[26], &bits, sizeof(bits)); }
    // 0x193770: 0x3c033f75  lui         $v1, 0x3F75
    ctx->pc = 0x193770u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16245 << 16));
    // 0x193774: 0x3464c28f  ori         $a0, $v1, 0xC28F
    ctx->pc = 0x193774u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)49807);
    // 0x193778: 0x3c033e4c  lui         $v1, 0x3E4C
    ctx->pc = 0x193778u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15948 << 16));
    // 0x19377c: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x19377cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x193780: 0x4483b800  mtc1        $v1, $f23
    ctx->pc = 0x193780u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x193784: 0x4484c000  mtc1        $a0, $f24
    ctx->pc = 0x193784u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x193788: 0x3c034220  lui         $v1, 0x4220
    ctx->pc = 0x193788u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16928 << 16));
    // 0x19378c: 0x4483b000  mtc1        $v1, $f22
    ctx->pc = 0x19378cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x193790: 0x3c0340a0  lui         $v1, 0x40A0
    ctx->pc = 0x193790u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16544 << 16));
    // 0x193794: 0x4483a800  mtc1        $v1, $f21
    ctx->pc = 0x193794u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x193798: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x193798u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x19379c: 0x4483a000  mtc1        $v1, $f20
    ctx->pc = 0x19379cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_1937a0:
    // 0x1937a0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1937a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1937a4: 0x8c63fcb0  lw          $v1, -0x350($v1)
    ctx->pc = 0x1937a4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCB0u));
    // 0x1937a8: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x1937a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1937ac: 0x50a00006  beql        $a1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1937ACu;
    {
        const bool branch_taken_0x1937ac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1937ac) {
            ctx->pc = 0x1937B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1937ACu;
            // 0x1937b0: 0x112080  sll         $a0, $s1, 2 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1937C8u;
            goto label_1937c8;
        }
    }
    ctx->pc = 0x1937B4u;
    // 0x1937b4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1937b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1937b8: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1937B8u;
    {
        const bool branch_taken_0x1937b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1937b8) {
            ctx->pc = 0x1937DCu;
            goto label_1937dc;
        }
    }
    ctx->pc = 0x1937C0u;
    // 0x1937c0: 0x100003bc  b           . + 4 + (0x3BC << 2)
    ctx->pc = 0x1937C0u;
    {
        const bool branch_taken_0x1937c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1937C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1937C0u;
        // 0x1937c4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1937c0) {
            ctx->pc = 0x1946B4u;
            goto label_1946b4;
        }
    }
    ctx->pc = 0x1937C8u;
label_1937c8:
    // 0x1937c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1937c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1937cc: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x1937ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x1937d0: 0x8c8402f8  lw          $a0, 0x2F8($a0)
    ctx->pc = 0x1937d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 760)));
    // 0x1937d4: 0x108303b6  beq         $a0, $v1, . + 4 + (0x3B6 << 2)
    ctx->pc = 0x1937D4u;
    {
        const bool branch_taken_0x1937d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1937d4) {
            ctx->pc = 0x1946B0u;
            goto label_1946b0;
        }
    }
    ctx->pc = 0x1937DCu;
label_1937dc:
    // 0x1937dc: 0x10a00027  beqz        $a1, . + 4 + (0x27 << 2)
    ctx->pc = 0x1937DCu;
    {
        const bool branch_taken_0x1937dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1937dc) {
            ctx->pc = 0x19387Cu;
            goto label_19387c;
        }
    }
    ctx->pc = 0x1937E4u;
    // 0x1937e4: 0xc05345c  jal         func_14D170
    ctx->pc = 0x1937E4u;
    SET_GPR_U32(ctx, 31, 0x1937ECu);
    ctx->pc = 0x1937E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1937E4u;
    // 0x1937e8: 0x4600eb06  mov.s       $f12, $f29 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[29]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1937E4u, 0x1937ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1937ECu;
label_1937ec:
    // 0x1937ec: 0x4600e000  add.s       $f0, $f28, $f0
    ctx->pc = 0x1937ecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[28], ctx->f[0]);
    // 0x1937f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1937f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1937f4: 0x26030014  addiu       $v1, $s0, 0x14
    ctx->pc = 0x1937f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x1937f8: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x1937f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x1937fc: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x1937fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_193800:
    // 0x193800: 0xe47b0000  swc1        $f27, 0x0($v1)
    ctx->pc = 0x193800u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x193804: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x193804u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x193808: 0xe47b0004  swc1        $f27, 0x4($v1)
    ctx->pc = 0x193808u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x19380c: 0x2c820071  sltiu       $v0, $a0, 0x71
    ctx->pc = 0x19380cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)113) ? 1 : 0);
    // 0x193810: 0xe47b0008  swc1        $f27, 0x8($v1)
    ctx->pc = 0x193810u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x193814: 0xe47b000c  swc1        $f27, 0xC($v1)
    ctx->pc = 0x193814u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x193818: 0xe47b0010  swc1        $f27, 0x10($v1)
    ctx->pc = 0x193818u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 16), bits); }
    // 0x19381c: 0xe47b0014  swc1        $f27, 0x14($v1)
    ctx->pc = 0x19381cu;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 20), bits); }
    // 0x193820: 0xe47b0018  swc1        $f27, 0x18($v1)
    ctx->pc = 0x193820u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 24), bits); }
    // 0x193824: 0xe47b001c  swc1        $f27, 0x1C($v1)
    ctx->pc = 0x193824u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 28), bits); }
    // 0x193828: 0xe47b0020  swc1        $f27, 0x20($v1)
    ctx->pc = 0x193828u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 32), bits); }
    // 0x19382c: 0xe47b0024  swc1        $f27, 0x24($v1)
    ctx->pc = 0x19382cu;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 36), bits); }
    // 0x193830: 0xe47b0028  swc1        $f27, 0x28($v1)
    ctx->pc = 0x193830u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 40), bits); }
    // 0x193834: 0xe47b002c  swc1        $f27, 0x2C($v1)
    ctx->pc = 0x193834u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 44), bits); }
    // 0x193838: 0xe47b0030  swc1        $f27, 0x30($v1)
    ctx->pc = 0x193838u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 48), bits); }
    // 0x19383c: 0xe47b0034  swc1        $f27, 0x34($v1)
    ctx->pc = 0x19383cu;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 52), bits); }
    // 0x193840: 0xe47b0038  swc1        $f27, 0x38($v1)
    ctx->pc = 0x193840u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 56), bits); }
    // 0x193844: 0xe47b003c  swc1        $f27, 0x3C($v1)
    ctx->pc = 0x193844u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 60), bits); }
    // 0x193848: 0xe47b0040  swc1        $f27, 0x40($v1)
    ctx->pc = 0x193848u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 64), bits); }
    // 0x19384c: 0xe47b0044  swc1        $f27, 0x44($v1)
    ctx->pc = 0x19384cu;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 68), bits); }
    // 0x193850: 0xe47b0048  swc1        $f27, 0x48($v1)
    ctx->pc = 0x193850u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 72), bits); }
    // 0x193854: 0xe47b004c  swc1        $f27, 0x4C($v1)
    ctx->pc = 0x193854u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 76), bits); }
    // 0x193858: 0xe47b0050  swc1        $f27, 0x50($v1)
    ctx->pc = 0x193858u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 80), bits); }
    // 0x19385c: 0xe47b0054  swc1        $f27, 0x54($v1)
    ctx->pc = 0x19385cu;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 84), bits); }
    // 0x193860: 0xe47b0058  swc1        $f27, 0x58($v1)
    ctx->pc = 0x193860u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 88), bits); }
    // 0x193864: 0xe47b005c  swc1        $f27, 0x5C($v1)
    ctx->pc = 0x193864u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 92), bits); }
    // 0x193868: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x193868u;
    {
        const bool branch_taken_0x193868 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19386Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193868u;
        // 0x19386c: 0x24630060  addiu       $v1, $v1, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193868) {
            ctx->pc = 0x193800u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_193800;
        }
    }
    ctx->pc = 0x193870u;
    // 0x193870: 0xe47b0000  swc1        $f27, 0x0($v1)
    ctx->pc = 0x193870u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x193874: 0xe47b0004  swc1        $f27, 0x4($v1)
    ctx->pc = 0x193874u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x193878: 0xe47b0008  swc1        $f27, 0x8($v1)
    ctx->pc = 0x193878u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
label_19387c:
    // 0x19387c: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x19387Cu;
    SET_GPR_U32(ctx, 31, 0x193884u);
    ctx->pc = 0x193880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19387Cu;
    // 0x193880: 0x24040079  addiu       $a0, $zero, 0x79 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x19387Cu, 0x193884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193884u;
label_193884:
    // 0x193884: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x193884u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x193888: 0x2e620079  sltiu       $v0, $s3, 0x79
    ctx->pc = 0x193888u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)121) ? 1 : 0);
    // 0x19388c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x19388Cu;
    {
        const bool branch_taken_0x19388c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19388c) {
            ctx->pc = 0x193898u;
            goto label_193898;
        }
    }
    ctx->pc = 0x193894u;
    // 0x193894: 0x24130078  addiu       $s3, $zero, 0x78
    ctx->pc = 0x193894u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
label_193898:
    // 0x193898: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x193898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x19389c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x19389cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1938a0: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x1938a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x1938a4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x1938a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1938a8: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1938A8u;
    {
        const bool branch_taken_0x1938a8 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1938a8) {
            ctx->pc = 0x1938ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1938A8u;
            // 0x1938ac: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1938BCu;
            goto label_1938bc;
        }
    }
    ctx->pc = 0x1938B0u;
    // 0x1938b0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1938b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1938b4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1938B4u;
    {
        const bool branch_taken_0x1938b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1938B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1938B4u;
        // 0x1938b8: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1938b4) {
            ctx->pc = 0x1938D4u;
            goto label_1938d4;
        }
    }
    ctx->pc = 0x1938BCu;
label_1938bc:
    // 0x1938bc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1938bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1938c0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1938c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1938c4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1938c4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1938c8: 0x0  nop
    ctx->pc = 0x1938c8u;
    // NOP
    // 0x1938cc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1938ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1938d0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1938d0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1938d4:
    // 0x1938d4: 0x6400004  bltz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1938D4u;
    {
        const bool branch_taken_0x1938d4 = (GPR_S64(ctx, 18) < 0);
        ctx->pc = 0x1938D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1938D4u;
        // 0x1938d8: 0x4600d042  mul.s       $f1, $f26, $f0 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[26], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1938d4) {
            ctx->pc = 0x1938E8u;
            goto label_1938e8;
        }
    }
    ctx->pc = 0x1938DCu;
    // 0x1938dc: 0x44920000  mtc1        $s2, $f0
    ctx->pc = 0x1938dcu;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1938e0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1938E0u;
    {
        const bool branch_taken_0x1938e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1938E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1938E0u;
        // 0x1938e4: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1938e0) {
            ctx->pc = 0x193904u;
            goto label_193904;
        }
    }
    ctx->pc = 0x1938E8u;
label_1938e8:
    // 0x1938e8: 0x121842  srl         $v1, $s2, 1
    ctx->pc = 0x1938e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 18), 1));
    // 0x1938ec: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x1938ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
    // 0x1938f0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1938f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1938f4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1938f4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1938f8: 0x0  nop
    ctx->pc = 0x1938f8u;
    // NOP
    // 0x1938fc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1938fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x193900: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x193900u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_193904:
    // 0x193904: 0x0  nop
    ctx->pc = 0x193904u;
    // NOP
    // 0x193908: 0x0  nop
    ctx->pc = 0x193908u;
    // NOP
    // 0x19390c: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x19390cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x193910: 0x0  nop
    ctx->pc = 0x193910u;
    // NOP
    // 0x193914: 0x0  nop
    ctx->pc = 0x193914u;
    // NOP
    // 0x193918: 0xc047466  jal         func_11D198
    ctx->pc = 0x193918u;
    SET_GPR_U32(ctx, 31, 0x193920u);
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x193918u, 0x193920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193920u;
label_193920:
    // 0x193920: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x193920u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x193924: 0x131040  sll         $v0, $s3, 1
    ctx->pc = 0x193924u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x193928: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x193928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x19392c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x19392cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x193930: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x193930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x193934: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x193934u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x193938: 0xe4400014  swc1        $f0, 0x14($v0)
    ctx->pc = 0x193938u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
    // 0x19393c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x19393cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x193940: 0x52082b  sltu        $at, $v0, $s2
    ctx->pc = 0x193940u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x193944: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x193944u;
    {
        const bool branch_taken_0x193944 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x193944) {
            ctx->pc = 0x193960u;
            goto label_193960;
        }
    }
    ctx->pc = 0x19394Cu;
    // 0x19394c: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x19394Cu;
    SET_GPR_U32(ctx, 31, 0x193954u);
    ctx->pc = 0x193950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19394Cu;
    // 0x193950: 0x24040032  addiu       $a0, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x19394Cu, 0x193954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193954u;
label_193954:
    // 0x193954: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x193954u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x193958: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x193958u;
    {
        const bool branch_taken_0x193958 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193958) {
            ctx->pc = 0x193974u;
            goto label_193974;
        }
    }
    ctx->pc = 0x193960u;
label_193960:
    // 0x193960: 0xc05345c  jal         func_14D170
    ctx->pc = 0x193960u;
    SET_GPR_U32(ctx, 31, 0x193968u);
    ctx->pc = 0x193964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193960u;
    // 0x193964: 0x4600eb06  mov.s       $f12, $f29 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[29]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x193960u, 0x193968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193968u;
label_193968:
    // 0x193968: 0x4600e000  add.s       $f0, $f28, $f0
    ctx->pc = 0x193968u;
    ctx->f[0] = FPU_ADD_S(ctx->f[28], ctx->f[0]);
    // 0x19396c: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x19396cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x193970: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x193970u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_193974:
    // 0x193974: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x193974u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193978: 0x26040014  addiu       $a0, $s0, 0x14
    ctx->pc = 0x193978u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
label_19397c:
    // 0x19397c: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x19397cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x193980: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x193980u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x193984: 0x2ca30071  sltiu       $v1, $a1, 0x71
    ctx->pc = 0x193984u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)113) ? 1 : 0);
    // 0x193988: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x193988u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x19398c: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x19398cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x193990: 0xe4800010  swc1        $f0, 0x10($a0)
    ctx->pc = 0x193990u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
    // 0x193994: 0xc4800018  lwc1        $f0, 0x18($a0)
    ctx->pc = 0x193994u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x193998: 0xe480001c  swc1        $f0, 0x1C($a0)
    ctx->pc = 0x193998u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 28), bits); }
    // 0x19399c: 0xc4800024  lwc1        $f0, 0x24($a0)
    ctx->pc = 0x19399cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1939a0: 0xe4800028  swc1        $f0, 0x28($a0)
    ctx->pc = 0x1939a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
    // 0x1939a4: 0xc4800030  lwc1        $f0, 0x30($a0)
    ctx->pc = 0x1939a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1939a8: 0xe4800034  swc1        $f0, 0x34($a0)
    ctx->pc = 0x1939a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 52), bits); }
    // 0x1939ac: 0xc480003c  lwc1        $f0, 0x3C($a0)
    ctx->pc = 0x1939acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1939b0: 0xe4800040  swc1        $f0, 0x40($a0)
    ctx->pc = 0x1939b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 64), bits); }
    // 0x1939b4: 0xc4800048  lwc1        $f0, 0x48($a0)
    ctx->pc = 0x1939b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1939b8: 0xe480004c  swc1        $f0, 0x4C($a0)
    ctx->pc = 0x1939b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 76), bits); }
    // 0x1939bc: 0xc4800054  lwc1        $f0, 0x54($a0)
    ctx->pc = 0x1939bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1939c0: 0xe4800058  swc1        $f0, 0x58($a0)
    ctx->pc = 0x1939c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 88), bits); }
    // 0x1939c4: 0x1460ffed  bnez        $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1939C4u;
    {
        const bool branch_taken_0x1939c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1939C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1939C4u;
        // 0x1939c8: 0x24840060  addiu       $a0, $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1939c4) {
            ctx->pc = 0x19397Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19397c;
        }
    }
    ctx->pc = 0x1939CCu;
    // 0x1939cc: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x1939ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1939d0: 0x26050014  addiu       $a1, $s0, 0x14
    ctx->pc = 0x1939d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x1939d4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1939d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1939d8: 0x24adfff4  addiu       $t5, $a1, -0xC
    ctx->pc = 0x1939d8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967284));
    // 0x1939dc: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x1939dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1939e0: 0x24ac000c  addiu       $t4, $a1, 0xC
    ctx->pc = 0x1939e0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
    // 0x1939e4: 0x24abff7c  addiu       $t3, $a1, -0x84
    ctx->pc = 0x1939e4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967164));
    // 0x1939e8: 0x24aa0084  addiu       $t2, $a1, 0x84
    ctx->pc = 0x1939e8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 5), 132));
    // 0x1939ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1939ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1939f0: 0x260705c0  addiu       $a3, $s0, 0x5C0
    ctx->pc = 0x1939f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 1472));
    // 0x1939f4: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x1939f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x1939f8: 0x8c63fcb0  lw          $v1, -0x350($v1)
    ctx->pc = 0x1939f8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCB0u));
    // 0x1939fc: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x1939fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x193a00: 0x8e080010  lw          $t0, 0x10($s0)
    ctx->pc = 0x193a00u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x193a04: 0x24690004  addiu       $t1, $v1, 0x4
    ctx->pc = 0x193a04u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_193a08:
    // 0x193a08: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x193a08u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193a0c: 0x0  nop
    ctx->pc = 0x193a0cu;
    // NOP
label_193a10:
    // 0x193a10: 0x15c00003  bnez        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x193A10u;
    {
        const bool branch_taken_0x193a10 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x193a10) {
            ctx->pc = 0x193A20u;
            goto label_193a20;
        }
    }
    ctx->pc = 0x193A18u;
    // 0x193a18: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x193A18u;
    {
        const bool branch_taken_0x193a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193A18u;
        // 0x193a1c: 0xc4a10004  lwc1        $f1, 0x4($a1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x193a18) {
            ctx->pc = 0x193A28u;
            goto label_193a28;
        }
    }
    ctx->pc = 0x193A20u;
label_193a20:
    // 0x193a20: 0xc5a10004  lwc1        $f1, 0x4($t5)
    ctx->pc = 0x193a20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x193a24: 0x0  nop
    ctx->pc = 0x193a24u;
    // NOP
label_193a28:
    // 0x193a28: 0x15c40005  bne         $t6, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x193A28u;
    {
        const bool branch_taken_0x193a28 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 4));
        if (branch_taken_0x193a28) {
            ctx->pc = 0x193A40u;
            goto label_193a40;
        }
    }
    ctx->pc = 0x193A30u;
    // 0x193a30: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x193a30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x193a34: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x193A34u;
    {
        const bool branch_taken_0x193a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193A34u;
        // 0x193a38: 0x46000840  add.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x193a34) {
            ctx->pc = 0x193A48u;
            goto label_193a48;
        }
    }
    ctx->pc = 0x193A3Cu;
    // 0x193a3c: 0x0  nop
    ctx->pc = 0x193a3cu;
    // NOP
label_193a40:
    // 0x193a40: 0xc5800004  lwc1        $f0, 0x4($t4)
    ctx->pc = 0x193a40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x193a44: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x193a44u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_193a48:
    // 0x193a48: 0x14c00005  bnez        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x193A48u;
    {
        const bool branch_taken_0x193a48 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x193a48) {
            ctx->pc = 0x193A60u;
            goto label_193a60;
        }
    }
    ctx->pc = 0x193A50u;
    // 0x193a50: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x193a50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x193a54: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x193A54u;
    {
        const bool branch_taken_0x193a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193A54u;
        // 0x193a58: 0x46000840  add.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x193a54) {
            ctx->pc = 0x193A68u;
            goto label_193a68;
        }
    }
    ctx->pc = 0x193A5Cu;
    // 0x193a5c: 0x0  nop
    ctx->pc = 0x193a5cu;
    // NOP
label_193a60:
    // 0x193a60: 0xc5600004  lwc1        $f0, 0x4($t3)
    ctx->pc = 0x193a60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x193a64: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x193a64u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_193a68:
    // 0x193a68: 0x14c40005  bne         $a2, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x193A68u;
    {
        const bool branch_taken_0x193a68 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 4));
        if (branch_taken_0x193a68) {
            ctx->pc = 0x193A80u;
            goto label_193a80;
        }
    }
    ctx->pc = 0x193A70u;
    // 0x193a70: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x193a70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x193a74: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x193A74u;
    {
        const bool branch_taken_0x193a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193A74u;
        // 0x193a78: 0x46000840  add.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x193a74) {
            ctx->pc = 0x193A88u;
            goto label_193a88;
        }
    }
    ctx->pc = 0x193A7Cu;
    // 0x193a7c: 0x0  nop
    ctx->pc = 0x193a7cu;
    // NOP
label_193a80:
    // 0x193a80: 0xc5400004  lwc1        $f0, 0x4($t2)
    ctx->pc = 0x193a80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x193a84: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x193a84u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_193a88:
    // 0x193a88: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x193a88u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x193a8c: 0x46190883  div.s       $f2, $f1, $f25
    ctx->pc = 0x193a8cu;
    { if (ctx->f[25] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[1], ctx->f[25]); }
    // 0x193a90: 0x2dc3000b  sltiu       $v1, $t6, 0xB
    ctx->pc = 0x193a90u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x193a94: 0x25ad000c  addiu       $t5, $t5, 0xC
    ctx->pc = 0x193a94u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 12));
    // 0x193a98: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x193a98u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x193a9c: 0x256b000c  addiu       $t3, $t3, 0xC
    ctx->pc = 0x193a9cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 12));
    // 0x193aa0: 0x254a000c  addiu       $t2, $t2, 0xC
    ctx->pc = 0x193aa0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 12));
    // 0x193aa4: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x193aa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x193aa8: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x193aa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x193aac: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x193aacu;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x193ab0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x193ab0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x193ab4: 0x46180042  mul.s       $f1, $f0, $f24
    ctx->pc = 0x193ab4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[24]);
    // 0x193ab8: 0xe4a10008  swc1        $f1, 0x8($a1)
    ctx->pc = 0x193ab8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x193abc: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x193abcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x193ac0: 0x46001818  adda.s      $f3, $f0
    ctx->pc = 0x193ac0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[0]));
    // 0x193ac4: 0x4601b81c  madd.s      $f0, $f23, $f1
    ctx->pc = 0x193ac4u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[23], ctx->f[1]));
    // 0x193ac8: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x193ac8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x193acc: 0xc5000000  lwc1        $f0, 0x0($t0)
    ctx->pc = 0x193accu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x193ad0: 0xe4e00000  swc1        $f0, 0x0($a3)
    ctx->pc = 0x193ad0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x193ad4: 0xc5220000  lwc1        $f2, 0x0($t1)
    ctx->pc = 0x193ad4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x193ad8: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x193ad8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x193adc: 0xc5000004  lwc1        $f0, 0x4($t0)
    ctx->pc = 0x193adcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x193ae0: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x193ae0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x193ae4: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x193ae4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x193ae8: 0x24a5000c  addiu       $a1, $a1, 0xC
    ctx->pc = 0x193ae8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
    // 0x193aec: 0x46001818  adda.s      $f3, $f0
    ctx->pc = 0x193aecu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[0]));
    // 0x193af0: 0x4601b002  mul.s       $f0, $f22, $f1
    ctx->pc = 0x193af0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[22], ctx->f[1]);
    // 0x193af4: 0x4600a81d  msub.s      $f0, $f21, $f0
    ctx->pc = 0x193af4u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[21], ctx->f[0]));
    // 0x193af8: 0xe4e00004  swc1        $f0, 0x4($a3)
    ctx->pc = 0x193af8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
    // 0x193afc: 0xc5000008  lwc1        $f0, 0x8($t0)
    ctx->pc = 0x193afcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x193b00: 0xe4e00008  swc1        $f0, 0x8($a3)
    ctx->pc = 0x193b00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 8), bits); }
    // 0x193b04: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x193b04u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x193b08: 0x1460ffc1  bnez        $v1, . + 4 + (-0x3F << 2)
    ctx->pc = 0x193B08u;
    {
        const bool branch_taken_0x193b08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x193B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193B08u;
        // 0x193b0c: 0x24e70018  addiu       $a3, $a3, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193b08) {
            ctx->pc = 0x193A10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_193a10;
        }
    }
    ctx->pc = 0x193B10u;
    // 0x193b10: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x193b10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x193b14: 0x2cc3000b  sltiu       $v1, $a2, 0xB
    ctx->pc = 0x193b14u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x193b18: 0x1460ffbb  bnez        $v1, . + 4 + (-0x45 << 2)
    ctx->pc = 0x193B18u;
    {
        const bool branch_taken_0x193b18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193b18) {
            ctx->pc = 0x193A08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_193a08;
        }
    }
    ctx->pc = 0x193B20u;
    // 0x193b20: 0x8e130010  lw          $s3, 0x10($s0)
    ctx->pc = 0x193b20u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x193b24: 0x3c0a4f00  lui         $t2, 0x4F00
    ctx->pc = 0x193b24u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)20224 << 16));
    // 0x193b28: 0x3c0c0050  lui         $t4, 0x50
    ctx->pc = 0x193b28u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)80 << 16));
    // 0x193b2c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x193b2cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193b30: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x193b30u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x193b34: 0x261905c0  addiu       $t9, $s0, 0x5C0
    ctx->pc = 0x193b34u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 16), 1472));
    // 0x193b38: 0x448a1800  mtc1        $t2, $f3
    ctx->pc = 0x193b38u;
    { uint32_t bits = GPR_U32(ctx, 10); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x193b3c: 0x3c090050  lui         $t1, 0x50
    ctx->pc = 0x193b3cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)80 << 16));
    // 0x193b40: 0x3c080050  lui         $t0, 0x50
    ctx->pc = 0x193b40u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)80 << 16));
    // 0x193b44: 0x3c070050  lui         $a3, 0x50
    ctx->pc = 0x193b44u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)80 << 16));
    // 0x193b48: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x193b48u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x193b4c: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x193b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x193b50: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x193b50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x193b54: 0x240b00ff  addiu       $t3, $zero, 0xFF
    ctx->pc = 0x193b54u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x193b58: 0x240e000a  addiu       $t6, $zero, 0xA
    ctx->pc = 0x193b58u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x193b5c: 0x27af02e0  addiu       $t7, $sp, 0x2E0
    ctx->pc = 0x193b5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 736));
    // 0x193b60: 0x27ad02d0  addiu       $t5, $sp, 0x2D0
    ctx->pc = 0x193b60u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 720));
    // 0x193b64: 0x258cfd10  addiu       $t4, $t4, -0x2F0
    ctx->pc = 0x193b64u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294966544));
    // 0x193b68: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x193b68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x193b6c: 0x3c170050  lui         $s7, 0x50
    ctx->pc = 0x193b6cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)80 << 16));
    // 0x193b70: 0x3c1e0050  lui         $fp, 0x50
    ctx->pc = 0x193b70u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)80 << 16));
label_193b74:
    // 0x193b74: 0xc02d  daddu       $t8, $zero, $zero
    ctx->pc = 0x193b74u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_193b78:
    // 0x193b78: 0x16800025  bnez        $s4, . + 4 + (0x25 << 2)
    ctx->pc = 0x193B78u;
    {
        const bool branch_taken_0x193b78 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x193b78) {
            ctx->pc = 0x193C10u;
            goto label_193c10;
        }
    }
    ctx->pc = 0x193B80u;
    // 0x193b80: 0x17000023  bnez        $t8, . + 4 + (0x23 << 2)
    ctx->pc = 0x193B80u;
    {
        const bool branch_taken_0x193b80 = (GPR_U64(ctx, 24) != GPR_U64(ctx, 0));
        if (branch_taken_0x193b80) {
            ctx->pc = 0x193C10u;
            goto label_193c10;
        }
    }
    ctx->pc = 0x193B88u;
    // 0x193b88: 0xc7280000  lwc1        $f8, 0x0($t9)
    ctx->pc = 0x193b88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x193b8c: 0x27aa02c4  addiu       $t2, $sp, 0x2C4
    ctx->pc = 0x193b8cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 708));
    // 0x193b90: 0xc7210108  lwc1        $f1, 0x108($t9)
    ctx->pc = 0x193b90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x193b94: 0xc7270018  lwc1        $f7, 0x18($t9)
    ctx->pc = 0x193b94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x193b98: 0xc7260004  lwc1        $f6, 0x4($t9)
    ctx->pc = 0x193b98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x193b9c: 0xc725001c  lwc1        $f5, 0x1C($t9)
    ctx->pc = 0x193b9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x193ba0: 0xc7240008  lwc1        $f4, 0x8($t9)
    ctx->pc = 0x193ba0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x193ba4: 0xc7220020  lwc1        $f2, 0x20($t9)
    ctx->pc = 0x193ba4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x193ba8: 0x46080841  sub.s       $f1, $f1, $f8
    ctx->pc = 0x193ba8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[8]);
    // 0x193bac: 0x46053141  sub.s       $f5, $f6, $f5
    ctx->pc = 0x193bacu;
    ctx->f[5] = FPU_SUB_S(ctx->f[6], ctx->f[5]);
    // 0x193bb0: 0xe7a102b0  swc1        $f1, 0x2B0($sp)
    ctx->pc = 0x193bb0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 688), bits); }
    // 0x193bb4: 0x46022041  sub.s       $f1, $f4, $f2
    ctx->pc = 0x193bb4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[4], ctx->f[2]);
    // 0x193bb8: 0xe5450000  swc1        $f5, 0x0($t2)
    ctx->pc = 0x193bb8u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x193bbc: 0x27aa02c8  addiu       $t2, $sp, 0x2C8
    ctx->pc = 0x193bbcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 712));
    // 0x193bc0: 0xe5410000  swc1        $f1, 0x0($t2)
    ctx->pc = 0x193bc0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x193bc4: 0xc722010c  lwc1        $f2, 0x10C($t9)
    ctx->pc = 0x193bc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 268)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x193bc8: 0x27aa02b4  addiu       $t2, $sp, 0x2B4
    ctx->pc = 0x193bc8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 692));
    // 0x193bcc: 0xc7210110  lwc1        $f1, 0x110($t9)
    ctx->pc = 0x193bccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x193bd0: 0x460741c1  sub.s       $f7, $f8, $f7
    ctx->pc = 0x193bd0u;
    ctx->f[7] = FPU_SUB_S(ctx->f[8], ctx->f[7]);
    // 0x193bd4: 0x46061081  sub.s       $f2, $f2, $f6
    ctx->pc = 0x193bd4u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[6]);
    // 0x193bd8: 0xe5420000  swc1        $f2, 0x0($t2)
    ctx->pc = 0x193bd8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x193bdc: 0x46040841  sub.s       $f1, $f1, $f4
    ctx->pc = 0x193bdcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
    // 0x193be0: 0x27aa02b8  addiu       $t2, $sp, 0x2B8
    ctx->pc = 0x193be0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 696));
    // 0x193be4: 0xe5410000  swc1        $f1, 0x0($t2)
    ctx->pc = 0x193be4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x193be8: 0xe7a702c0  swc1        $f7, 0x2C0($sp)
    ctx->pc = 0x193be8u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 704), bits); }
    // 0x193bec: 0x27aa02c0  addiu       $t2, $sp, 0x2C0
    ctx->pc = 0x193becu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 704));
    // 0x193bf0: 0xd9440000  lqc2        $vf4, 0x0($t2)
    ctx->pc = 0x193bf0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x193bf4: 0x27aa02b0  addiu       $t2, $sp, 0x2B0
    ctx->pc = 0x193bf4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 688));
    // 0x193bf8: 0xd9450000  lqc2        $vf5, 0x0($t2)
    ctx->pc = 0x193bf8u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x193bfc: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x193bfcu;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x193c00: 0x4bc429ae  vopmsub.xyz $vf6, $vf5, $vf4
    ctx->pc = 0x193c00u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x193c04: 0x4a2631ac  vsub.w      $vf6, $vf6, $vf6
    ctx->pc = 0x193c04u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x193c08: 0x10000226  b           . + 4 + (0x226 << 2)
    ctx->pc = 0x193C08u;
    {
        const bool branch_taken_0x193c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193C08u;
        // 0x193c0c: 0xf9e60000  sqc2        $vf6, 0x0($t7) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 15), 0), _mm_castps_si128(ctx->vu0_vf[6]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193c08) {
            ctx->pc = 0x1944A4u;
            goto label_1944a4;
        }
    }
    ctx->pc = 0x193C10u;
label_193c10:
    // 0x193c10: 0x16800025  bnez        $s4, . + 4 + (0x25 << 2)
    ctx->pc = 0x193C10u;
    {
        const bool branch_taken_0x193c10 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x193c10) {
            ctx->pc = 0x193CA8u;
            goto label_193ca8;
        }
    }
    ctx->pc = 0x193C18u;
    // 0x193c18: 0x170e0023  bne         $t8, $t6, . + 4 + (0x23 << 2)
    ctx->pc = 0x193C18u;
    {
        const bool branch_taken_0x193c18 = (GPR_U64(ctx, 24) != GPR_U64(ctx, 14));
        if (branch_taken_0x193c18) {
            ctx->pc = 0x193CA8u;
            goto label_193ca8;
        }
    }
    ctx->pc = 0x193C20u;
    // 0x193c20: 0xc7280000  lwc1        $f8, 0x0($t9)
    ctx->pc = 0x193c20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x193c24: 0x27aa02a4  addiu       $t2, $sp, 0x2A4
    ctx->pc = 0x193c24u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 676));
    // 0x193c28: 0xc721ffe8  lwc1        $f1, -0x18($t9)
    ctx->pc = 0x193c28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4294967272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x193c2c: 0xc7270108  lwc1        $f7, 0x108($t9)
    ctx->pc = 0x193c2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x193c30: 0xc7260004  lwc1        $f6, 0x4($t9)
    ctx->pc = 0x193c30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x193c34: 0xc725010c  lwc1        $f5, 0x10C($t9)
    ctx->pc = 0x193c34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 268)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x193c38: 0xc7240008  lwc1        $f4, 0x8($t9)
    ctx->pc = 0x193c38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x193c3c: 0xc7220110  lwc1        $f2, 0x110($t9)
    ctx->pc = 0x193c3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x193c40: 0x46080841  sub.s       $f1, $f1, $f8
    ctx->pc = 0x193c40u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[8]);
    // 0x193c44: 0x46053141  sub.s       $f5, $f6, $f5
    ctx->pc = 0x193c44u;
    ctx->f[5] = FPU_SUB_S(ctx->f[6], ctx->f[5]);
    // 0x193c48: 0xe7a10290  swc1        $f1, 0x290($sp)
    ctx->pc = 0x193c48u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 656), bits); }
    // 0x193c4c: 0x46022041  sub.s       $f1, $f4, $f2
    ctx->pc = 0x193c4cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[4], ctx->f[2]);
    // 0x193c50: 0xe5450000  swc1        $f5, 0x0($t2)
    ctx->pc = 0x193c50u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x193c54: 0x27aa02a8  addiu       $t2, $sp, 0x2A8
    ctx->pc = 0x193c54u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 680));
    // 0x193c58: 0xe5410000  swc1        $f1, 0x0($t2)
    ctx->pc = 0x193c58u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x193c5c: 0xc722ffec  lwc1        $f2, -0x14($t9)
    ctx->pc = 0x193c5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4294967276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x193c60: 0x27aa0294  addiu       $t2, $sp, 0x294
    ctx->pc = 0x193c60u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 660));
    // 0x193c64: 0xc721fff0  lwc1        $f1, -0x10($t9)
    ctx->pc = 0x193c64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4294967280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x193c68: 0x460741c1  sub.s       $f7, $f8, $f7
    ctx->pc = 0x193c68u;
    ctx->f[7] = FPU_SUB_S(ctx->f[8], ctx->f[7]);
    // 0x193c6c: 0x46061081  sub.s       $f2, $f2, $f6
    ctx->pc = 0x193c6cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[6]);
    // 0x193c70: 0xe5420000  swc1        $f2, 0x0($t2)
    ctx->pc = 0x193c70u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x193c74: 0x46040841  sub.s       $f1, $f1, $f4
    ctx->pc = 0x193c74u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
    // 0x193c78: 0x27aa0298  addiu       $t2, $sp, 0x298
    ctx->pc = 0x193c78u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 664));
    // 0x193c7c: 0xe5410000  swc1        $f1, 0x0($t2)
    ctx->pc = 0x193c7cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x193c80: 0xe7a702a0  swc1        $f7, 0x2A0($sp)
    ctx->pc = 0x193c80u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 672), bits); }
    // 0x193c84: 0x27aa02a0  addiu       $t2, $sp, 0x2A0
    ctx->pc = 0x193c84u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 672));
    // 0x193c88: 0xd9440000  lqc2        $vf4, 0x0($t2)
    ctx->pc = 0x193c88u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x193c8c: 0x27aa0290  addiu       $t2, $sp, 0x290
    ctx->pc = 0x193c8cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 656));
    // 0x193c90: 0xd9450000  lqc2        $vf5, 0x0($t2)
    ctx->pc = 0x193c90u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x193c94: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x193c94u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x193c98: 0x4bc429ae  vopmsub.xyz $vf6, $vf5, $vf4
    ctx->pc = 0x193c98u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x193c9c: 0x4a2631ac  vsub.w      $vf6, $vf6, $vf6
    ctx->pc = 0x193c9cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x193ca0: 0x10000200  b           . + 4 + (0x200 << 2)
    ctx->pc = 0x193CA0u;
    {
        const bool branch_taken_0x193ca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193CA0u;
        // 0x193ca4: 0xf9e60000  sqc2        $vf6, 0x0($t7) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 15), 0), _mm_castps_si128(ctx->vu0_vf[6]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193ca0) {
            ctx->pc = 0x1944A4u;
            goto label_1944a4;
        }
    }
    ctx->pc = 0x193CA8u;
label_193ca8:
    // 0x193ca8: 0x168e0025  bne         $s4, $t6, . + 4 + (0x25 << 2)
    ctx->pc = 0x193CA8u;
    {
        const bool branch_taken_0x193ca8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 14));
        if (branch_taken_0x193ca8) {
            ctx->pc = 0x193D40u;
            goto label_193d40;
        }
    }
    ctx->pc = 0x193CB0u;
    // 0x193cb0: 0x17000023  bnez        $t8, . + 4 + (0x23 << 2)
    ctx->pc = 0x193CB0u;
    {
        const bool branch_taken_0x193cb0 = (GPR_U64(ctx, 24) != GPR_U64(ctx, 0));
        if (branch_taken_0x193cb0) {
            ctx->pc = 0x193D40u;
            goto label_193d40;
        }
    }
    ctx->pc = 0x193CB8u;
    // 0x193cb8: 0xc7280000  lwc1        $f8, 0x0($t9)
    ctx->pc = 0x193cb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x193cbc: 0x27aa0284  addiu       $t2, $sp, 0x284
    ctx->pc = 0x193cbcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 644));
    // 0x193cc0: 0xc7210018  lwc1        $f1, 0x18($t9)
    ctx->pc = 0x193cc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x193cc4: 0xc727fef8  lwc1        $f7, -0x108($t9)
    ctx->pc = 0x193cc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4294967032)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x193cc8: 0xc7260004  lwc1        $f6, 0x4($t9)
    ctx->pc = 0x193cc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x193ccc: 0xc725fefc  lwc1        $f5, -0x104($t9)
    ctx->pc = 0x193cccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4294967036)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x193cd0: 0xc7240008  lwc1        $f4, 0x8($t9)
    ctx->pc = 0x193cd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x193cd4: 0xc722ff00  lwc1        $f2, -0x100($t9)
    ctx->pc = 0x193cd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4294967040)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x193cd8: 0x46080841  sub.s       $f1, $f1, $f8
    ctx->pc = 0x193cd8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[8]);
    // 0x193cdc: 0x46053141  sub.s       $f5, $f6, $f5
    ctx->pc = 0x193cdcu;
    ctx->f[5] = FPU_SUB_S(ctx->f[6], ctx->f[5]);
    // 0x193ce0: 0xe7a10270  swc1        $f1, 0x270($sp)
    ctx->pc = 0x193ce0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 624), bits); }
    // 0x193ce4: 0x46022041  sub.s       $f1, $f4, $f2
    ctx->pc = 0x193ce4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[4], ctx->f[2]);
    // 0x193ce8: 0xe5450000  swc1        $f5, 0x0($t2)
    ctx->pc = 0x193ce8u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x193cec: 0x27aa0288  addiu       $t2, $sp, 0x288
    ctx->pc = 0x193cecu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 648));
    // 0x193cf0: 0xe5410000  swc1        $f1, 0x0($t2)
    ctx->pc = 0x193cf0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x193cf4: 0xc722001c  lwc1        $f2, 0x1C($t9)
    ctx->pc = 0x193cf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x193cf8: 0x27aa0274  addiu       $t2, $sp, 0x274
    ctx->pc = 0x193cf8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 628));
    // 0x193cfc: 0xc7210020  lwc1        $f1, 0x20($t9)
    ctx->pc = 0x193cfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x193d00: 0x460741c1  sub.s       $f7, $f8, $f7
    ctx->pc = 0x193d00u;
    ctx->f[7] = FPU_SUB_S(ctx->f[8], ctx->f[7]);
    // 0x193d04: 0x46061081  sub.s       $f2, $f2, $f6
    ctx->pc = 0x193d04u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[6]);
    // 0x193d08: 0xe5420000  swc1        $f2, 0x0($t2)
    ctx->pc = 0x193d08u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x193d0c: 0x46040841  sub.s       $f1, $f1, $f4
    ctx->pc = 0x193d0cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
    // 0x193d10: 0x27aa0278  addiu       $t2, $sp, 0x278
    ctx->pc = 0x193d10u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 632));
    // 0x193d14: 0xe5410000  swc1        $f1, 0x0($t2)
    ctx->pc = 0x193d14u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x193d18: 0xe7a70280  swc1        $f7, 0x280($sp)
    ctx->pc = 0x193d18u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 640), bits); }
    // 0x193d1c: 0x27aa0280  addiu       $t2, $sp, 0x280
    ctx->pc = 0x193d1cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 640));
    // 0x193d20: 0xd9440000  lqc2        $vf4, 0x0($t2)
    ctx->pc = 0x193d20u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x193d24: 0x27aa0270  addiu       $t2, $sp, 0x270
    ctx->pc = 0x193d24u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 624));
    // 0x193d28: 0xd9450000  lqc2        $vf5, 0x0($t2)
    ctx->pc = 0x193d28u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x193d2c: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x193d2cu;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x193d30: 0x4bc429ae  vopmsub.xyz $vf6, $vf5, $vf4
    ctx->pc = 0x193d30u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x193d34: 0x4a2631ac  vsub.w      $vf6, $vf6, $vf6
    ctx->pc = 0x193d34u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x193d38: 0x100001da  b           . + 4 + (0x1DA << 2)
    ctx->pc = 0x193D38u;
    {
        const bool branch_taken_0x193d38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193D38u;
        // 0x193d3c: 0xf9e60000  sqc2        $vf6, 0x0($t7) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 15), 0), _mm_castps_si128(ctx->vu0_vf[6]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193d38) {
            ctx->pc = 0x1944A4u;
            goto label_1944a4;
        }
    }
    ctx->pc = 0x193D40u;
label_193d40:
    // 0x193d40: 0x168e0025  bne         $s4, $t6, . + 4 + (0x25 << 2)
    ctx->pc = 0x193D40u;
    {
        const bool branch_taken_0x193d40 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 14));
        if (branch_taken_0x193d40) {
            ctx->pc = 0x193DD8u;
            goto label_193dd8;
        }
    }
    ctx->pc = 0x193D48u;
    // 0x193d48: 0x170e0023  bne         $t8, $t6, . + 4 + (0x23 << 2)
    ctx->pc = 0x193D48u;
    {
        const bool branch_taken_0x193d48 = (GPR_U64(ctx, 24) != GPR_U64(ctx, 14));
        if (branch_taken_0x193d48) {
            ctx->pc = 0x193DD8u;
            goto label_193dd8;
        }
    }
    ctx->pc = 0x193D50u;
    // 0x193d50: 0xc7280000  lwc1        $f8, 0x0($t9)
    ctx->pc = 0x193d50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x193d54: 0x27aa0264  addiu       $t2, $sp, 0x264
    ctx->pc = 0x193d54u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 612));
    // 0x193d58: 0xc721fef8  lwc1        $f1, -0x108($t9)
    ctx->pc = 0x193d58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4294967032)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x193d5c: 0xc727ffe8  lwc1        $f7, -0x18($t9)
    ctx->pc = 0x193d5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4294967272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x193d60: 0xc7260004  lwc1        $f6, 0x4($t9)
    ctx->pc = 0x193d60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x193d64: 0xc725ffec  lwc1        $f5, -0x14($t9)
    ctx->pc = 0x193d64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4294967276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x193d68: 0xc7240008  lwc1        $f4, 0x8($t9)
    ctx->pc = 0x193d68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x193d6c: 0xc722fff0  lwc1        $f2, -0x10($t9)
    ctx->pc = 0x193d6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4294967280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x193d70: 0x46080841  sub.s       $f1, $f1, $f8
    ctx->pc = 0x193d70u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[8]);
    // 0x193d74: 0x46053141  sub.s       $f5, $f6, $f5
    ctx->pc = 0x193d74u;
    ctx->f[5] = FPU_SUB_S(ctx->f[6], ctx->f[5]);
    // 0x193d78: 0xe7a10250  swc1        $f1, 0x250($sp)
    ctx->pc = 0x193d78u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 592), bits); }
    // 0x193d7c: 0x46022041  sub.s       $f1, $f4, $f2
    ctx->pc = 0x193d7cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[4], ctx->f[2]);
    // 0x193d80: 0xe5450000  swc1        $f5, 0x0($t2)
    ctx->pc = 0x193d80u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x193d84: 0x27aa0268  addiu       $t2, $sp, 0x268
    ctx->pc = 0x193d84u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 616));
    // 0x193d88: 0xe5410000  swc1        $f1, 0x0($t2)
    ctx->pc = 0x193d88u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x193d8c: 0xc722fefc  lwc1        $f2, -0x104($t9)
    ctx->pc = 0x193d8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4294967036)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x193d90: 0x27aa0254  addiu       $t2, $sp, 0x254
    ctx->pc = 0x193d90u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 596));
    // 0x193d94: 0xc721ff00  lwc1        $f1, -0x100($t9)
    ctx->pc = 0x193d94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4294967040)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x193d98: 0x460741c1  sub.s       $f7, $f8, $f7
    ctx->pc = 0x193d98u;
    ctx->f[7] = FPU_SUB_S(ctx->f[8], ctx->f[7]);
    // 0x193d9c: 0x46061081  sub.s       $f2, $f2, $f6
    ctx->pc = 0x193d9cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[6]);
    // 0x193da0: 0xe5420000  swc1        $f2, 0x0($t2)
    ctx->pc = 0x193da0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x193da4: 0x46040841  sub.s       $f1, $f1, $f4
    ctx->pc = 0x193da4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
    // 0x193da8: 0x27aa0258  addiu       $t2, $sp, 0x258
    ctx->pc = 0x193da8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 600));
    // 0x193dac: 0xe5410000  swc1        $f1, 0x0($t2)
    ctx->pc = 0x193dacu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x193db0: 0xe7a70260  swc1        $f7, 0x260($sp)
    ctx->pc = 0x193db0u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 608), bits); }
    // 0x193db4: 0x27aa0260  addiu       $t2, $sp, 0x260
    ctx->pc = 0x193db4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 608));
    // 0x193db8: 0xd9440000  lqc2        $vf4, 0x0($t2)
    ctx->pc = 0x193db8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x193dbc: 0x27aa0250  addiu       $t2, $sp, 0x250
    ctx->pc = 0x193dbcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 592));
    // 0x193dc0: 0xd9450000  lqc2        $vf5, 0x0($t2)
    ctx->pc = 0x193dc0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x193dc4: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x193dc4u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x193dc8: 0x4bc429ae  vopmsub.xyz $vf6, $vf5, $vf4
    ctx->pc = 0x193dc8u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x193dcc: 0x4a2631ac  vsub.w      $vf6, $vf6, $vf6
    ctx->pc = 0x193dccu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x193dd0: 0x100001b4  b           . + 4 + (0x1B4 << 2)
    ctx->pc = 0x193DD0u;
    {
        const bool branch_taken_0x193dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193DD0u;
        // 0x193dd4: 0xf9e60000  sqc2        $vf6, 0x0($t7) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 15), 0), _mm_castps_si128(ctx->vu0_vf[6]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193dd0) {
            ctx->pc = 0x1944A4u;
            goto label_1944a4;
        }
    }
    ctx->pc = 0x193DD8u;
label_193dd8:
    // 0x193dd8: 0x16800048  bnez        $s4, . + 4 + (0x48 << 2)
    ctx->pc = 0x193DD8u;
    {
        const bool branch_taken_0x193dd8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x193dd8) {
            ctx->pc = 0x193EFCu;
            goto label_193efc;
        }
    }
    ctx->pc = 0x193DE0u;
    // 0x193de0: 0xc7280000  lwc1        $f8, 0x0($t9)
    ctx->pc = 0x193de0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x193de4: 0x27aa0244  addiu       $t2, $sp, 0x244
    ctx->pc = 0x193de4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 580));
    // 0x193de8: 0xc7210108  lwc1        $f1, 0x108($t9)
    ctx->pc = 0x193de8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x193dec: 0xc7270018  lwc1        $f7, 0x18($t9)
    ctx->pc = 0x193decu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x193df0: 0xc7260004  lwc1        $f6, 0x4($t9)
    ctx->pc = 0x193df0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x193df4: 0xc725001c  lwc1        $f5, 0x1C($t9)
    ctx->pc = 0x193df4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x193df8: 0xc7240008  lwc1        $f4, 0x8($t9)
    ctx->pc = 0x193df8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x193dfc: 0xc7220020  lwc1        $f2, 0x20($t9)
    ctx->pc = 0x193dfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x193e00: 0x46080841  sub.s       $f1, $f1, $f8
    ctx->pc = 0x193e00u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[8]);
    // 0x193e04: 0x46053141  sub.s       $f5, $f6, $f5
    ctx->pc = 0x193e04u;
    ctx->f[5] = FPU_SUB_S(ctx->f[6], ctx->f[5]);
    // 0x193e08: 0xe7a10230  swc1        $f1, 0x230($sp)
    ctx->pc = 0x193e08u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 560), bits); }
    // 0x193e0c: 0x46022041  sub.s       $f1, $f4, $f2
    ctx->pc = 0x193e0cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[4], ctx->f[2]);
    // 0x193e10: 0xe5450000  swc1        $f5, 0x0($t2)
    ctx->pc = 0x193e10u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x193e14: 0x27aa0248  addiu       $t2, $sp, 0x248
    ctx->pc = 0x193e14u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 584));
    // 0x193e18: 0xe5410000  swc1        $f1, 0x0($t2)
    ctx->pc = 0x193e18u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x193e1c: 0xc722010c  lwc1        $f2, 0x10C($t9)
    ctx->pc = 0x193e1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 268)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x193e20: 0x27aa0234  addiu       $t2, $sp, 0x234
    ctx->pc = 0x193e20u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 564));
    // 0x193e24: 0xc7210110  lwc1        $f1, 0x110($t9)
    ctx->pc = 0x193e24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x193e28: 0x460741c1  sub.s       $f7, $f8, $f7
    ctx->pc = 0x193e28u;
    ctx->f[7] = FPU_SUB_S(ctx->f[8], ctx->f[7]);
    // 0x193e2c: 0x46061081  sub.s       $f2, $f2, $f6
    ctx->pc = 0x193e2cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[6]);
    // 0x193e30: 0xe5420000  swc1        $f2, 0x0($t2)
    ctx->pc = 0x193e30u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x193e34: 0x46040841  sub.s       $f1, $f1, $f4
    ctx->pc = 0x193e34u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
    // 0x193e38: 0x27aa0238  addiu       $t2, $sp, 0x238
    ctx->pc = 0x193e38u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 568));
    // 0x193e3c: 0xe5410000  swc1        $f1, 0x0($t2)
    ctx->pc = 0x193e3cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x193e40: 0xe7a70240  swc1        $f7, 0x240($sp)
    ctx->pc = 0x193e40u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 576), bits); }
    // 0x193e44: 0x27aa0240  addiu       $t2, $sp, 0x240
    ctx->pc = 0x193e44u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 576));
    // 0x193e48: 0xd9440000  lqc2        $vf4, 0x0($t2)
    ctx->pc = 0x193e48u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x193e4c: 0x27aa0230  addiu       $t2, $sp, 0x230
    ctx->pc = 0x193e4cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 560));
    // 0x193e50: 0xd9450000  lqc2        $vf5, 0x0($t2)
    ctx->pc = 0x193e50u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x193e54: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x193e54u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x193e58: 0x4bc429ae  vopmsub.xyz $vf6, $vf5, $vf4
    ctx->pc = 0x193e58u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x193e5c: 0x4a2631ac  vsub.w      $vf6, $vf6, $vf6
    ctx->pc = 0x193e5cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x193e60: 0xf9e60000  sqc2        $vf6, 0x0($t7)
    ctx->pc = 0x193e60u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x193e64: 0xc7280000  lwc1        $f8, 0x0($t9)
    ctx->pc = 0x193e64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x193e68: 0xc721ffe8  lwc1        $f1, -0x18($t9)
    ctx->pc = 0x193e68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4294967272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x193e6c: 0x27aa0224  addiu       $t2, $sp, 0x224
    ctx->pc = 0x193e6cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 548));
    // 0x193e70: 0xc7260004  lwc1        $f6, 0x4($t9)
    ctx->pc = 0x193e70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x193e74: 0xc725010c  lwc1        $f5, 0x10C($t9)
    ctx->pc = 0x193e74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 268)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x193e78: 0xc7240008  lwc1        $f4, 0x8($t9)
    ctx->pc = 0x193e78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x193e7c: 0xc7220110  lwc1        $f2, 0x110($t9)
    ctx->pc = 0x193e7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x193e80: 0xc7270108  lwc1        $f7, 0x108($t9)
    ctx->pc = 0x193e80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x193e84: 0x46080841  sub.s       $f1, $f1, $f8
    ctx->pc = 0x193e84u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[8]);
    // 0x193e88: 0x46053141  sub.s       $f5, $f6, $f5
    ctx->pc = 0x193e88u;
    ctx->f[5] = FPU_SUB_S(ctx->f[6], ctx->f[5]);
    // 0x193e8c: 0xe7a10210  swc1        $f1, 0x210($sp)
    ctx->pc = 0x193e8cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 528), bits); }
    // 0x193e90: 0x46022041  sub.s       $f1, $f4, $f2
    ctx->pc = 0x193e90u;
    ctx->f[1] = FPU_SUB_S(ctx->f[4], ctx->f[2]);
    // 0x193e94: 0xe5450000  swc1        $f5, 0x0($t2)
    ctx->pc = 0x193e94u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x193e98: 0x27aa0228  addiu       $t2, $sp, 0x228
    ctx->pc = 0x193e98u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 552));
    // 0x193e9c: 0xe5410000  swc1        $f1, 0x0($t2)
    ctx->pc = 0x193e9cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x193ea0: 0xc722ffec  lwc1        $f2, -0x14($t9)
    ctx->pc = 0x193ea0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4294967276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x193ea4: 0x27aa0214  addiu       $t2, $sp, 0x214
    ctx->pc = 0x193ea4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 532));
    // 0x193ea8: 0xc721fff0  lwc1        $f1, -0x10($t9)
    ctx->pc = 0x193ea8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4294967280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x193eac: 0x460741c1  sub.s       $f7, $f8, $f7
    ctx->pc = 0x193eacu;
    ctx->f[7] = FPU_SUB_S(ctx->f[8], ctx->f[7]);
    // 0x193eb0: 0x46061081  sub.s       $f2, $f2, $f6
    ctx->pc = 0x193eb0u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[6]);
    // 0x193eb4: 0xe5420000  swc1        $f2, 0x0($t2)
    ctx->pc = 0x193eb4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x193eb8: 0x46040841  sub.s       $f1, $f1, $f4
    ctx->pc = 0x193eb8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
    // 0x193ebc: 0x27aa0218  addiu       $t2, $sp, 0x218
    ctx->pc = 0x193ebcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 536));
    // 0x193ec0: 0xe5410000  swc1        $f1, 0x0($t2)
    ctx->pc = 0x193ec0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x193ec4: 0xe7a70220  swc1        $f7, 0x220($sp)
    ctx->pc = 0x193ec4u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 544), bits); }
    // 0x193ec8: 0x27aa0220  addiu       $t2, $sp, 0x220
    ctx->pc = 0x193ec8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
    // 0x193ecc: 0xd9440000  lqc2        $vf4, 0x0($t2)
    ctx->pc = 0x193eccu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x193ed0: 0x27aa0210  addiu       $t2, $sp, 0x210
    ctx->pc = 0x193ed0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 528));
    // 0x193ed4: 0xd9450000  lqc2        $vf5, 0x0($t2)
    ctx->pc = 0x193ed4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x193ed8: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x193ed8u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x193edc: 0x4bc429ae  vopmsub.xyz $vf6, $vf5, $vf4
    ctx->pc = 0x193edcu;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x193ee0: 0x4a2631ac  vsub.w      $vf6, $vf6, $vf6
    ctx->pc = 0x193ee0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x193ee4: 0xf9a60000  sqc2        $vf6, 0x0($t5)
    ctx->pc = 0x193ee4u;
    WRITE128(ADD32(GPR_U32(ctx, 13), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x193ee8: 0xd9e40000  lqc2        $vf4, 0x0($t7)
    ctx->pc = 0x193ee8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x193eec: 0xd9a50000  lqc2        $vf5, 0x0($t5)
    ctx->pc = 0x193eecu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x193ef0: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x193ef0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x193ef4: 0x1000016b  b           . + 4 + (0x16B << 2)
    ctx->pc = 0x193EF4u;
    {
        const bool branch_taken_0x193ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193EF4u;
        // 0x193ef8: 0xf9e60000  sqc2        $vf6, 0x0($t7) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 15), 0), _mm_castps_si128(ctx->vu0_vf[6]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193ef4) {
            ctx->pc = 0x1944A4u;
            goto label_1944a4;
        }
    }
    ctx->pc = 0x193EFCu;
label_193efc:
    // 0x193efc: 0x168e0048  bne         $s4, $t6, . + 4 + (0x48 << 2)
    ctx->pc = 0x193EFCu;
    {
        const bool branch_taken_0x193efc = (GPR_U64(ctx, 20) != GPR_U64(ctx, 14));
        if (branch_taken_0x193efc) {
            ctx->pc = 0x194020u;
            goto label_194020;
        }
    }
    ctx->pc = 0x193F04u;
    // 0x193f04: 0xc7280000  lwc1        $f8, 0x0($t9)
    ctx->pc = 0x193f04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x193f08: 0x27aa0204  addiu       $t2, $sp, 0x204
    ctx->pc = 0x193f08u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 516));
    // 0x193f0c: 0xc721fef8  lwc1        $f1, -0x108($t9)
    ctx->pc = 0x193f0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4294967032)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x193f10: 0xc727ffe8  lwc1        $f7, -0x18($t9)
    ctx->pc = 0x193f10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4294967272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x193f14: 0xc7260004  lwc1        $f6, 0x4($t9)
    ctx->pc = 0x193f14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x193f18: 0xc725ffec  lwc1        $f5, -0x14($t9)
    ctx->pc = 0x193f18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4294967276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x193f1c: 0xc7240008  lwc1        $f4, 0x8($t9)
    ctx->pc = 0x193f1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x193f20: 0xc722fff0  lwc1        $f2, -0x10($t9)
    ctx->pc = 0x193f20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4294967280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x193f24: 0x46080841  sub.s       $f1, $f1, $f8
    ctx->pc = 0x193f24u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[8]);
    // 0x193f28: 0x46053141  sub.s       $f5, $f6, $f5
    ctx->pc = 0x193f28u;
    ctx->f[5] = FPU_SUB_S(ctx->f[6], ctx->f[5]);
    // 0x193f2c: 0xe7a101f0  swc1        $f1, 0x1F0($sp)
    ctx->pc = 0x193f2cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 496), bits); }
    // 0x193f30: 0x46022041  sub.s       $f1, $f4, $f2
    ctx->pc = 0x193f30u;
    ctx->f[1] = FPU_SUB_S(ctx->f[4], ctx->f[2]);
    // 0x193f34: 0xe5450000  swc1        $f5, 0x0($t2)
    ctx->pc = 0x193f34u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x193f38: 0x27aa0208  addiu       $t2, $sp, 0x208
    ctx->pc = 0x193f38u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 520));
    // 0x193f3c: 0xe5410000  swc1        $f1, 0x0($t2)
    ctx->pc = 0x193f3cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x193f40: 0xc722fefc  lwc1        $f2, -0x104($t9)
    ctx->pc = 0x193f40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4294967036)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x193f44: 0x27aa01f4  addiu       $t2, $sp, 0x1F4
    ctx->pc = 0x193f44u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 500));
    // 0x193f48: 0xc721ff00  lwc1        $f1, -0x100($t9)
    ctx->pc = 0x193f48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4294967040)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x193f4c: 0x460741c1  sub.s       $f7, $f8, $f7
    ctx->pc = 0x193f4cu;
    ctx->f[7] = FPU_SUB_S(ctx->f[8], ctx->f[7]);
    // 0x193f50: 0x46061081  sub.s       $f2, $f2, $f6
    ctx->pc = 0x193f50u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[6]);
    // 0x193f54: 0xe5420000  swc1        $f2, 0x0($t2)
    ctx->pc = 0x193f54u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x193f58: 0x46040841  sub.s       $f1, $f1, $f4
    ctx->pc = 0x193f58u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
    // 0x193f5c: 0x27aa01f8  addiu       $t2, $sp, 0x1F8
    ctx->pc = 0x193f5cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 504));
    // 0x193f60: 0xe5410000  swc1        $f1, 0x0($t2)
    ctx->pc = 0x193f60u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x193f64: 0xe7a70200  swc1        $f7, 0x200($sp)
    ctx->pc = 0x193f64u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 512), bits); }
    // 0x193f68: 0x27aa0200  addiu       $t2, $sp, 0x200
    ctx->pc = 0x193f68u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
    // 0x193f6c: 0xd9440000  lqc2        $vf4, 0x0($t2)
    ctx->pc = 0x193f6cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x193f70: 0x27aa01f0  addiu       $t2, $sp, 0x1F0
    ctx->pc = 0x193f70u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
    // 0x193f74: 0xd9450000  lqc2        $vf5, 0x0($t2)
    ctx->pc = 0x193f74u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x193f78: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x193f78u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x193f7c: 0x4bc429ae  vopmsub.xyz $vf6, $vf5, $vf4
    ctx->pc = 0x193f7cu;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x193f80: 0x4a2631ac  vsub.w      $vf6, $vf6, $vf6
    ctx->pc = 0x193f80u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x193f84: 0xf9e60000  sqc2        $vf6, 0x0($t7)
    ctx->pc = 0x193f84u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x193f88: 0xc7280000  lwc1        $f8, 0x0($t9)
    ctx->pc = 0x193f88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x193f8c: 0xc7210018  lwc1        $f1, 0x18($t9)
    ctx->pc = 0x193f8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x193f90: 0x27aa01e4  addiu       $t2, $sp, 0x1E4
    ctx->pc = 0x193f90u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 484));
    // 0x193f94: 0xc7260004  lwc1        $f6, 0x4($t9)
    ctx->pc = 0x193f94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x193f98: 0xc725fefc  lwc1        $f5, -0x104($t9)
    ctx->pc = 0x193f98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4294967036)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x193f9c: 0xc7240008  lwc1        $f4, 0x8($t9)
    ctx->pc = 0x193f9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x193fa0: 0xc722ff00  lwc1        $f2, -0x100($t9)
    ctx->pc = 0x193fa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4294967040)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x193fa4: 0xc727fef8  lwc1        $f7, -0x108($t9)
    ctx->pc = 0x193fa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4294967032)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x193fa8: 0x46080841  sub.s       $f1, $f1, $f8
    ctx->pc = 0x193fa8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[8]);
    // 0x193fac: 0x46053141  sub.s       $f5, $f6, $f5
    ctx->pc = 0x193facu;
    ctx->f[5] = FPU_SUB_S(ctx->f[6], ctx->f[5]);
    // 0x193fb0: 0xe7a101d0  swc1        $f1, 0x1D0($sp)
    ctx->pc = 0x193fb0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 464), bits); }
    // 0x193fb4: 0x46022041  sub.s       $f1, $f4, $f2
    ctx->pc = 0x193fb4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[4], ctx->f[2]);
    // 0x193fb8: 0xe5450000  swc1        $f5, 0x0($t2)
    ctx->pc = 0x193fb8u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x193fbc: 0x27aa01e8  addiu       $t2, $sp, 0x1E8
    ctx->pc = 0x193fbcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 488));
    // 0x193fc0: 0xe5410000  swc1        $f1, 0x0($t2)
    ctx->pc = 0x193fc0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x193fc4: 0xc722001c  lwc1        $f2, 0x1C($t9)
    ctx->pc = 0x193fc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x193fc8: 0x27aa01d4  addiu       $t2, $sp, 0x1D4
    ctx->pc = 0x193fc8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 468));
    // 0x193fcc: 0xc7210020  lwc1        $f1, 0x20($t9)
    ctx->pc = 0x193fccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x193fd0: 0x460741c1  sub.s       $f7, $f8, $f7
    ctx->pc = 0x193fd0u;
    ctx->f[7] = FPU_SUB_S(ctx->f[8], ctx->f[7]);
    // 0x193fd4: 0x46061081  sub.s       $f2, $f2, $f6
    ctx->pc = 0x193fd4u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[6]);
    // 0x193fd8: 0xe5420000  swc1        $f2, 0x0($t2)
    ctx->pc = 0x193fd8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x193fdc: 0x46040841  sub.s       $f1, $f1, $f4
    ctx->pc = 0x193fdcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
    // 0x193fe0: 0x27aa01d8  addiu       $t2, $sp, 0x1D8
    ctx->pc = 0x193fe0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 472));
    // 0x193fe4: 0xe5410000  swc1        $f1, 0x0($t2)
    ctx->pc = 0x193fe4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x193fe8: 0xe7a701e0  swc1        $f7, 0x1E0($sp)
    ctx->pc = 0x193fe8u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 480), bits); }
    // 0x193fec: 0x27aa01e0  addiu       $t2, $sp, 0x1E0
    ctx->pc = 0x193fecu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    // 0x193ff0: 0xd9440000  lqc2        $vf4, 0x0($t2)
    ctx->pc = 0x193ff0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x193ff4: 0x27aa01d0  addiu       $t2, $sp, 0x1D0
    ctx->pc = 0x193ff4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    // 0x193ff8: 0xd9450000  lqc2        $vf5, 0x0($t2)
    ctx->pc = 0x193ff8u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x193ffc: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x193ffcu;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x194000: 0x4bc429ae  vopmsub.xyz $vf6, $vf5, $vf4
    ctx->pc = 0x194000u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x194004: 0x4a2631ac  vsub.w      $vf6, $vf6, $vf6
    ctx->pc = 0x194004u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x194008: 0xf9a60000  sqc2        $vf6, 0x0($t5)
    ctx->pc = 0x194008u;
    WRITE128(ADD32(GPR_U32(ctx, 13), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x19400c: 0xd9e40000  lqc2        $vf4, 0x0($t7)
    ctx->pc = 0x19400cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x194010: 0xd9a50000  lqc2        $vf5, 0x0($t5)
    ctx->pc = 0x194010u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x194014: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x194014u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x194018: 0x10000122  b           . + 4 + (0x122 << 2)
    ctx->pc = 0x194018u;
    {
        const bool branch_taken_0x194018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19401Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194018u;
        // 0x19401c: 0xf9e60000  sqc2        $vf6, 0x0($t7) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 15), 0), _mm_castps_si128(ctx->vu0_vf[6]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194018) {
            ctx->pc = 0x1944A4u;
            goto label_1944a4;
        }
    }
    ctx->pc = 0x194020u;
label_194020:
    // 0x194020: 0x17000048  bnez        $t8, . + 4 + (0x48 << 2)
    ctx->pc = 0x194020u;
    {
        const bool branch_taken_0x194020 = (GPR_U64(ctx, 24) != GPR_U64(ctx, 0));
        if (branch_taken_0x194020) {
            ctx->pc = 0x194144u;
            goto label_194144;
        }
    }
    ctx->pc = 0x194028u;
    // 0x194028: 0xc7280000  lwc1        $f8, 0x0($t9)
    ctx->pc = 0x194028u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x19402c: 0x27aa01c4  addiu       $t2, $sp, 0x1C4
    ctx->pc = 0x19402cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 452));
    // 0x194030: 0xc7210018  lwc1        $f1, 0x18($t9)
    ctx->pc = 0x194030u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x194034: 0xc727fef8  lwc1        $f7, -0x108($t9)
    ctx->pc = 0x194034u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4294967032)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x194038: 0xc7260004  lwc1        $f6, 0x4($t9)
    ctx->pc = 0x194038u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x19403c: 0xc725fefc  lwc1        $f5, -0x104($t9)
    ctx->pc = 0x19403cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4294967036)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x194040: 0xc7240008  lwc1        $f4, 0x8($t9)
    ctx->pc = 0x194040u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x194044: 0xc722ff00  lwc1        $f2, -0x100($t9)
    ctx->pc = 0x194044u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4294967040)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x194048: 0x46080841  sub.s       $f1, $f1, $f8
    ctx->pc = 0x194048u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[8]);
    // 0x19404c: 0x46053141  sub.s       $f5, $f6, $f5
    ctx->pc = 0x19404cu;
    ctx->f[5] = FPU_SUB_S(ctx->f[6], ctx->f[5]);
    // 0x194050: 0xe7a101b0  swc1        $f1, 0x1B0($sp)
    ctx->pc = 0x194050u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 432), bits); }
    // 0x194054: 0x46022041  sub.s       $f1, $f4, $f2
    ctx->pc = 0x194054u;
    ctx->f[1] = FPU_SUB_S(ctx->f[4], ctx->f[2]);
    // 0x194058: 0xe5450000  swc1        $f5, 0x0($t2)
    ctx->pc = 0x194058u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x19405c: 0x27aa01c8  addiu       $t2, $sp, 0x1C8
    ctx->pc = 0x19405cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 456));
    // 0x194060: 0xe5410000  swc1        $f1, 0x0($t2)
    ctx->pc = 0x194060u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x194064: 0xc722001c  lwc1        $f2, 0x1C($t9)
    ctx->pc = 0x194064u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x194068: 0x27aa01b4  addiu       $t2, $sp, 0x1B4
    ctx->pc = 0x194068u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 436));
    // 0x19406c: 0xc7210020  lwc1        $f1, 0x20($t9)
    ctx->pc = 0x19406cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x194070: 0x460741c1  sub.s       $f7, $f8, $f7
    ctx->pc = 0x194070u;
    ctx->f[7] = FPU_SUB_S(ctx->f[8], ctx->f[7]);
    // 0x194074: 0x46061081  sub.s       $f2, $f2, $f6
    ctx->pc = 0x194074u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[6]);
    // 0x194078: 0xe5420000  swc1        $f2, 0x0($t2)
    ctx->pc = 0x194078u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x19407c: 0x46040841  sub.s       $f1, $f1, $f4
    ctx->pc = 0x19407cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
    // 0x194080: 0x27aa01b8  addiu       $t2, $sp, 0x1B8
    ctx->pc = 0x194080u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 440));
    // 0x194084: 0xe5410000  swc1        $f1, 0x0($t2)
    ctx->pc = 0x194084u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x194088: 0xe7a701c0  swc1        $f7, 0x1C0($sp)
    ctx->pc = 0x194088u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 448), bits); }
    // 0x19408c: 0x27aa01c0  addiu       $t2, $sp, 0x1C0
    ctx->pc = 0x19408cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x194090: 0xd9440000  lqc2        $vf4, 0x0($t2)
    ctx->pc = 0x194090u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x194094: 0x27aa01b0  addiu       $t2, $sp, 0x1B0
    ctx->pc = 0x194094u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x194098: 0xd9450000  lqc2        $vf5, 0x0($t2)
    ctx->pc = 0x194098u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x19409c: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x19409cu;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x1940a0: 0x4bc429ae  vopmsub.xyz $vf6, $vf5, $vf4
    ctx->pc = 0x1940a0u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1940a4: 0x4a2631ac  vsub.w      $vf6, $vf6, $vf6
    ctx->pc = 0x1940a4u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1940a8: 0xf9e60000  sqc2        $vf6, 0x0($t7)
    ctx->pc = 0x1940a8u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x1940ac: 0xc7280000  lwc1        $f8, 0x0($t9)
    ctx->pc = 0x1940acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x1940b0: 0xc7210108  lwc1        $f1, 0x108($t9)
    ctx->pc = 0x1940b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1940b4: 0x27aa01a4  addiu       $t2, $sp, 0x1A4
    ctx->pc = 0x1940b4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 420));
    // 0x1940b8: 0xc7260004  lwc1        $f6, 0x4($t9)
    ctx->pc = 0x1940b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x1940bc: 0xc725001c  lwc1        $f5, 0x1C($t9)
    ctx->pc = 0x1940bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1940c0: 0xc7240008  lwc1        $f4, 0x8($t9)
    ctx->pc = 0x1940c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1940c4: 0xc7220020  lwc1        $f2, 0x20($t9)
    ctx->pc = 0x1940c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1940c8: 0xc7270018  lwc1        $f7, 0x18($t9)
    ctx->pc = 0x1940c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x1940cc: 0x46080841  sub.s       $f1, $f1, $f8
    ctx->pc = 0x1940ccu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[8]);
    // 0x1940d0: 0x46053141  sub.s       $f5, $f6, $f5
    ctx->pc = 0x1940d0u;
    ctx->f[5] = FPU_SUB_S(ctx->f[6], ctx->f[5]);
    // 0x1940d4: 0xe7a10190  swc1        $f1, 0x190($sp)
    ctx->pc = 0x1940d4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 400), bits); }
    // 0x1940d8: 0x46022041  sub.s       $f1, $f4, $f2
    ctx->pc = 0x1940d8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[4], ctx->f[2]);
    // 0x1940dc: 0xe5450000  swc1        $f5, 0x0($t2)
    ctx->pc = 0x1940dcu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x1940e0: 0x27aa01a8  addiu       $t2, $sp, 0x1A8
    ctx->pc = 0x1940e0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 424));
    // 0x1940e4: 0xe5410000  swc1        $f1, 0x0($t2)
    ctx->pc = 0x1940e4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x1940e8: 0xc722010c  lwc1        $f2, 0x10C($t9)
    ctx->pc = 0x1940e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 268)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1940ec: 0x27aa0194  addiu       $t2, $sp, 0x194
    ctx->pc = 0x1940ecu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 404));
    // 0x1940f0: 0xc7210110  lwc1        $f1, 0x110($t9)
    ctx->pc = 0x1940f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1940f4: 0x460741c1  sub.s       $f7, $f8, $f7
    ctx->pc = 0x1940f4u;
    ctx->f[7] = FPU_SUB_S(ctx->f[8], ctx->f[7]);
    // 0x1940f8: 0x46061081  sub.s       $f2, $f2, $f6
    ctx->pc = 0x1940f8u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[6]);
    // 0x1940fc: 0xe5420000  swc1        $f2, 0x0($t2)
    ctx->pc = 0x1940fcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x194100: 0x46040841  sub.s       $f1, $f1, $f4
    ctx->pc = 0x194100u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
    // 0x194104: 0x27aa0198  addiu       $t2, $sp, 0x198
    ctx->pc = 0x194104u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 408));
    // 0x194108: 0xe5410000  swc1        $f1, 0x0($t2)
    ctx->pc = 0x194108u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x19410c: 0xe7a701a0  swc1        $f7, 0x1A0($sp)
    ctx->pc = 0x19410cu;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 416), bits); }
    // 0x194110: 0x27aa01a0  addiu       $t2, $sp, 0x1A0
    ctx->pc = 0x194110u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x194114: 0xd9440000  lqc2        $vf4, 0x0($t2)
    ctx->pc = 0x194114u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x194118: 0x27aa0190  addiu       $t2, $sp, 0x190
    ctx->pc = 0x194118u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x19411c: 0xd9450000  lqc2        $vf5, 0x0($t2)
    ctx->pc = 0x19411cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x194120: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x194120u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x194124: 0x4bc429ae  vopmsub.xyz $vf6, $vf5, $vf4
    ctx->pc = 0x194124u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x194128: 0x4a2631ac  vsub.w      $vf6, $vf6, $vf6
    ctx->pc = 0x194128u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x19412c: 0xf9a60000  sqc2        $vf6, 0x0($t5)
    ctx->pc = 0x19412cu;
    WRITE128(ADD32(GPR_U32(ctx, 13), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x194130: 0xd9e40000  lqc2        $vf4, 0x0($t7)
    ctx->pc = 0x194130u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x194134: 0xd9a50000  lqc2        $vf5, 0x0($t5)
    ctx->pc = 0x194134u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x194138: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x194138u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x19413c: 0x100000d9  b           . + 4 + (0xD9 << 2)
    ctx->pc = 0x19413Cu;
    {
        const bool branch_taken_0x19413c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19413Cu;
        // 0x194140: 0xf9e60000  sqc2        $vf6, 0x0($t7) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 15), 0), _mm_castps_si128(ctx->vu0_vf[6]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19413c) {
            ctx->pc = 0x1944A4u;
            goto label_1944a4;
        }
    }
    ctx->pc = 0x194144u;
label_194144:
    // 0x194144: 0x570e0048  bnel        $t8, $t6, . + 4 + (0x48 << 2)
    ctx->pc = 0x194144u;
    {
        const bool branch_taken_0x194144 = (GPR_U64(ctx, 24) != GPR_U64(ctx, 14));
        if (branch_taken_0x194144) {
            ctx->pc = 0x194148u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x194144u;
            // 0x194148: 0xc7280000  lwc1        $f8, 0x0($t9) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x194268u;
            goto label_194268;
        }
    }
    ctx->pc = 0x19414Cu;
    // 0x19414c: 0xc7280000  lwc1        $f8, 0x0($t9)
    ctx->pc = 0x19414cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x194150: 0x27aa0184  addiu       $t2, $sp, 0x184
    ctx->pc = 0x194150u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 388));
    // 0x194154: 0xc721ffe8  lwc1        $f1, -0x18($t9)
    ctx->pc = 0x194154u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4294967272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x194158: 0xc7270108  lwc1        $f7, 0x108($t9)
    ctx->pc = 0x194158u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x19415c: 0xc7260004  lwc1        $f6, 0x4($t9)
    ctx->pc = 0x19415cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x194160: 0xc725010c  lwc1        $f5, 0x10C($t9)
    ctx->pc = 0x194160u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 268)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x194164: 0xc7240008  lwc1        $f4, 0x8($t9)
    ctx->pc = 0x194164u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x194168: 0xc7220110  lwc1        $f2, 0x110($t9)
    ctx->pc = 0x194168u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x19416c: 0x46080841  sub.s       $f1, $f1, $f8
    ctx->pc = 0x19416cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[8]);
    // 0x194170: 0x46053141  sub.s       $f5, $f6, $f5
    ctx->pc = 0x194170u;
    ctx->f[5] = FPU_SUB_S(ctx->f[6], ctx->f[5]);
    // 0x194174: 0xe7a10170  swc1        $f1, 0x170($sp)
    ctx->pc = 0x194174u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 368), bits); }
    // 0x194178: 0x46022041  sub.s       $f1, $f4, $f2
    ctx->pc = 0x194178u;
    ctx->f[1] = FPU_SUB_S(ctx->f[4], ctx->f[2]);
    // 0x19417c: 0xe5450000  swc1        $f5, 0x0($t2)
    ctx->pc = 0x19417cu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x194180: 0x27aa0188  addiu       $t2, $sp, 0x188
    ctx->pc = 0x194180u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 392));
    // 0x194184: 0xe5410000  swc1        $f1, 0x0($t2)
    ctx->pc = 0x194184u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x194188: 0xc722ffec  lwc1        $f2, -0x14($t9)
    ctx->pc = 0x194188u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4294967276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x19418c: 0x27aa0174  addiu       $t2, $sp, 0x174
    ctx->pc = 0x19418cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 372));
    // 0x194190: 0xc721fff0  lwc1        $f1, -0x10($t9)
    ctx->pc = 0x194190u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4294967280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x194194: 0x460741c1  sub.s       $f7, $f8, $f7
    ctx->pc = 0x194194u;
    ctx->f[7] = FPU_SUB_S(ctx->f[8], ctx->f[7]);
    // 0x194198: 0x46061081  sub.s       $f2, $f2, $f6
    ctx->pc = 0x194198u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[6]);
    // 0x19419c: 0xe5420000  swc1        $f2, 0x0($t2)
    ctx->pc = 0x19419cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x1941a0: 0x46040841  sub.s       $f1, $f1, $f4
    ctx->pc = 0x1941a0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
    // 0x1941a4: 0x27aa0178  addiu       $t2, $sp, 0x178
    ctx->pc = 0x1941a4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 376));
    // 0x1941a8: 0xe5410000  swc1        $f1, 0x0($t2)
    ctx->pc = 0x1941a8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x1941ac: 0xe7a70180  swc1        $f7, 0x180($sp)
    ctx->pc = 0x1941acu;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 384), bits); }
    // 0x1941b0: 0x27aa0180  addiu       $t2, $sp, 0x180
    ctx->pc = 0x1941b0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x1941b4: 0xd9440000  lqc2        $vf4, 0x0($t2)
    ctx->pc = 0x1941b4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1941b8: 0x27aa0170  addiu       $t2, $sp, 0x170
    ctx->pc = 0x1941b8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x1941bc: 0xd9450000  lqc2        $vf5, 0x0($t2)
    ctx->pc = 0x1941bcu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1941c0: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x1941c0u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x1941c4: 0x4bc429ae  vopmsub.xyz $vf6, $vf5, $vf4
    ctx->pc = 0x1941c4u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1941c8: 0x4a2631ac  vsub.w      $vf6, $vf6, $vf6
    ctx->pc = 0x1941c8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1941cc: 0xf9e60000  sqc2        $vf6, 0x0($t7)
    ctx->pc = 0x1941ccu;
    WRITE128(ADD32(GPR_U32(ctx, 15), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x1941d0: 0xc7280000  lwc1        $f8, 0x0($t9)
    ctx->pc = 0x1941d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x1941d4: 0xc721fef8  lwc1        $f1, -0x108($t9)
    ctx->pc = 0x1941d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4294967032)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1941d8: 0x27aa0164  addiu       $t2, $sp, 0x164
    ctx->pc = 0x1941d8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 356));
    // 0x1941dc: 0xc7260004  lwc1        $f6, 0x4($t9)
    ctx->pc = 0x1941dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x1941e0: 0xc725ffec  lwc1        $f5, -0x14($t9)
    ctx->pc = 0x1941e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4294967276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1941e4: 0xc7240008  lwc1        $f4, 0x8($t9)
    ctx->pc = 0x1941e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1941e8: 0xc722fff0  lwc1        $f2, -0x10($t9)
    ctx->pc = 0x1941e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4294967280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1941ec: 0xc727ffe8  lwc1        $f7, -0x18($t9)
    ctx->pc = 0x1941ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4294967272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x1941f0: 0x46080841  sub.s       $f1, $f1, $f8
    ctx->pc = 0x1941f0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[8]);
    // 0x1941f4: 0x46053141  sub.s       $f5, $f6, $f5
    ctx->pc = 0x1941f4u;
    ctx->f[5] = FPU_SUB_S(ctx->f[6], ctx->f[5]);
    // 0x1941f8: 0xe7a10150  swc1        $f1, 0x150($sp)
    ctx->pc = 0x1941f8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 336), bits); }
    // 0x1941fc: 0x46022041  sub.s       $f1, $f4, $f2
    ctx->pc = 0x1941fcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[4], ctx->f[2]);
    // 0x194200: 0xe5450000  swc1        $f5, 0x0($t2)
    ctx->pc = 0x194200u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x194204: 0x27aa0168  addiu       $t2, $sp, 0x168
    ctx->pc = 0x194204u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 360));
    // 0x194208: 0xe5410000  swc1        $f1, 0x0($t2)
    ctx->pc = 0x194208u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x19420c: 0xc722fefc  lwc1        $f2, -0x104($t9)
    ctx->pc = 0x19420cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4294967036)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x194210: 0x27aa0154  addiu       $t2, $sp, 0x154
    ctx->pc = 0x194210u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 340));
    // 0x194214: 0xc721ff00  lwc1        $f1, -0x100($t9)
    ctx->pc = 0x194214u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4294967040)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x194218: 0x460741c1  sub.s       $f7, $f8, $f7
    ctx->pc = 0x194218u;
    ctx->f[7] = FPU_SUB_S(ctx->f[8], ctx->f[7]);
    // 0x19421c: 0x46061081  sub.s       $f2, $f2, $f6
    ctx->pc = 0x19421cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[6]);
    // 0x194220: 0xe5420000  swc1        $f2, 0x0($t2)
    ctx->pc = 0x194220u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x194224: 0x46040841  sub.s       $f1, $f1, $f4
    ctx->pc = 0x194224u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
    // 0x194228: 0x27aa0158  addiu       $t2, $sp, 0x158
    ctx->pc = 0x194228u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 344));
    // 0x19422c: 0xe5410000  swc1        $f1, 0x0($t2)
    ctx->pc = 0x19422cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x194230: 0xe7a70160  swc1        $f7, 0x160($sp)
    ctx->pc = 0x194230u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 352), bits); }
    // 0x194234: 0x27aa0160  addiu       $t2, $sp, 0x160
    ctx->pc = 0x194234u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x194238: 0xd9440000  lqc2        $vf4, 0x0($t2)
    ctx->pc = 0x194238u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x19423c: 0x27aa0150  addiu       $t2, $sp, 0x150
    ctx->pc = 0x19423cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x194240: 0xd9450000  lqc2        $vf5, 0x0($t2)
    ctx->pc = 0x194240u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x194244: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x194244u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x194248: 0x4bc429ae  vopmsub.xyz $vf6, $vf5, $vf4
    ctx->pc = 0x194248u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x19424c: 0x4a2631ac  vsub.w      $vf6, $vf6, $vf6
    ctx->pc = 0x19424cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x194250: 0xf9a60000  sqc2        $vf6, 0x0($t5)
    ctx->pc = 0x194250u;
    WRITE128(ADD32(GPR_U32(ctx, 13), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x194254: 0xd9e40000  lqc2        $vf4, 0x0($t7)
    ctx->pc = 0x194254u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x194258: 0xd9a50000  lqc2        $vf5, 0x0($t5)
    ctx->pc = 0x194258u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x19425c: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x19425cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x194260: 0x10000090  b           . + 4 + (0x90 << 2)
    ctx->pc = 0x194260u;
    {
        const bool branch_taken_0x194260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194260u;
        // 0x194264: 0xf9e60000  sqc2        $vf6, 0x0($t7) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 15), 0), _mm_castps_si128(ctx->vu0_vf[6]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194260) {
            ctx->pc = 0x1944A4u;
            goto label_1944a4;
        }
    }
    ctx->pc = 0x194268u;
label_194268:
    // 0x194268: 0x27aa0144  addiu       $t2, $sp, 0x144
    ctx->pc = 0x194268u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 324));
    // 0x19426c: 0xc721fef8  lwc1        $f1, -0x108($t9)
    ctx->pc = 0x19426cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4294967032)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x194270: 0xc727ffe8  lwc1        $f7, -0x18($t9)
    ctx->pc = 0x194270u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4294967272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x194274: 0xc7260004  lwc1        $f6, 0x4($t9)
    ctx->pc = 0x194274u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x194278: 0xc725ffec  lwc1        $f5, -0x14($t9)
    ctx->pc = 0x194278u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4294967276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x19427c: 0xc7240008  lwc1        $f4, 0x8($t9)
    ctx->pc = 0x19427cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x194280: 0xc722fff0  lwc1        $f2, -0x10($t9)
    ctx->pc = 0x194280u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4294967280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x194284: 0x46080841  sub.s       $f1, $f1, $f8
    ctx->pc = 0x194284u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[8]);
    // 0x194288: 0x46053141  sub.s       $f5, $f6, $f5
    ctx->pc = 0x194288u;
    ctx->f[5] = FPU_SUB_S(ctx->f[6], ctx->f[5]);
    // 0x19428c: 0xe7a10130  swc1        $f1, 0x130($sp)
    ctx->pc = 0x19428cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 304), bits); }
    // 0x194290: 0x46022041  sub.s       $f1, $f4, $f2
    ctx->pc = 0x194290u;
    ctx->f[1] = FPU_SUB_S(ctx->f[4], ctx->f[2]);
    // 0x194294: 0xe5450000  swc1        $f5, 0x0($t2)
    ctx->pc = 0x194294u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x194298: 0x27aa0148  addiu       $t2, $sp, 0x148
    ctx->pc = 0x194298u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 328));
    // 0x19429c: 0xe5410000  swc1        $f1, 0x0($t2)
    ctx->pc = 0x19429cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x1942a0: 0xc722fefc  lwc1        $f2, -0x104($t9)
    ctx->pc = 0x1942a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4294967036)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1942a4: 0x27aa0134  addiu       $t2, $sp, 0x134
    ctx->pc = 0x1942a4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 308));
    // 0x1942a8: 0xc721ff00  lwc1        $f1, -0x100($t9)
    ctx->pc = 0x1942a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4294967040)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1942ac: 0x460741c1  sub.s       $f7, $f8, $f7
    ctx->pc = 0x1942acu;
    ctx->f[7] = FPU_SUB_S(ctx->f[8], ctx->f[7]);
    // 0x1942b0: 0x46061081  sub.s       $f2, $f2, $f6
    ctx->pc = 0x1942b0u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[6]);
    // 0x1942b4: 0xe5420000  swc1        $f2, 0x0($t2)
    ctx->pc = 0x1942b4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x1942b8: 0x46040841  sub.s       $f1, $f1, $f4
    ctx->pc = 0x1942b8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
    // 0x1942bc: 0x27aa0138  addiu       $t2, $sp, 0x138
    ctx->pc = 0x1942bcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 312));
    // 0x1942c0: 0xe5410000  swc1        $f1, 0x0($t2)
    ctx->pc = 0x1942c0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x1942c4: 0xe7a70140  swc1        $f7, 0x140($sp)
    ctx->pc = 0x1942c4u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 320), bits); }
    // 0x1942c8: 0x27aa0140  addiu       $t2, $sp, 0x140
    ctx->pc = 0x1942c8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1942cc: 0xd9440000  lqc2        $vf4, 0x0($t2)
    ctx->pc = 0x1942ccu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1942d0: 0x27aa0130  addiu       $t2, $sp, 0x130
    ctx->pc = 0x1942d0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1942d4: 0xd9450000  lqc2        $vf5, 0x0($t2)
    ctx->pc = 0x1942d4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1942d8: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x1942d8u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x1942dc: 0x4bc429ae  vopmsub.xyz $vf6, $vf5, $vf4
    ctx->pc = 0x1942dcu;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1942e0: 0x4a2631ac  vsub.w      $vf6, $vf6, $vf6
    ctx->pc = 0x1942e0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1942e4: 0xf9e60000  sqc2        $vf6, 0x0($t7)
    ctx->pc = 0x1942e4u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x1942e8: 0xc7280000  lwc1        $f8, 0x0($t9)
    ctx->pc = 0x1942e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x1942ec: 0xc7210018  lwc1        $f1, 0x18($t9)
    ctx->pc = 0x1942ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1942f0: 0x27aa0124  addiu       $t2, $sp, 0x124
    ctx->pc = 0x1942f0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
    // 0x1942f4: 0xc7260004  lwc1        $f6, 0x4($t9)
    ctx->pc = 0x1942f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x1942f8: 0xc725fefc  lwc1        $f5, -0x104($t9)
    ctx->pc = 0x1942f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4294967036)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1942fc: 0xc7240008  lwc1        $f4, 0x8($t9)
    ctx->pc = 0x1942fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x194300: 0xc722ff00  lwc1        $f2, -0x100($t9)
    ctx->pc = 0x194300u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4294967040)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x194304: 0xc727fef8  lwc1        $f7, -0x108($t9)
    ctx->pc = 0x194304u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4294967032)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x194308: 0x46080841  sub.s       $f1, $f1, $f8
    ctx->pc = 0x194308u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[8]);
    // 0x19430c: 0x46053141  sub.s       $f5, $f6, $f5
    ctx->pc = 0x19430cu;
    ctx->f[5] = FPU_SUB_S(ctx->f[6], ctx->f[5]);
    // 0x194310: 0xe7a10110  swc1        $f1, 0x110($sp)
    ctx->pc = 0x194310u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x194314: 0x46022041  sub.s       $f1, $f4, $f2
    ctx->pc = 0x194314u;
    ctx->f[1] = FPU_SUB_S(ctx->f[4], ctx->f[2]);
    // 0x194318: 0xe5450000  swc1        $f5, 0x0($t2)
    ctx->pc = 0x194318u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x19431c: 0x27aa0128  addiu       $t2, $sp, 0x128
    ctx->pc = 0x19431cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    // 0x194320: 0xe5410000  swc1        $f1, 0x0($t2)
    ctx->pc = 0x194320u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x194324: 0xc722001c  lwc1        $f2, 0x1C($t9)
    ctx->pc = 0x194324u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x194328: 0x27aa0114  addiu       $t2, $sp, 0x114
    ctx->pc = 0x194328u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x19432c: 0xc7210020  lwc1        $f1, 0x20($t9)
    ctx->pc = 0x19432cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x194330: 0x460741c1  sub.s       $f7, $f8, $f7
    ctx->pc = 0x194330u;
    ctx->f[7] = FPU_SUB_S(ctx->f[8], ctx->f[7]);
    // 0x194334: 0x46061081  sub.s       $f2, $f2, $f6
    ctx->pc = 0x194334u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[6]);
    // 0x194338: 0xe5420000  swc1        $f2, 0x0($t2)
    ctx->pc = 0x194338u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x19433c: 0x46040841  sub.s       $f1, $f1, $f4
    ctx->pc = 0x19433cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
    // 0x194340: 0x27aa0118  addiu       $t2, $sp, 0x118
    ctx->pc = 0x194340u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x194344: 0xe5410000  swc1        $f1, 0x0($t2)
    ctx->pc = 0x194344u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x194348: 0xe7a70120  swc1        $f7, 0x120($sp)
    ctx->pc = 0x194348u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x19434c: 0x27aa0120  addiu       $t2, $sp, 0x120
    ctx->pc = 0x19434cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x194350: 0xd9440000  lqc2        $vf4, 0x0($t2)
    ctx->pc = 0x194350u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x194354: 0x27aa0110  addiu       $t2, $sp, 0x110
    ctx->pc = 0x194354u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x194358: 0xd9450000  lqc2        $vf5, 0x0($t2)
    ctx->pc = 0x194358u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x19435c: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x19435cu;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x194360: 0x4bc429ae  vopmsub.xyz $vf6, $vf5, $vf4
    ctx->pc = 0x194360u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x194364: 0x4a2631ac  vsub.w      $vf6, $vf6, $vf6
    ctx->pc = 0x194364u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x194368: 0xf9a60000  sqc2        $vf6, 0x0($t5)
    ctx->pc = 0x194368u;
    WRITE128(ADD32(GPR_U32(ctx, 13), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x19436c: 0xd9e40000  lqc2        $vf4, 0x0($t7)
    ctx->pc = 0x19436cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x194370: 0xd9a50000  lqc2        $vf5, 0x0($t5)
    ctx->pc = 0x194370u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x194374: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x194374u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x194378: 0xf9e60000  sqc2        $vf6, 0x0($t7)
    ctx->pc = 0x194378u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x19437c: 0xc7280000  lwc1        $f8, 0x0($t9)
    ctx->pc = 0x19437cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x194380: 0xc7210108  lwc1        $f1, 0x108($t9)
    ctx->pc = 0x194380u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x194384: 0x27aa0104  addiu       $t2, $sp, 0x104
    ctx->pc = 0x194384u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x194388: 0xc7270018  lwc1        $f7, 0x18($t9)
    ctx->pc = 0x194388u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x19438c: 0xc7260004  lwc1        $f6, 0x4($t9)
    ctx->pc = 0x19438cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x194390: 0xc725001c  lwc1        $f5, 0x1C($t9)
    ctx->pc = 0x194390u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x194394: 0xc7240008  lwc1        $f4, 0x8($t9)
    ctx->pc = 0x194394u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x194398: 0xc7220020  lwc1        $f2, 0x20($t9)
    ctx->pc = 0x194398u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x19439c: 0x46080841  sub.s       $f1, $f1, $f8
    ctx->pc = 0x19439cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[8]);
    // 0x1943a0: 0x46053141  sub.s       $f5, $f6, $f5
    ctx->pc = 0x1943a0u;
    ctx->f[5] = FPU_SUB_S(ctx->f[6], ctx->f[5]);
    // 0x1943a4: 0xe7a100f0  swc1        $f1, 0xF0($sp)
    ctx->pc = 0x1943a4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x1943a8: 0x46022041  sub.s       $f1, $f4, $f2
    ctx->pc = 0x1943a8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[4], ctx->f[2]);
    // 0x1943ac: 0xe5450000  swc1        $f5, 0x0($t2)
    ctx->pc = 0x1943acu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x1943b0: 0x27aa0108  addiu       $t2, $sp, 0x108
    ctx->pc = 0x1943b0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x1943b4: 0xe5410000  swc1        $f1, 0x0($t2)
    ctx->pc = 0x1943b4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x1943b8: 0xc722010c  lwc1        $f2, 0x10C($t9)
    ctx->pc = 0x1943b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 268)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1943bc: 0x27aa00f4  addiu       $t2, $sp, 0xF4
    ctx->pc = 0x1943bcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x1943c0: 0xc7210110  lwc1        $f1, 0x110($t9)
    ctx->pc = 0x1943c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1943c4: 0x460741c1  sub.s       $f7, $f8, $f7
    ctx->pc = 0x1943c4u;
    ctx->f[7] = FPU_SUB_S(ctx->f[8], ctx->f[7]);
    // 0x1943c8: 0x46061081  sub.s       $f2, $f2, $f6
    ctx->pc = 0x1943c8u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[6]);
    // 0x1943cc: 0xe5420000  swc1        $f2, 0x0($t2)
    ctx->pc = 0x1943ccu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x1943d0: 0x46040841  sub.s       $f1, $f1, $f4
    ctx->pc = 0x1943d0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
    // 0x1943d4: 0x27aa00f8  addiu       $t2, $sp, 0xF8
    ctx->pc = 0x1943d4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x1943d8: 0xe5410000  swc1        $f1, 0x0($t2)
    ctx->pc = 0x1943d8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x1943dc: 0xe7a70100  swc1        $f7, 0x100($sp)
    ctx->pc = 0x1943dcu;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x1943e0: 0x27aa0100  addiu       $t2, $sp, 0x100
    ctx->pc = 0x1943e0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1943e4: 0xd9440000  lqc2        $vf4, 0x0($t2)
    ctx->pc = 0x1943e4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1943e8: 0x27aa00f0  addiu       $t2, $sp, 0xF0
    ctx->pc = 0x1943e8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1943ec: 0xd9450000  lqc2        $vf5, 0x0($t2)
    ctx->pc = 0x1943ecu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1943f0: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x1943f0u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x1943f4: 0x4bc429ae  vopmsub.xyz $vf6, $vf5, $vf4
    ctx->pc = 0x1943f4u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1943f8: 0x4a2631ac  vsub.w      $vf6, $vf6, $vf6
    ctx->pc = 0x1943f8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1943fc: 0xf9a60000  sqc2        $vf6, 0x0($t5)
    ctx->pc = 0x1943fcu;
    WRITE128(ADD32(GPR_U32(ctx, 13), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x194400: 0xd9e40000  lqc2        $vf4, 0x0($t7)
    ctx->pc = 0x194400u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x194404: 0xd9a50000  lqc2        $vf5, 0x0($t5)
    ctx->pc = 0x194404u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x194408: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x194408u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x19440c: 0xf9e60000  sqc2        $vf6, 0x0($t7)
    ctx->pc = 0x19440cu;
    WRITE128(ADD32(GPR_U32(ctx, 15), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x194410: 0xc7280000  lwc1        $f8, 0x0($t9)
    ctx->pc = 0x194410u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x194414: 0xc721ffe8  lwc1        $f1, -0x18($t9)
    ctx->pc = 0x194414u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4294967272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x194418: 0x27aa00e4  addiu       $t2, $sp, 0xE4
    ctx->pc = 0x194418u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x19441c: 0xc7270108  lwc1        $f7, 0x108($t9)
    ctx->pc = 0x19441cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x194420: 0xc7260004  lwc1        $f6, 0x4($t9)
    ctx->pc = 0x194420u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x194424: 0xc725010c  lwc1        $f5, 0x10C($t9)
    ctx->pc = 0x194424u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 268)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x194428: 0xc7240008  lwc1        $f4, 0x8($t9)
    ctx->pc = 0x194428u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x19442c: 0xc7220110  lwc1        $f2, 0x110($t9)
    ctx->pc = 0x19442cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x194430: 0x46080841  sub.s       $f1, $f1, $f8
    ctx->pc = 0x194430u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[8]);
    // 0x194434: 0x46053141  sub.s       $f5, $f6, $f5
    ctx->pc = 0x194434u;
    ctx->f[5] = FPU_SUB_S(ctx->f[6], ctx->f[5]);
    // 0x194438: 0xe7a100d0  swc1        $f1, 0xD0($sp)
    ctx->pc = 0x194438u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x19443c: 0x46022041  sub.s       $f1, $f4, $f2
    ctx->pc = 0x19443cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[4], ctx->f[2]);
    // 0x194440: 0xe5450000  swc1        $f5, 0x0($t2)
    ctx->pc = 0x194440u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x194444: 0x27aa00e8  addiu       $t2, $sp, 0xE8
    ctx->pc = 0x194444u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x194448: 0xe5410000  swc1        $f1, 0x0($t2)
    ctx->pc = 0x194448u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x19444c: 0xc722ffec  lwc1        $f2, -0x14($t9)
    ctx->pc = 0x19444cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4294967276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x194450: 0x27aa00d4  addiu       $t2, $sp, 0xD4
    ctx->pc = 0x194450u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x194454: 0xc721fff0  lwc1        $f1, -0x10($t9)
    ctx->pc = 0x194454u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4294967280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x194458: 0x460741c1  sub.s       $f7, $f8, $f7
    ctx->pc = 0x194458u;
    ctx->f[7] = FPU_SUB_S(ctx->f[8], ctx->f[7]);
    // 0x19445c: 0x46061081  sub.s       $f2, $f2, $f6
    ctx->pc = 0x19445cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[6]);
    // 0x194460: 0xe5420000  swc1        $f2, 0x0($t2)
    ctx->pc = 0x194460u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x194464: 0x46040841  sub.s       $f1, $f1, $f4
    ctx->pc = 0x194464u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
    // 0x194468: 0x27aa00d8  addiu       $t2, $sp, 0xD8
    ctx->pc = 0x194468u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x19446c: 0xe5410000  swc1        $f1, 0x0($t2)
    ctx->pc = 0x19446cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x194470: 0xe7a700e0  swc1        $f7, 0xE0($sp)
    ctx->pc = 0x194470u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x194474: 0x27aa00e0  addiu       $t2, $sp, 0xE0
    ctx->pc = 0x194474u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x194478: 0xd9440000  lqc2        $vf4, 0x0($t2)
    ctx->pc = 0x194478u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x19447c: 0x27aa00d0  addiu       $t2, $sp, 0xD0
    ctx->pc = 0x19447cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x194480: 0xd9450000  lqc2        $vf5, 0x0($t2)
    ctx->pc = 0x194480u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x194484: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x194484u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x194488: 0x4bc429ae  vopmsub.xyz $vf6, $vf5, $vf4
    ctx->pc = 0x194488u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x19448c: 0x4a2631ac  vsub.w      $vf6, $vf6, $vf6
    ctx->pc = 0x19448cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x194490: 0xf9a60000  sqc2        $vf6, 0x0($t5)
    ctx->pc = 0x194490u;
    WRITE128(ADD32(GPR_U32(ctx, 13), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x194494: 0xd9e40000  lqc2        $vf4, 0x0($t7)
    ctx->pc = 0x194494u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x194498: 0xd9a50000  lqc2        $vf5, 0x0($t5)
    ctx->pc = 0x194498u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x19449c: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x19449cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1944a0: 0xf9e60000  sqc2        $vf6, 0x0($t7)
    ctx->pc = 0x1944a0u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 0), _mm_castps_si128(ctx->vu0_vf[6]));
label_1944a4:
    // 0x1944a4: 0xd9e40000  lqc2        $vf4, 0x0($t7)
    ctx->pc = 0x1944a4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1944a8: 0x4bc4216a  vmul.xyz    $vf5, $vf4, $vf4
    ctx->pc = 0x1944a8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1944ac: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x1944acu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1944b0: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x1944b0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1944b4: 0x4a6503be  vrsqrt      $Q, $vf0w, $vf5x
    ctx->pc = 0x1944b4u;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = (ft > 0.0f) ? (1.0f / sqrtf(ft)) : 0.0f; }
    // 0x1944b8: 0x4a20012c  vsub.w      $vf4, $vf0, $vf0
    ctx->pc = 0x1944b8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1944bc: 0x4a0003bf  vwaitq
    ctx->pc = 0x1944bcu;
    // VWAITQ (Q already resolved in this runtime)
    // 0x1944c0: 0x4bc0211c  vmulq.xyz   $vf4, $vf4, $Q
    ctx->pc = 0x1944c0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1944c4: 0xf9e40000  sqc2        $vf4, 0x0($t7)
    ctx->pc = 0x1944c4u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x1944c8: 0xc661000c  lwc1        $f1, 0xC($s3)
    ctx->pc = 0x1944c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1944cc: 0x4601a041  sub.s       $f1, $f20, $f1
    ctx->pc = 0x1944ccu;
    ctx->f[1] = FPU_SUB_S(ctx->f[20], ctx->f[1]);
    // 0x1944d0: 0xd9e40000  lqc2        $vf4, 0x0($t7)
    ctx->pc = 0x1944d0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1944d4: 0xd9850000  lqc2        $vf5, 0x0($t4)
    ctx->pc = 0x1944d4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1944d8: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x1944d8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1944dc: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x1944dcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1944e0: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x1944e0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1944e4: 0x482a2800  qmfc2.ni    $t2, $vf5
    ctx->pc = 0x1944e4u;
    SET_GPR_VEC(ctx, 10, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x1944e8: 0x448a1000  mtc1        $t2, $f2
    ctx->pc = 0x1944e8u;
    { uint32_t bits = GPR_U32(ctx, 10); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1944ec: 0x0  nop
    ctx->pc = 0x1944ecu;
    // NOP
    // 0x1944f0: 0x461b1034  c.lt.s      $f2, $f27
    ctx->pc = 0x1944f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[27])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1944f4: 0x45000035  bc1f        . + 4 + (0x35 << 2)
    ctx->pc = 0x1944F4u;
    {
        const bool branch_taken_0x1944f4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1944F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1944F4u;
        // 0x1944f8: 0xa32b000f  sb          $t3, 0xF($t9) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 25), 15), (uint8_t)GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1944f4) {
            ctx->pc = 0x1945CCu;
            goto label_1945cc;
        }
    }
    ctx->pc = 0x1944FCu;
    // 0x1944fc: 0xc507fce0  lwc1        $f7, -0x320($t0)
    ctx->pc = 0x1944fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 4294966496)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x194500: 0xc528fcd0  lwc1        $f8, -0x330($t1)
    ctx->pc = 0x194500u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 4294966480)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x194504: 0xc4c5fce4  lwc1        $f5, -0x31C($a2)
    ctx->pc = 0x194504u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4294966500)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x194508: 0x46001247  neg.s       $f9, $f2
    ctx->pc = 0x194508u;
    ctx->f[9] = FPU_NEG_S(ctx->f[2]);
    // 0x19450c: 0xc4e6fcd4  lwc1        $f6, -0x32C($a3)
    ctx->pc = 0x19450cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4294966484)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x194510: 0xc482fce8  lwc1        $f2, -0x318($a0)
    ctx->pc = 0x194510u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4294966504)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x194514: 0x46070018  adda.s      $f0, $f7
    ctx->pc = 0x194514u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[7]));
    // 0x194518: 0x460849dc  madd.s      $f7, $f9, $f8
    ctx->pc = 0x194518u;
    ctx->f[7] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[8]));
    // 0x19451c: 0x46050018  adda.s      $f0, $f5
    ctx->pc = 0x19451cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[5]));
    // 0x194520: 0x46070942  mul.s       $f5, $f1, $f7
    ctx->pc = 0x194520u;
    ctx->f[5] = FPU_MUL_S(ctx->f[1], ctx->f[7]);
    // 0x194524: 0x460029e4  .word       0x460029E4                   # cvt.w.s     $f7, $f5 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x194524u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[5]); std::memcpy(&ctx->f[7], &tmp, sizeof(tmp)); }
    // 0x194528: 0x4606495c  madd.s      $f5, $f9, $f6
    ctx->pc = 0x194528u;
    ctx->f[5] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[6]));
    // 0x19452c: 0xc4a4fcd8  lwc1        $f4, -0x328($a1)
    ctx->pc = 0x19452cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4294966488)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x194530: 0x46020018  adda.s      $f0, $f2
    ctx->pc = 0x194530u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[2]));
    // 0x194534: 0x440a3800  mfc1        $t2, $f7
    ctx->pc = 0x194534u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[7], sizeof(bits)); SET_GPR_U32(ctx, 10, bits); }
    // 0x194538: 0x0  nop
    ctx->pc = 0x194538u;
    // NOP
    // 0x19453c: 0x29410100  slti        $at, $t2, 0x100
    ctx->pc = 0x19453cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x194540: 0x4604489c  madd.s      $f2, $f9, $f4
    ctx->pc = 0x194540u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[4]));
    // 0x194544: 0x46050902  mul.s       $f4, $f1, $f5
    ctx->pc = 0x194544u;
    ctx->f[4] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
    // 0x194548: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x194548u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x19454c: 0x460020a4  .word       0x460020A4                   # cvt.w.s     $f2, $f4 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x19454cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[4]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x194550: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x194550u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x194554: 0x44161000  mfc1        $s6, $f2
    ctx->pc = 0x194554u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 22, bits); }
    // 0x194558: 0x44150800  mfc1        $s5, $f1
    ctx->pc = 0x194558u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 21, bits); }
    // 0x19455c: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x19455Cu;
    {
        const bool branch_taken_0x19455c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x19455c) {
            ctx->pc = 0x19456Cu;
            goto label_19456c;
        }
    }
    ctx->pc = 0x194564u;
    // 0x194564: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x194564u;
    {
        const bool branch_taken_0x194564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194564u;
        // 0x194568: 0x160502d  daddu       $t2, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194564) {
            ctx->pc = 0x19457Cu;
            goto label_19457c;
        }
    }
    ctx->pc = 0x19456Cu;
label_19456c:
    // 0x19456c: 0x5410003  bgez        $t2, . + 4 + (0x3 << 2)
    ctx->pc = 0x19456Cu;
    {
        const bool branch_taken_0x19456c = (GPR_S64(ctx, 10) >= 0);
        if (branch_taken_0x19456c) {
            ctx->pc = 0x19457Cu;
            goto label_19457c;
        }
    }
    ctx->pc = 0x194574u;
    // 0x194574: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x194574u;
    {
        const bool branch_taken_0x194574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194574u;
        // 0x194578: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194574) {
            ctx->pc = 0x19457Cu;
            goto label_19457c;
        }
    }
    ctx->pc = 0x19457Cu;
label_19457c:
    // 0x19457c: 0x2ac10100  slti        $at, $s6, 0x100
    ctx->pc = 0x19457cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x194580: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x194580u;
    {
        const bool branch_taken_0x194580 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x194584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194580u;
        // 0x194584: 0xa32a000c  sb          $t2, 0xC($t9) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 25), 12), (uint8_t)GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194580) {
            ctx->pc = 0x194590u;
            goto label_194590;
        }
    }
    ctx->pc = 0x194588u;
    // 0x194588: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x194588u;
    {
        const bool branch_taken_0x194588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19458Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194588u;
        // 0x19458c: 0x160b02d  daddu       $s6, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194588) {
            ctx->pc = 0x1945A0u;
            goto label_1945a0;
        }
    }
    ctx->pc = 0x194590u;
label_194590:
    // 0x194590: 0x6c10003  bgez        $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x194590u;
    {
        const bool branch_taken_0x194590 = (GPR_S64(ctx, 22) >= 0);
        if (branch_taken_0x194590) {
            ctx->pc = 0x1945A0u;
            goto label_1945a0;
        }
    }
    ctx->pc = 0x194598u;
    // 0x194598: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x194598u;
    {
        const bool branch_taken_0x194598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19459Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194598u;
        // 0x19459c: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194598) {
            ctx->pc = 0x1945A0u;
            goto label_1945a0;
        }
    }
    ctx->pc = 0x1945A0u;
label_1945a0:
    // 0x1945a0: 0x2aa10100  slti        $at, $s5, 0x100
    ctx->pc = 0x1945a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x1945a4: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1945A4u;
    {
        const bool branch_taken_0x1945a4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1945A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1945A4u;
        // 0x1945a8: 0xa336000d  sb          $s6, 0xD($t9) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 25), 13), (uint8_t)GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1945a4) {
            ctx->pc = 0x1945B4u;
            goto label_1945b4;
        }
    }
    ctx->pc = 0x1945ACu;
    // 0x1945ac: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1945ACu;
    {
        const bool branch_taken_0x1945ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1945B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1945ACu;
        // 0x1945b0: 0x160a82d  daddu       $s5, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1945ac) {
            ctx->pc = 0x1945C4u;
            goto label_1945c4;
        }
    }
    ctx->pc = 0x1945B4u;
label_1945b4:
    // 0x1945b4: 0x6a10003  bgez        $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x1945B4u;
    {
        const bool branch_taken_0x1945b4 = (GPR_S64(ctx, 21) >= 0);
        if (branch_taken_0x1945b4) {
            ctx->pc = 0x1945C4u;
            goto label_1945c4;
        }
    }
    ctx->pc = 0x1945BCu;
    // 0x1945bc: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x1945BCu;
    {
        const bool branch_taken_0x1945bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1945C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1945BCu;
        // 0x1945c0: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1945bc) {
            ctx->pc = 0x1945C4u;
            goto label_1945c4;
        }
    }
    ctx->pc = 0x1945C4u;
label_1945c4:
    // 0x1945c4: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x1945C4u;
    {
        const bool branch_taken_0x1945c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1945C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1945C4u;
        // 0x1945c8: 0xa335000e  sb          $s5, 0xE($t9) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 25), 14), (uint8_t)GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1945c4) {
            ctx->pc = 0x19468Cu;
            goto label_19468c;
        }
    }
    ctx->pc = 0x1945CCu;
label_1945cc:
    // 0x1945cc: 0xc462fce0  lwc1        $f2, -0x320($v1)
    ctx->pc = 0x1945ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4294966496)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1945d0: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x1945d0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1945d4: 0x46021836  c.le.s      $f3, $f2
    ctx->pc = 0x1945d4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1945d8: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x1945D8u;
    {
        const bool branch_taken_0x1945d8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1945d8) {
            ctx->pc = 0x1945DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1945D8u;
            // 0x1945dc: 0x46031081  sub.s       $f2, $f2, $f3 (Delay Slot)
            ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1945F0u;
            goto label_1945f0;
        }
    }
    ctx->pc = 0x1945E0u;
    // 0x1945e0: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1945e0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x1945e4: 0x44151000  mfc1        $s5, $f2
    ctx->pc = 0x1945e4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 21, bits); }
    // 0x1945e8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1945E8u;
    {
        const bool branch_taken_0x1945e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1945ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1945E8u;
        // 0x1945ec: 0x32b500ff  andi        $s5, $s5, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1945e8) {
            ctx->pc = 0x194608u;
            goto label_194608;
        }
    }
    ctx->pc = 0x1945F0u;
label_1945f0:
    // 0x1945f0: 0x3c0a8000  lui         $t2, 0x8000
    ctx->pc = 0x1945f0u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)32768 << 16));
    // 0x1945f4: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1945f4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x1945f8: 0x44151000  mfc1        $s5, $f2
    ctx->pc = 0x1945f8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 21, bits); }
    // 0x1945fc: 0x0  nop
    ctx->pc = 0x1945fcu;
    // NOP
    // 0x194600: 0x2aaa825  or          $s5, $s5, $t2
    ctx->pc = 0x194600u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 10));
    // 0x194604: 0x32b500ff  andi        $s5, $s5, 0xFF
    ctx->pc = 0x194604u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
label_194608:
    // 0x194608: 0xa335000c  sb          $s5, 0xC($t9)
    ctx->pc = 0x194608u;
    WRITE8(ADD32(GPR_U32(ctx, 25), 12), (uint8_t)GPR_U32(ctx, 21));
    // 0x19460c: 0xc6e2fce4  lwc1        $f2, -0x31C($s7)
    ctx->pc = 0x19460cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 4294966500)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x194610: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x194610u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x194614: 0x46021836  c.le.s      $f3, $f2
    ctx->pc = 0x194614u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x194618: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x194618u;
    {
        const bool branch_taken_0x194618 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x194618) {
            ctx->pc = 0x19461Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x194618u;
            // 0x19461c: 0x46031081  sub.s       $f2, $f2, $f3 (Delay Slot)
            ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x194630u;
            goto label_194630;
        }
    }
    ctx->pc = 0x194620u;
    // 0x194620: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x194620u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x194624: 0x44151000  mfc1        $s5, $f2
    ctx->pc = 0x194624u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 21, bits); }
    // 0x194628: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x194628u;
    {
        const bool branch_taken_0x194628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19462Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194628u;
        // 0x19462c: 0x32b500ff  andi        $s5, $s5, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x194628) {
            ctx->pc = 0x194648u;
            goto label_194648;
        }
    }
    ctx->pc = 0x194630u;
label_194630:
    // 0x194630: 0x3c0a8000  lui         $t2, 0x8000
    ctx->pc = 0x194630u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)32768 << 16));
    // 0x194634: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x194634u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x194638: 0x44151000  mfc1        $s5, $f2
    ctx->pc = 0x194638u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 21, bits); }
    // 0x19463c: 0x0  nop
    ctx->pc = 0x19463cu;
    // NOP
    // 0x194640: 0x2aaa825  or          $s5, $s5, $t2
    ctx->pc = 0x194640u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 10));
    // 0x194644: 0x32b500ff  andi        $s5, $s5, 0xFF
    ctx->pc = 0x194644u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
label_194648:
    // 0x194648: 0xa335000d  sb          $s5, 0xD($t9)
    ctx->pc = 0x194648u;
    WRITE8(ADD32(GPR_U32(ctx, 25), 13), (uint8_t)GPR_U32(ctx, 21));
    // 0x19464c: 0xc7c2fce8  lwc1        $f2, -0x318($fp)
    ctx->pc = 0x19464cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 4294966504)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x194650: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x194650u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x194654: 0x46011836  c.le.s      $f3, $f1
    ctx->pc = 0x194654u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x194658: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x194658u;
    {
        const bool branch_taken_0x194658 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x194658) {
            ctx->pc = 0x19465Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x194658u;
            // 0x19465c: 0x46030841  sub.s       $f1, $f1, $f3 (Delay Slot)
            ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x194670u;
            goto label_194670;
        }
    }
    ctx->pc = 0x194660u;
    // 0x194660: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x194660u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x194664: 0x44150800  mfc1        $s5, $f1
    ctx->pc = 0x194664u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 21, bits); }
    // 0x194668: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x194668u;
    {
        const bool branch_taken_0x194668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19466Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194668u;
        // 0x19466c: 0x32b500ff  andi        $s5, $s5, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x194668) {
            ctx->pc = 0x194688u;
            goto label_194688;
        }
    }
    ctx->pc = 0x194670u;
label_194670:
    // 0x194670: 0x3c0a8000  lui         $t2, 0x8000
    ctx->pc = 0x194670u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)32768 << 16));
    // 0x194674: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x194674u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x194678: 0x44150800  mfc1        $s5, $f1
    ctx->pc = 0x194678u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 21, bits); }
    // 0x19467c: 0x0  nop
    ctx->pc = 0x19467cu;
    // NOP
    // 0x194680: 0x2aaa825  or          $s5, $s5, $t2
    ctx->pc = 0x194680u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 10));
    // 0x194684: 0x32b500ff  andi        $s5, $s5, 0xFF
    ctx->pc = 0x194684u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
label_194688:
    // 0x194688: 0xa335000e  sb          $s5, 0xE($t9)
    ctx->pc = 0x194688u;
    WRITE8(ADD32(GPR_U32(ctx, 25), 14), (uint8_t)GPR_U32(ctx, 21));
label_19468c:
    // 0x19468c: 0x27180001  addiu       $t8, $t8, 0x1
    ctx->pc = 0x19468cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 1));
    // 0x194690: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x194690u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x194694: 0x2f0a000b  sltiu       $t2, $t8, 0xB
    ctx->pc = 0x194694u;
    SET_GPR_U64(ctx, 10, ((uint64_t)GPR_U64(ctx, 24) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x194698: 0x1540fd37  bnez        $t2, . + 4 + (-0x2C9 << 2)
    ctx->pc = 0x194698u;
    {
        const bool branch_taken_0x194698 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x19469Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194698u;
        // 0x19469c: 0x27390018  addiu       $t9, $t9, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194698) {
            ctx->pc = 0x193B78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_193b78;
        }
    }
    ctx->pc = 0x1946A0u;
    // 0x1946a0: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1946a0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1946a4: 0x2e8a000b  sltiu       $t2, $s4, 0xB
    ctx->pc = 0x1946a4u;
    SET_GPR_U64(ctx, 10, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x1946a8: 0x1540fd32  bnez        $t2, . + 4 + (-0x2CE << 2)
    ctx->pc = 0x1946A8u;
    {
        const bool branch_taken_0x1946a8 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        if (branch_taken_0x1946a8) {
            ctx->pc = 0x193B74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_193b74;
        }
    }
    ctx->pc = 0x1946B0u;
label_1946b0:
    // 0x1946b0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1946b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1946b4:
    // 0x1946b4: 0x2e230002  sltiu       $v1, $s1, 0x2
    ctx->pc = 0x1946b4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1946b8: 0x1460fc39  bnez        $v1, . + 4 + (-0x3C7 << 2)
    ctx->pc = 0x1946B8u;
    {
        const bool branch_taken_0x1946b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1946BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1946B8u;
        // 0x1946bc: 0x26101194  addiu       $s0, $s0, 0x1194 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4500));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1946b8) {
            ctx->pc = 0x1937A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1937a0;
        }
    }
    ctx->pc = 0x1946C0u;
label_1946c0:
    // 0x1946c0: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x1946c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1946c4: 0xc7bd0024  lwc1        $f29, 0x24($sp)
    ctx->pc = 0x1946c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[29] = f; }
    // 0x1946c8: 0x7bbe00b0  lq          $fp, 0xB0($sp)
    ctx->pc = 0x1946c8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1946cc: 0xc7bc0020  lwc1        $f28, 0x20($sp)
    ctx->pc = 0x1946ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[28] = f; }
    // 0x1946d0: 0x7bb700a0  lq          $s7, 0xA0($sp)
    ctx->pc = 0x1946d0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1946d4: 0xc7bb001c  lwc1        $f27, 0x1C($sp)
    ctx->pc = 0x1946d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
    // 0x1946d8: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x1946d8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1946dc: 0xc7ba0018  lwc1        $f26, 0x18($sp)
    ctx->pc = 0x1946dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x1946e0: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x1946e0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1946e4: 0xc7b90014  lwc1        $f25, 0x14($sp)
    ctx->pc = 0x1946e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x1946e8: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x1946e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1946ec: 0xc7b80010  lwc1        $f24, 0x10($sp)
    ctx->pc = 0x1946ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x1946f0: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x1946f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1946f4: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x1946f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x1946f8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x1946f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1946fc: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x1946fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x194700: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x194700u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x194704: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x194704u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x194708: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x194708u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19470c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x19470cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x194710: 0x3e00008  jr          $ra
    ctx->pc = 0x194710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x194714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194710u;
        // 0x194714: 0x27bd0300  addiu       $sp, $sp, 0x300 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 768));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x194718u;
    // 0x194718: 0x0  nop
    ctx->pc = 0x194718u;
    // NOP
    // 0x19471c: 0x0  nop
    ctx->pc = 0x19471cu;
    // NOP
    ctx->pc = 0x194720u;
}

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

// Function: sub_001895D0
// Address: 0x1895d0 - 0x1897c0
void sub_001895D0_0x1895d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001895D0_0x1895d0");
#endif

    switch (ctx->pc) {
        case 0x1895ecu: goto label_1895ec;
        case 0x189600u: goto label_189600;
        case 0x189644u: goto label_189644;
        case 0x1896d0u: goto label_1896d0;
        case 0x189740u: goto label_189740;
        default: break;
    }

    ctx->pc = 0x1895d0u;

    // 0x1895d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1895d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1895d4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1895d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1895d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1895d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1895dc: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1895dcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1895e0: 0x8444fa32  lh          $a0, -0x5CE($v0)
    ctx->pc = 0x1895e0u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x4FFA32u));
    // 0x1895e4: 0xc053d08  jal         func_14F420
    ctx->pc = 0x1895E4u;
    SET_GPR_U32(ctx, 31, 0x1895ECu);
    ctx->pc = 0x1895E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1895E4u;
    // 0x1895e8: 0x2405344c  addiu       $a1, $zero, 0x344C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13388));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x1895E4u, 0x1895ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1895ECu;
label_1895ec:
    // 0x1895ec: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1895ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1895f0: 0x1040006c  beqz        $v0, . + 4 + (0x6C << 2)
    ctx->pc = 0x1895F0u;
    {
        const bool branch_taken_0x1895f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1895F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1895F0u;
        // 0x1895f4: 0xac62fca0  sw          $v0, -0x360($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294966432), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1895f0) {
            ctx->pc = 0x1897A4u;
            goto label_1897a4;
        }
    }
    ctx->pc = 0x1895F8u;
    // 0x1895f8: 0xc060ee4  jal         func_183B90
    ctx->pc = 0x1895F8u;
    SET_GPR_U32(ctx, 31, 0x189600u);
    ctx->pc = 0x1895FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1895F8u;
    // 0x1895fc: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183B90u, 0x1895F8u, 0x189600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189600u;
label_189600:
    // 0x189600: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x189600u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x189604: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x189604u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189608: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x189608u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18960c: 0x3c070050  lui         $a3, 0x50
    ctx->pc = 0x18960cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)80 << 16));
    // 0x189610: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x189610u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x189614: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x189614u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x189618: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x189618u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x18961c: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x18961cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x189620: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x189620u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x189624: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x189624u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x189628: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x189628u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18962c: 0x0  nop
    ctx->pc = 0x18962cu;
    // NOP
    // 0x189630: 0x46000d03  div.s       $f20, $f1, $f0
    ctx->pc = 0x189630u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x189634: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x189634u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x189638: 0x8c42fca0  lw          $v0, -0x360($v0)
    ctx->pc = 0x189638u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x18963c: 0xe4540018  swc1        $f20, 0x18($v0)
    ctx->pc = 0x18963cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 24), bits); }
    // 0x189640: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x189640u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
label_189644:
    // 0x189644: 0x8ce9fca0  lw          $t1, -0x360($a3)
    ctx->pc = 0x189644u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4294966432)));
    // 0x189648: 0x254a0006  addiu       $t2, $t2, 0x6
    ctx->pc = 0x189648u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 6));
    // 0x18964c: 0x2948000c  slti        $t0, $t2, 0xC
    ctx->pc = 0x18964cu;
    SET_GPR_U64(ctx, 8, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x189650: 0x12b4821  addu        $t1, $t1, $t3
    ctx->pc = 0x189650u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 11)));
    // 0x189654: 0xa120001c  sb          $zero, 0x1C($t1)
    ctx->pc = 0x189654u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 28), (uint8_t)GPR_U32(ctx, 0));
    // 0x189658: 0x8cc9fca0  lw          $t1, -0x360($a2)
    ctx->pc = 0x189658u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294966432)));
    // 0x18965c: 0x12b4821  addu        $t1, $t1, $t3
    ctx->pc = 0x18965cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 11)));
    // 0x189660: 0xa1200464  sb          $zero, 0x464($t1)
    ctx->pc = 0x189660u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 1124), (uint8_t)GPR_U32(ctx, 0));
    // 0x189664: 0x8ca9fca0  lw          $t1, -0x360($a1)
    ctx->pc = 0x189664u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294966432)));
    // 0x189668: 0x12b4821  addu        $t1, $t1, $t3
    ctx->pc = 0x189668u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 11)));
    // 0x18966c: 0xa12008ac  sb          $zero, 0x8AC($t1)
    ctx->pc = 0x18966cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 2220), (uint8_t)GPR_U32(ctx, 0));
    // 0x189670: 0x8c89fca0  lw          $t1, -0x360($a0)
    ctx->pc = 0x189670u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294966432)));
    // 0x189674: 0x12b4821  addu        $t1, $t1, $t3
    ctx->pc = 0x189674u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 11)));
    // 0x189678: 0xa1200cf4  sb          $zero, 0xCF4($t1)
    ctx->pc = 0x189678u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 3316), (uint8_t)GPR_U32(ctx, 0));
    // 0x18967c: 0x8c69fca0  lw          $t1, -0x360($v1)
    ctx->pc = 0x18967cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294966432)));
    // 0x189680: 0x12b4821  addu        $t1, $t1, $t3
    ctx->pc = 0x189680u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 11)));
    // 0x189684: 0xa120113c  sb          $zero, 0x113C($t1)
    ctx->pc = 0x189684u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 4412), (uint8_t)GPR_U32(ctx, 0));
    // 0x189688: 0x8c49fca0  lw          $t1, -0x360($v0)
    ctx->pc = 0x189688u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294966432)));
    // 0x18968c: 0x12b4821  addu        $t1, $t1, $t3
    ctx->pc = 0x18968cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 11)));
    // 0x189690: 0xa1201584  sb          $zero, 0x1584($t1)
    ctx->pc = 0x189690u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 5508), (uint8_t)GPR_U32(ctx, 0));
    // 0x189694: 0x1500ffeb  bnez        $t0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x189694u;
    {
        const bool branch_taken_0x189694 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x189698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189694u;
        // 0x189698: 0x256b19b0  addiu       $t3, $t3, 0x19B0 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 6576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189694) {
            ctx->pc = 0x189644u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_189644;
        }
    }
    ctx->pc = 0x18969Cu;
    // 0x18969c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18969cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1896a0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1896a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1896a4: 0x8c64fca0  lw          $a0, -0x360($v1)
    ctx->pc = 0x1896a4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x1896a8: 0x3c033f57  lui         $v1, 0x3F57
    ctx->pc = 0x1896a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16215 << 16));
    // 0x1896ac: 0x34630a3d  ori         $v1, $v1, 0xA3D
    ctx->pc = 0x1896acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2621);
    // 0x1896b0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1896b0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1896b4: 0x2483001c  addiu       $v1, $a0, 0x1C
    ctx->pc = 0x1896b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
    // 0x1896b8: 0xac83337c  sw          $v1, 0x337C($a0)
    ctx->pc = 0x1896b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 13180), GPR_U32(ctx, 3));
    // 0x1896bc: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x1896bcu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1896c0: 0x8c43fca0  lw          $v1, -0x360($v0)
    ctx->pc = 0x1896c0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x1896c4: 0x246219cc  addiu       $v0, $v1, 0x19CC
    ctx->pc = 0x1896c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 6604));
    // 0x1896c8: 0xc070fc0  jal         func_1C3F00
    ctx->pc = 0x1896C8u;
    SET_GPR_U32(ctx, 31, 0x1896D0u);
    ctx->pc = 0x1896CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1896C8u;
    // 0x1896cc: 0xac623380  sw          $v0, 0x3380($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 13184), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F00u, 0x1896C8u, 0x1896D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1896D0u;
label_1896d0:
    // 0x1896d0: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1896D0u;
    {
        const bool branch_taken_0x1896d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1896d0) {
            ctx->pc = 0x189740u;
            goto label_189740;
        }
    }
    ctx->pc = 0x1896D8u;
    // 0x1896d8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1896d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1896dc: 0x3c043ba3  lui         $a0, 0x3BA3
    ctx->pc = 0x1896dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)15267 << 16));
    // 0x1896e0: 0x8c68fca0  lw          $t0, -0x360($v1)
    ctx->pc = 0x1896e0u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x1896e4: 0x3489d70a  ori         $t1, $a0, 0xD70A
    ctx->pc = 0x1896e4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)55050);
    // 0x1896e8: 0x3c043d61  lui         $a0, 0x3D61
    ctx->pc = 0x1896e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)15713 << 16));
    // 0x1896ec: 0x348547ae  ori         $a1, $a0, 0x47AE
    ctx->pc = 0x1896ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18350);
    // 0x1896f0: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1896f0u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1896f4: 0x3c043d75  lui         $a0, 0x3D75
    ctx->pc = 0x1896f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)15733 << 16));
    // 0x1896f8: 0x3487c28f  ori         $a3, $a0, 0xC28F
    ctx->pc = 0x1896f8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)49807);
    // 0x1896fc: 0x3c043b44  lui         $a0, 0x3B44
    ctx->pc = 0x1896fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)15172 << 16));
    // 0x189700: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x189700u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x189704: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x189704u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x189708: 0xad090004  sw          $t1, 0x4($t0)
    ctx->pc = 0x189708u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 9));
    // 0x18970c: 0x8c68fca0  lw          $t0, -0x360($v1)
    ctx->pc = 0x18970cu;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x189710: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x189710u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x189714: 0x34869ba6  ori         $a2, $a0, 0x9BA6
    ctx->pc = 0x189714u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39846);
    // 0x189718: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x189718u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x18971c: 0xe5000008  swc1        $f0, 0x8($t0)
    ctx->pc = 0x18971cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 8), bits); }
    // 0x189720: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x189720u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x189724: 0x8ca5fca0  lw          $a1, -0x360($a1)
    ctx->pc = 0x189724u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x189728: 0xaca7000c  sw          $a3, 0xC($a1)
    ctx->pc = 0x189728u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 7));
    // 0x18972c: 0x8c84fca0  lw          $a0, -0x360($a0)
    ctx->pc = 0x18972cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x189730: 0xac860010  sw          $a2, 0x10($a0)
    ctx->pc = 0x189730u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 6));
    // 0x189734: 0x8c63fca0  lw          $v1, -0x360($v1)
    ctx->pc = 0x189734u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x189738: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x189738u;
    {
        const bool branch_taken_0x189738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18973Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189738u;
        // 0x18973c: 0xac660014  sw          $a2, 0x14($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189738) {
            ctx->pc = 0x1897A4u;
            goto label_1897a4;
        }
    }
    ctx->pc = 0x189740u;
label_189740:
    // 0x189740: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x189740u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x189744: 0x3c043bc4  lui         $a0, 0x3BC4
    ctx->pc = 0x189744u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)15300 << 16));
    // 0x189748: 0x8c68fca0  lw          $t0, -0x360($v1)
    ctx->pc = 0x189748u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x18974c: 0x34899ba6  ori         $t1, $a0, 0x9BA6
    ctx->pc = 0x18974cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39846);
    // 0x189750: 0x3c043d87  lui         $a0, 0x3D87
    ctx->pc = 0x189750u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)15751 << 16));
    // 0x189754: 0x34852b02  ori         $a1, $a0, 0x2B02
    ctx->pc = 0x189754u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)11010);
    // 0x189758: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x189758u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18975c: 0x3c043d93  lui         $a0, 0x3D93
    ctx->pc = 0x18975cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)15763 << 16));
    // 0x189760: 0x348774bc  ori         $a3, $a0, 0x74BC
    ctx->pc = 0x189760u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)29884);
    // 0x189764: 0x3c043b6b  lui         $a0, 0x3B6B
    ctx->pc = 0x189764u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)15211 << 16));
    // 0x189768: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x189768u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x18976c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18976cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x189770: 0xad090004  sw          $t1, 0x4($t0)
    ctx->pc = 0x189770u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 9));
    // 0x189774: 0x8c68fca0  lw          $t0, -0x360($v1)
    ctx->pc = 0x189774u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x189778: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x189778u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x18977c: 0x3486edfa  ori         $a2, $a0, 0xEDFA
    ctx->pc = 0x18977cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)60922);
    // 0x189780: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x189780u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x189784: 0xe5000008  swc1        $f0, 0x8($t0)
    ctx->pc = 0x189784u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 8), bits); }
    // 0x189788: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x189788u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18978c: 0x8ca5fca0  lw          $a1, -0x360($a1)
    ctx->pc = 0x18978cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x189790: 0xaca7000c  sw          $a3, 0xC($a1)
    ctx->pc = 0x189790u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 7));
    // 0x189794: 0x8c84fca0  lw          $a0, -0x360($a0)
    ctx->pc = 0x189794u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x189798: 0xac860010  sw          $a2, 0x10($a0)
    ctx->pc = 0x189798u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 6));
    // 0x18979c: 0x8c63fca0  lw          $v1, -0x360($v1)
    ctx->pc = 0x18979cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x1897a0: 0xac660014  sw          $a2, 0x14($v1)
    ctx->pc = 0x1897a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 6));
label_1897a4:
    // 0x1897a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1897a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1897a8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1897a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1897ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1897ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1897B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1897ACu;
        // 0x1897b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1897ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1897B4u;
    // 0x1897b4: 0x0  nop
    ctx->pc = 0x1897b4u;
    // NOP
    // 0x1897b8: 0x0  nop
    ctx->pc = 0x1897b8u;
    // NOP
    // 0x1897bc: 0x0  nop
    ctx->pc = 0x1897bcu;
    // NOP
    ctx->pc = 0x1897c0u;
}

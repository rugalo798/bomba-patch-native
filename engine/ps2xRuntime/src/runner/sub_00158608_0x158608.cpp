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

// Function: sub_00158608
// Address: 0x158608 - 0x158760
void sub_00158608_0x158608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00158608_0x158608");
#endif

    switch (ctx->pc) {
        case 0x158630u: goto label_158630;
        case 0x158644u: goto label_158644;
        case 0x15864cu: goto label_15864c;
        case 0x158698u: goto label_158698;
        case 0x1586a4u: goto label_1586a4;
        case 0x1586b0u: goto label_1586b0;
        case 0x1586c8u: goto label_1586c8;
        case 0x1586d4u: goto label_1586d4;
        case 0x1586e0u: goto label_1586e0;
        case 0x1586ecu: goto label_1586ec;
        case 0x158708u: goto label_158708;
        case 0x15872cu: goto label_15872c;
        case 0x15873cu: goto label_15873c;
        case 0x158744u: goto label_158744;
        default: break;
    }

    ctx->pc = 0x158608u;

    // 0x158608: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x158608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15860c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15860cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x158610: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x158610u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158614: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x158614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x158618: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x158618u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15861c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x15861cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x158620: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x158620u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158624: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x158624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x158628: 0xc057a14  jal         func_15E850
    ctx->pc = 0x158628u;
    SET_GPR_U32(ctx, 31, 0x158630u);
    ctx->pc = 0x15862Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158628u;
    // 0x15862c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E850u, 0x158628u, 0x158630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158630u;
label_158630:
    // 0x158630: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x158630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x158634: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x158634u;
    {
        const bool branch_taken_0x158634 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x158634) {
            ctx->pc = 0x158644u;
            goto label_158644;
        }
    }
    ctx->pc = 0x15863Cu;
    // 0x15863c: 0xc057ac8  jal         func_15EB20
    ctx->pc = 0x15863Cu;
    SET_GPR_U32(ctx, 31, 0x158644u);
    ctx->pc = 0x158640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15863Cu;
    // 0x158640: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15EB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EB20u, 0x15863Cu, 0x158644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158644u;
label_158644:
    // 0x158644: 0xc05549a  jal         func_155268
    ctx->pc = 0x158644u;
    SET_GPR_U32(ctx, 31, 0x15864Cu);
    ctx->pc = 0x155268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155268u, 0x158644u, 0x15864Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15864Cu;
label_15864c:
    // 0x15864c: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x15864cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x158650: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x158650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x158654: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x158654u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x158658: 0x8e030030  lw          $v1, 0x30($s0)
    ctx->pc = 0x158658u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x15865c: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x15865cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x158660: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x158660u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x158664: 0x222202a  slt         $a0, $s1, $v0
    ctx->pc = 0x158664u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x158668: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x158668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x15866c: 0x224100b  movn        $v0, $s1, $a0
    ctx->pc = 0x15866cu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
    // 0x158670: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x158670u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    // 0x158674: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x158674u;
    {
        const bool branch_taken_0x158674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x158678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158674u;
        // 0x158678: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158674) {
            ctx->pc = 0x158690u;
            goto label_158690;
        }
    }
    ctx->pc = 0x15867Cu;
    // 0x15867c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x15867cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x158680: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x158680u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x158684: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x158684u;
    {
        const bool branch_taken_0x158684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158684u;
        // 0x158688: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158684) {
            ctx->pc = 0x1586E4u;
            goto label_1586e4;
        }
    }
    ctx->pc = 0x15868Cu;
    // 0x15868c: 0x0  nop
    ctx->pc = 0x15868cu;
    // NOP
label_158690:
    // 0x158690: 0xc057b00  jal         func_15EC00
    ctx->pc = 0x158690u;
    SET_GPR_U32(ctx, 31, 0x158698u);
    ctx->pc = 0x158694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158690u;
    // 0x158694: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15EC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EC00u, 0x158690u, 0x158698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158698u;
label_158698:
    // 0x158698: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x158698u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x15869c: 0xc057e00  jal         func_15F800
    ctx->pc = 0x15869Cu;
    SET_GPR_U32(ctx, 31, 0x1586A4u);
    ctx->pc = 0x1586A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15869Cu;
    // 0x1586a0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F800u, 0x15869Cu, 0x1586A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1586A4u;
label_1586a4:
    // 0x1586a4: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1586a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1586a8: 0xc057d3c  jal         func_15F4F0
    ctx->pc = 0x1586A8u;
    SET_GPR_U32(ctx, 31, 0x1586B0u);
    ctx->pc = 0x1586ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1586A8u;
    // 0x1586ac: 0x8e05002c  lw          $a1, 0x2C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F4F0u, 0x1586A8u, 0x1586B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1586B0u;
label_1586b0:
    // 0x1586b0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1586b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1586b4: 0xa2030001  sb          $v1, 0x1($s0)
    ctx->pc = 0x1586b4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x1586b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1586b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1586bc: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1586bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1586c0: 0xc057d88  jal         func_15F620
    ctx->pc = 0x1586C0u;
    SET_GPR_U32(ctx, 31, 0x1586C8u);
    ctx->pc = 0x1586C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1586C0u;
    // 0x1586c4: 0xa2000003  sb          $zero, 0x3($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F620u, 0x1586C0u, 0x1586C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1586C8u;
label_1586c8:
    // 0x1586c8: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1586c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1586cc: 0xc057a24  jal         func_15E890
    ctx->pc = 0x1586CCu;
    SET_GPR_U32(ctx, 31, 0x1586D4u);
    ctx->pc = 0x1586D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1586CCu;
    // 0x1586d0: 0x8e050014  lw          $a1, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E890u, 0x1586CCu, 0x1586D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1586D4u;
label_1586d4:
    // 0x1586d4: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1586d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1586d8: 0xc057a7e  jal         func_15E9F8
    ctx->pc = 0x1586D8u;
    SET_GPR_U32(ctx, 31, 0x1586E0u);
    ctx->pc = 0x1586DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1586D8u;
    // 0x1586dc: 0x8e05001c  lw          $a1, 0x1C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E9F8u, 0x1586D8u, 0x1586E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1586E0u;
label_1586e0:
    // 0x1586e0: 0x8e10001c  lw          $s0, 0x1C($s0)
    ctx->pc = 0x1586e0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_1586e4:
    // 0x1586e4: 0xc0554a0  jal         func_155280
    ctx->pc = 0x1586E4u;
    SET_GPR_U32(ctx, 31, 0x1586ECu);
    ctx->pc = 0x155280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155280u, 0x1586E4u, 0x1586ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1586ECu;
label_1586ec:
    // 0x1586ec: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1586ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1586f0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1586f0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1586f4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1586f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1586f8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1586f8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1586fc: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1586fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x158700: 0x3e00008  jr          $ra
    ctx->pc = 0x158700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x158704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158700u;
        // 0x158704: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x158700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x158708u;
label_158708:
    // 0x158708: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x158708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15870c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15870cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x158710: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x158710u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158714: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x158714u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x158718: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x158718u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15871c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x15871cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x158720: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x158720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x158724: 0xc0565d4  jal         func_159750
    ctx->pc = 0x158724u;
    SET_GPR_U32(ctx, 31, 0x15872Cu);
    ctx->pc = 0x158728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158724u;
    // 0x158728: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159750u, 0x158724u, 0x15872Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15872Cu;
label_15872c:
    // 0x15872c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15872cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158730: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x158730u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158734: 0xc0561d8  jal         func_158760
    ctx->pc = 0x158734u;
    SET_GPR_U32(ctx, 31, 0x15873Cu);
    ctx->pc = 0x158738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158734u;
    // 0x158738: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x158760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158760u, 0x158734u, 0x15873Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15873Cu;
label_15873c:
    // 0x15873c: 0xc0565da  jal         func_159768
    ctx->pc = 0x15873Cu;
    SET_GPR_U32(ctx, 31, 0x158744u);
    ctx->pc = 0x158740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15873Cu;
    // 0x158740: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159768u, 0x15873Cu, 0x158744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158744u;
label_158744:
    // 0x158744: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x158744u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x158748: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x158748u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15874c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x15874cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x158750: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x158750u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x158754: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x158754u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x158758: 0x3e00008  jr          $ra
    ctx->pc = 0x158758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15875Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158758u;
        // 0x15875c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x158758u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x158760u;
}

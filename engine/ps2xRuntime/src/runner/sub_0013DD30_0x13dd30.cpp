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

// Function: sub_0013DD30
// Address: 0x13dd30 - 0x13df70
void sub_0013DD30_0x13dd30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013DD30_0x13dd30");
#endif

    switch (ctx->pc) {
        case 0x13dd5cu: goto label_13dd5c;
        case 0x13ddf4u: goto label_13ddf4;
        case 0x13de00u: goto label_13de00;
        case 0x13de1cu: goto label_13de1c;
        case 0x13de24u: goto label_13de24;
        case 0x13de3cu: goto label_13de3c;
        case 0x13de44u: goto label_13de44;
        case 0x13de54u: goto label_13de54;
        case 0x13de60u: goto label_13de60;
        case 0x13de6cu: goto label_13de6c;
        case 0x13de74u: goto label_13de74;
        case 0x13de7cu: goto label_13de7c;
        case 0x13dec0u: goto label_13dec0;
        case 0x13dec8u: goto label_13dec8;
        case 0x13ded4u: goto label_13ded4;
        case 0x13dee0u: goto label_13dee0;
        case 0x13def4u: goto label_13def4;
        case 0x13defcu: goto label_13defc;
        case 0x13df04u: goto label_13df04;
        case 0x13df0cu: goto label_13df0c;
        case 0x13df14u: goto label_13df14;
        case 0x13df24u: goto label_13df24;
        case 0x13df3cu: goto label_13df3c;
        case 0x13df64u: goto label_13df64;
        case 0x13dea0u: goto label_13dea0;
        default: break;
    }

    ctx->pc = 0x13dd30u;

    // 0x13dd30: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x13dd30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x13dd34: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x13dd34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x13dd38: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x13dd38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x13dd3c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13dd3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13dd40: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x13dd40u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13dd44: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13dd44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13dd48: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x13dd48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13dd4c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13dd4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13dd50: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x13dd50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13dd54: 0xc04f6d0  jal         func_13DB40
    ctx->pc = 0x13DD54u;
    SET_GPR_U32(ctx, 31, 0x13DD5Cu);
    ctx->pc = 0x13DD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DD54u;
    // 0x13dd58: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB40u, 0x13DD54u, 0x13DD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DD5Cu;
label_13dd5c:
    // 0x13dd5c: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13dd5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13dd60: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13dd60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13dd64: 0x7898da50  lq          $t8, -0x25B0($a0)
    ctx->pc = 0x13dd64u;
    SET_GPR_VEC(ctx, 24, FAST_READ128(0x4DDA50u));
    // 0x13dd68: 0x3c0e004e  lui         $t6, 0x4E
    ctx->pc = 0x13dd68u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)78 << 16));
    // 0x13dd6c: 0x786fda60  lq          $t7, -0x25A0($v1)
    ctx->pc = 0x13dd6cu;
    SET_GPR_VEC(ctx, 15, FAST_READ128(0x4DDA60u));
    // 0x13dd70: 0x3c0d004e  lui         $t5, 0x4E
    ctx->pc = 0x13dd70u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)78 << 16));
    // 0x13dd74: 0x8f829b0c  lw          $v0, -0x64F4($gp)
    ctx->pc = 0x13dd74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941452)));
    // 0x13dd78: 0x3c0c004e  lui         $t4, 0x4E
    ctx->pc = 0x13dd78u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)78 << 16));
    // 0x13dd7c: 0x3c0b004e  lui         $t3, 0x4E
    ctx->pc = 0x13dd7cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)78 << 16));
    // 0x13dd80: 0x3c0a004e  lui         $t2, 0x4E
    ctx->pc = 0x13dd80u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)78 << 16));
    // 0x13dd84: 0x3c09004e  lui         $t1, 0x4E
    ctx->pc = 0x13dd84u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)78 << 16));
    // 0x13dd88: 0x3c08004e  lui         $t0, 0x4E
    ctx->pc = 0x13dd88u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)78 << 16));
    // 0x13dd8c: 0x3c07004e  lui         $a3, 0x4E
    ctx->pc = 0x13dd8cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)78 << 16));
    // 0x13dd90: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x13dd90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13dd94: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x13dd94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13dd98: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x13dd98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13dd9c: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13dd9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13dda0: 0x7c5800d0  sq          $t8, 0xD0($v0)
    ctx->pc = 0x13dda0u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 208), GPR_VEC(ctx, 24));
    // 0x13dda4: 0x7c4f00e0  sq          $t7, 0xE0($v0)
    ctx->pc = 0x13dda4u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 224), GPR_VEC(ctx, 15));
    // 0x13dda8: 0x79cedab0  lq          $t6, -0x2550($t6)
    ctx->pc = 0x13dda8u;
    SET_GPR_VEC(ctx, 14, FAST_READ128(0x4DDAB0u));
    // 0x13ddac: 0x79addac0  lq          $t5, -0x2540($t5)
    ctx->pc = 0x13ddacu;
    SET_GPR_VEC(ctx, 13, FAST_READ128(0x4DDAC0u));
    // 0x13ddb0: 0x798cdad0  lq          $t4, -0x2530($t4)
    ctx->pc = 0x13ddb0u;
    SET_GPR_VEC(ctx, 12, FAST_READ128(0x4DDAD0u));
    // 0x13ddb4: 0x796bdae0  lq          $t3, -0x2520($t3)
    ctx->pc = 0x13ddb4u;
    SET_GPR_VEC(ctx, 11, FAST_READ128(0x4DDAE0u));
    // 0x13ddb8: 0x7c4e0090  sq          $t6, 0x90($v0)
    ctx->pc = 0x13ddb8u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 144), GPR_VEC(ctx, 14));
    // 0x13ddbc: 0x7c4d00a0  sq          $t5, 0xA0($v0)
    ctx->pc = 0x13ddbcu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 160), GPR_VEC(ctx, 13));
    // 0x13ddc0: 0x7c4c00b0  sq          $t4, 0xB0($v0)
    ctx->pc = 0x13ddc0u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 176), GPR_VEC(ctx, 12));
    // 0x13ddc4: 0x7c4b00c0  sq          $t3, 0xC0($v0)
    ctx->pc = 0x13ddc4u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 192), GPR_VEC(ctx, 11));
    // 0x13ddc8: 0x794ada70  lq          $t2, -0x2590($t2)
    ctx->pc = 0x13ddc8u;
    SET_GPR_VEC(ctx, 10, FAST_READ128(0x4DDA70u));
    // 0x13ddcc: 0x7929da80  lq          $t1, -0x2580($t1)
    ctx->pc = 0x13ddccu;
    SET_GPR_VEC(ctx, 9, FAST_READ128(0x4DDA80u));
    // 0x13ddd0: 0x7c4a00f0  sq          $t2, 0xF0($v0)
    ctx->pc = 0x13ddd0u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 240), GPR_VEC(ctx, 10));
    // 0x13ddd4: 0x7c490100  sq          $t1, 0x100($v0)
    ctx->pc = 0x13ddd4u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 256), GPR_VEC(ctx, 9));
    // 0x13ddd8: 0x7908da90  lq          $t0, -0x2570($t0)
    ctx->pc = 0x13ddd8u;
    SET_GPR_VEC(ctx, 8, FAST_READ128(0x4DDA90u));
    // 0x13dddc: 0x78e7daa0  lq          $a3, -0x2560($a3)
    ctx->pc = 0x13dddcu;
    SET_GPR_VEC(ctx, 7, FAST_READ128(0x4DDAA0u));
    // 0x13dde0: 0x7c480110  sq          $t0, 0x110($v0)
    ctx->pc = 0x13dde0u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 272), GPR_VEC(ctx, 8));
    // 0x13dde4: 0x7c470120  sq          $a3, 0x120($v0)
    ctx->pc = 0x13dde4u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 288), GPR_VEC(ctx, 7));
    // 0x13dde8: 0xdc63daf0  ld          $v1, -0x2510($v1)
    ctx->pc = 0x13dde8u;
    SET_GPR_U64(ctx, 3, FAST_READ64(0x4DDAF0u));
    // 0x13ddec: 0xc04f614  jal         func_13D850
    ctx->pc = 0x13DDECu;
    SET_GPR_U32(ctx, 31, 0x13DDF4u);
    ctx->pc = 0x13DDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DDECu;
    // 0x13ddf0: 0xfc430138  sd          $v1, 0x138($v0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 2), 312), GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D850u, 0x13DDECu, 0x13DDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DDF4u;
label_13ddf4:
    // 0x13ddf4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x13ddf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ddf8: 0xc04f55c  jal         func_13D570
    ctx->pc = 0x13DDF8u;
    SET_GPR_U32(ctx, 31, 0x13DE00u);
    ctx->pc = 0x13DDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DDF8u;
    // 0x13ddfc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D570u, 0x13DDF8u, 0x13DE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DE00u;
label_13de00:
    // 0x13de00: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x13DE00u;
    {
        const bool branch_taken_0x13de00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13de00) {
            ctx->pc = 0x13DE74u;
            goto label_13de74;
        }
    }
    ctx->pc = 0x13DE08u;
    // 0x13de08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13de08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13de0c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x13de0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13de10: 0xaf829b10  sw          $v0, -0x64F0($gp)
    ctx->pc = 0x13de10u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941456), GPR_U32(ctx, 2));
    // 0x13de14: 0xc04f5e8  jal         func_13D7A0
    ctx->pc = 0x13DE14u;
    SET_GPR_U32(ctx, 31, 0x13DE1Cu);
    ctx->pc = 0x13DE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DE14u;
    // 0x13de18: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D7A0u, 0x13DE14u, 0x13DE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DE1Cu;
label_13de1c:
    // 0x13de1c: 0xc04f970  jal         func_13E5C0
    ctx->pc = 0x13DE1Cu;
    SET_GPR_U32(ctx, 31, 0x13DE24u);
    ctx->pc = 0x13E5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E5C0u, 0x13DE1Cu, 0x13DE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DE24u;
label_13de24:
    // 0x13de24: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x13de24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x13de28: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x13DE28u;
    {
        const bool branch_taken_0x13de28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13de28) {
            ctx->pc = 0x13DE3Cu;
            goto label_13de3c;
        }
    }
    ctx->pc = 0x13DE30u;
    // 0x13de30: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x13de30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13de34: 0xc04f23c  jal         func_13C8F0
    ctx->pc = 0x13DE34u;
    SET_GPR_U32(ctx, 31, 0x13DE3Cu);
    ctx->pc = 0x13DE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DE34u;
    // 0x13de38: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C8F0u, 0x13DE34u, 0x13DE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DE3Cu;
label_13de3c:
    // 0x13de3c: 0xc04f658  jal         func_13D960
    ctx->pc = 0x13DE3Cu;
    SET_GPR_U32(ctx, 31, 0x13DE44u);
    ctx->pc = 0x13DE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DE3Cu;
    // 0x13de40: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D960u, 0x13DE3Cu, 0x13DE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DE44u;
label_13de44:
    // 0x13de44: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x13de44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13de48: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x13de48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13de4c: 0xc04f97c  jal         func_13E5F0
    ctx->pc = 0x13DE4Cu;
    SET_GPR_U32(ctx, 31, 0x13DE54u);
    ctx->pc = 0x13DE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DE4Cu;
    // 0x13de50: 0xaf809b14  sw          $zero, -0x64EC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941460), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E5F0u, 0x13DE4Cu, 0x13DE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DE54u;
label_13de54:
    // 0x13de54: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x13de54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13de58: 0xc04fe3c  jal         func_13F8F0
    ctx->pc = 0x13DE58u;
    SET_GPR_U32(ctx, 31, 0x13DE60u);
    ctx->pc = 0x13DE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DE58u;
    // 0x13de5c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F8F0u, 0x13DE58u, 0x13DE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DE60u;
label_13de60:
    // 0x13de60: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x13de60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13de64: 0xc04f978  jal         func_13E5E0
    ctx->pc = 0x13DE64u;
    SET_GPR_U32(ctx, 31, 0x13DE6Cu);
    ctx->pc = 0x13DE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DE64u;
    // 0x13de68: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E5E0u, 0x13DE64u, 0x13DE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DE6Cu;
label_13de6c:
    // 0x13de6c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x13DE6Cu;
    {
        const bool branch_taken_0x13de6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13DE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DE6Cu;
        // 0x13de70: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13de6c) {
            ctx->pc = 0x13DE80u;
            goto label_13de80;
        }
    }
    ctx->pc = 0x13DE74u;
label_13de74:
    // 0x13de74: 0xc04f6ac  jal         func_13DAB0
    ctx->pc = 0x13DE74u;
    SET_GPR_U32(ctx, 31, 0x13DE7Cu);
    ctx->pc = 0x13DAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DAB0u, 0x13DE74u, 0x13DE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DE7Cu;
label_13de7c:
    // 0x13de7c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x13de7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_13de80:
    // 0x13de80: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x13de80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13de84: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13de84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13de88: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13de88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13de8c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13de8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13de90: 0x3e00008  jr          $ra
    ctx->pc = 0x13DE90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13DE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DE90u;
        // 0x13de94: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13DE90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13DE98u;
    // 0x13de98: 0x0  nop
    ctx->pc = 0x13de98u;
    // NOP
    // 0x13de9c: 0x0  nop
    ctx->pc = 0x13de9cu;
    // NOP
label_13dea0:
    // 0x13dea0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13dea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13dea4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x13dea4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13dea8: 0x3c060036  lui         $a2, 0x36
    ctx->pc = 0x13dea8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)54 << 16));
    // 0x13deac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13deacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13deb0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x13deb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13deb4: 0x24c68be0  addiu       $a2, $a2, -0x7420
    ctx->pc = 0x13deb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294937568));
    // 0x13deb8: 0xc050048  jal         func_140120
    ctx->pc = 0x13DEB8u;
    SET_GPR_U32(ctx, 31, 0x13DEC0u);
    ctx->pc = 0x13DEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DEB8u;
    // 0x13debc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140120u, 0x13DEB8u, 0x13DEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DEC0u;
label_13dec0:
    // 0x13dec0: 0xc050014  jal         func_140050
    ctx->pc = 0x13DEC0u;
    SET_GPR_U32(ctx, 31, 0x13DEC8u);
    ctx->pc = 0x140050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140050u, 0x13DEC0u, 0x13DEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DEC8u;
label_13dec8:
    // 0x13dec8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x13dec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13decc: 0xc050010  jal         func_140040
    ctx->pc = 0x13DECCu;
    SET_GPR_U32(ctx, 31, 0x13DED4u);
    ctx->pc = 0x13DED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DECCu;
    // 0x13ded0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140040u, 0x13DECCu, 0x13DED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DED4u;
label_13ded4:
    // 0x13ded4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13ded4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13ded8: 0x3e00008  jr          $ra
    ctx->pc = 0x13DED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13DEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DED8u;
        // 0x13dedc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13DED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13DEE0u;
label_13dee0:
    // 0x13dee0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x13dee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x13dee4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x13dee4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x13dee8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13dee8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13deec: 0xc050010  jal         func_140040
    ctx->pc = 0x13DEECu;
    SET_GPR_U32(ctx, 31, 0x13DEF4u);
    ctx->pc = 0x13DEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DEECu;
    // 0x13def0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140040u, 0x13DEECu, 0x13DEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DEF4u;
label_13def4:
    // 0x13def4: 0xc04ff38  jal         func_13FCE0
    ctx->pc = 0x13DEF4u;
    SET_GPR_U32(ctx, 31, 0x13DEFCu);
    ctx->pc = 0x13FCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FCE0u, 0x13DEF4u, 0x13DEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DEFCu;
label_13defc:
    // 0x13defc: 0xc04f408  jal         func_13D020
    ctx->pc = 0x13DEFCu;
    SET_GPR_U32(ctx, 31, 0x13DF04u);
    ctx->pc = 0x13D020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D020u, 0x13DEFCu, 0x13DF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DF04u;
label_13df04:
    // 0x13df04: 0xc04f800  jal         func_13E000
    ctx->pc = 0x13DF04u;
    SET_GPR_U32(ctx, 31, 0x13DF0Cu);
    ctx->pc = 0x13E000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E000u, 0x13DF04u, 0x13DF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DF0Cu;
label_13df0c:
    // 0x13df0c: 0xc049428  jal         func_1250A0
    ctx->pc = 0x13DF0Cu;
    SET_GPR_U32(ctx, 31, 0x13DF14u);
    ctx->pc = 0x1250A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1250A0u, 0x13DF0Cu, 0x13DF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DF14u;
label_13df14:
    // 0x13df14: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13df14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13df18: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x13df18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13df1c: 0xc040f92  jal         func_103E48
    ctx->pc = 0x13DF1Cu;
    SET_GPR_U32(ctx, 31, 0x13DF24u);
    ctx->pc = 0x13DF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DF1Cu;
    // 0x13df20: 0x2484d940  addiu       $a0, $a0, -0x26C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103E48u, 0x13DF1Cu, 0x13DF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DF24u;
label_13df24:
    // 0x13df24: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x13df24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x13df28: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x13df28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x13df2c: 0x7842aae0  lq          $v0, -0x5520($v0)
    ctx->pc = 0x13df2cu;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x3DAAE0u));
    // 0x13df30: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x13df30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x13df34: 0xc040fa0  jal         func_103E80
    ctx->pc = 0x13DF34u;
    SET_GPR_U32(ctx, 31, 0x13DF3Cu);
    ctx->pc = 0x13DF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DF34u;
    // 0x13df38: 0x7fa20020  sq          $v0, 0x20($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103E80u, 0x13DF34u, 0x13DF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DF3Cu;
label_13df3c:
    // 0x13df3c: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x13df3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x13df40: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13df40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13df44: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x13df44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13df48: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x13df48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13df4c: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x13df4cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x13df50: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x13df50u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x13df54: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13df54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13df58: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x13df58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x13df5c: 0xc04f970  jal         func_13E5C0
    ctx->pc = 0x13DF5Cu;
    SET_GPR_U32(ctx, 31, 0x13DF64u);
    ctx->pc = 0x13DF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DF5Cu;
    // 0x13df60: 0xac43d988  sw          $v1, -0x2678($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294957448), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E5C0u, 0x13DF5Cu, 0x13DF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DF64u;
label_13df64:
    // 0x13df64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13df64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13df68: 0x3e00008  jr          $ra
    ctx->pc = 0x13DF68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13DF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DF68u;
        // 0x13df6c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13DF68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13DF70u;
}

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

// Function: sub_002F5400
// Address: 0x2f5400 - 0x2f54d0
void sub_002F5400_0x2f5400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F5400_0x2f5400");
#endif

    switch (ctx->pc) {
        case 0x2f5450u: goto label_2f5450;
        case 0x2f545cu: goto label_2f545c;
        case 0x2f5468u: goto label_2f5468;
        case 0x2f5470u: goto label_2f5470;
        case 0x2f5478u: goto label_2f5478;
        case 0x2f5484u: goto label_2f5484;
        case 0x2f54a0u: goto label_2f54a0;
        case 0x2f54acu: goto label_2f54ac;
        case 0x2f54b4u: goto label_2f54b4;
        default: break;
    }

    ctx->pc = 0x2f5400u;

    // 0x2f5400: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2f5400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2f5404: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2f5404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2f5408: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f5408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2f540c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f540cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f5410: 0x10a20019  beq         $a1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x2F5410u;
    {
        const bool branch_taken_0x2f5410 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2F5414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5410u;
        // 0x2f5414: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5410) {
            ctx->pc = 0x2F5478u;
            goto label_2f5478;
        }
    }
    ctx->pc = 0x2F5418u;
    // 0x2f5418: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2f5418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2f541c: 0x10a20012  beq         $a1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2F541Cu;
    {
        const bool branch_taken_0x2f541c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f541c) {
            ctx->pc = 0x2F5468u;
            goto label_2f5468;
        }
    }
    ctx->pc = 0x2F5424u;
    // 0x2f5424: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2f5424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2f5428: 0x10a2000f  beq         $a1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2F5428u;
    {
        const bool branch_taken_0x2f5428 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f5428) {
            ctx->pc = 0x2F5468u;
            goto label_2f5468;
        }
    }
    ctx->pc = 0x2F5430u;
    // 0x2f5430: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2f5430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2f5434: 0x10a20009  beq         $a1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2F5434u;
    {
        const bool branch_taken_0x2f5434 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f5434) {
            ctx->pc = 0x2F545Cu;
            goto label_2f545c;
        }
    }
    ctx->pc = 0x2F543Cu;
    // 0x2f543c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f543cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f5440: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F5440u;
    {
        const bool branch_taken_0x2f5440 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f5440) {
            ctx->pc = 0x2F5450u;
            goto label_2f5450;
        }
    }
    ctx->pc = 0x2F5448u;
    // 0x2f5448: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2F5448u;
    {
        const bool branch_taken_0x2f5448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F544Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5448u;
        // 0x2f544c: 0x3c020057  lui         $v0, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5448) {
            ctx->pc = 0x2F5484u;
            goto label_2f5484;
        }
    }
    ctx->pc = 0x2F5450u;
label_2f5450:
    // 0x2f5450: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2f5450u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2f5454: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2F5454u;
    {
        const bool branch_taken_0x2f5454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5454u;
        // 0x2f5458: 0x9044f752  lbu         $a0, -0x8AE($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294965074)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5454) {
            ctx->pc = 0x2F5488u;
            goto label_2f5488;
        }
    }
    ctx->pc = 0x2F545Cu;
label_2f545c:
    // 0x2f545c: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2f545cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2f5460: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2F5460u;
    {
        const bool branch_taken_0x2f5460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5460u;
        // 0x2f5464: 0x9044f753  lbu         $a0, -0x8AD($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294965075)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5460) {
            ctx->pc = 0x2F5488u;
            goto label_2f5488;
        }
    }
    ctx->pc = 0x2F5468u;
label_2f5468:
    // 0x2f5468: 0xc2f0124  jal         func_BC0490
    ctx->pc = 0x2F5468u;
    SET_GPR_U32(ctx, 31, 0x2F5470u);
    ctx->pc = 0xBC0490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBC0490u, 0x2F5468u, 0x2F5470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5470u;
label_2f5470:
    // 0x2f5470: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2F5470u;
    {
        const bool branch_taken_0x2f5470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5470u;
        // 0x2f5474: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5470) {
            ctx->pc = 0x2F5488u;
            goto label_2f5488;
        }
    }
    ctx->pc = 0x2F5478u;
label_2f5478:
    // 0x2f5478: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f5478u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f547c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2F547Cu;
    {
        const bool branch_taken_0x2f547c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F547Cu;
        // 0x2f5480: 0x9044184e  lbu         $a0, 0x184E($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6222)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f547c) {
            ctx->pc = 0x2F5488u;
            goto label_2f5488;
        }
    }
    ctx->pc = 0x2F5484u;
label_2f5484:
    // 0x2f5484: 0x9044184d  lbu         $a0, 0x184D($v0)
    ctx->pc = 0x2f5484u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6221)));
label_2f5488:
    // 0x2f5488: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2f5488u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2f548c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2F548Cu;
    {
        const bool branch_taken_0x2f548c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f548c) {
            ctx->pc = 0x2F54ACu;
            goto label_2f54ac;
        }
    }
    ctx->pc = 0x2F5494u;
    // 0x2f5494: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f5494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f5498: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F5498u;
    {
        const bool branch_taken_0x2f5498 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f5498) {
            ctx->pc = 0x2F54ACu;
            goto label_2f54ac;
        }
    }
    ctx->pc = 0x2F54A0u;
label_2f54a0:
    // 0x2f54a0: 0xa2040000  sb          $a0, 0x0($s0)
    ctx->pc = 0x2f54a0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x2f54a4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2F54A4u;
    {
        const bool branch_taken_0x2f54a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F54A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F54A4u;
        // 0x2f54a8: 0x308200ff  andi        $v0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f54a4) {
            ctx->pc = 0x2F54B4u;
            goto label_2f54b4;
        }
    }
    ctx->pc = 0x2F54ACu;
label_2f54ac:
    // 0x2f54ac: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x2F54ACu;
    {
        const bool branch_taken_0x2f54ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F54B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F54ACu;
        // 0x2f54b0: 0x64040003  daddiu      $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f54ac) {
            ctx->pc = 0x2F54A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f54a0;
        }
    }
    ctx->pc = 0x2F54B4u;
label_2f54b4:
    // 0x2f54b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f54b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f54b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f54b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f54bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2F54BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F54C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F54BCu;
        // 0x2f54c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F54BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F54C4u;
    // 0x2f54c4: 0x0  nop
    ctx->pc = 0x2f54c4u;
    // NOP
    // 0x2f54c8: 0x0  nop
    ctx->pc = 0x2f54c8u;
    // NOP
    // 0x2f54cc: 0x0  nop
    ctx->pc = 0x2f54ccu;
    // NOP
    ctx->pc = 0x2f54d0u;
}

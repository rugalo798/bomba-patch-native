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

// Function: sub_003247A0
// Address: 0x3247a0 - 0x324840
void sub_003247A0_0x3247a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003247A0_0x3247a0");
#endif

    switch (ctx->pc) {
        case 0x3247b4u: goto label_3247b4;
        case 0x3247e8u: goto label_3247e8;
        case 0x324834u: goto label_324834;
        default: break;
    }

    ctx->pc = 0x3247a0u;

    // 0x3247a0: 0x8ca50018  lw          $a1, 0x18($a1)
    ctx->pc = 0x3247a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x3247a4: 0x3c0700c8  lui         $a3, 0xC8
    ctx->pc = 0x3247a4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)200 << 16));
    // 0x3247a8: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x3247a8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3247ac: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3247acu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3247b0: 0x24e788a0  addiu       $a3, $a3, -0x7760
    ctx->pc = 0x3247b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294936736));
label_3247b4:
    // 0x3247b4: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x3247b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x3247b8: 0x10450005  beq         $v0, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x3247B8u;
    {
        const bool branch_taken_0x3247b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x3247BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3247B8u;
        // 0x3247bc: 0x24e30004  addiu       $v1, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3247b8) {
            ctx->pc = 0x3247D0u;
            goto label_3247d0;
        }
    }
    ctx->pc = 0x3247C0u;
    // 0x3247c0: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x3247c0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x3247c4: 0x2962000a  slti        $v0, $t3, 0xA
    ctx->pc = 0x3247c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x3247c8: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3247C8u;
    {
        const bool branch_taken_0x3247c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3247CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3247C8u;
        // 0x3247cc: 0x24e70040  addiu       $a3, $a3, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3247c8) {
            ctx->pc = 0x3247B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3247b4;
        }
    }
    ctx->pc = 0x3247D0u;
label_3247d0:
    // 0x3247d0: 0x90690004  lbu         $t1, 0x4($v1)
    ctx->pc = 0x3247d0u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x3247d4: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x3247d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x3247d8: 0x244288a0  addiu       $v0, $v0, -0x7760
    ctx->pc = 0x3247d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936736));
    // 0x3247dc: 0xb1980  sll         $v1, $t3, 6
    ctx->pc = 0x3247dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 11), 6));
    // 0x3247e0: 0x434021  addu        $t0, $v0, $v1
    ctx->pc = 0x3247e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3247e4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x3247e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_3247e8:
    // 0x3247e8: 0x91050008  lbu         $a1, 0x8($t0)
    ctx->pc = 0x3247e8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x3247ec: 0x312200ff  andi        $v0, $t1, 0xFF
    ctx->pc = 0x3247ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x3247f0: 0x10450007  beq         $v0, $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x3247F0u;
    {
        const bool branch_taken_0x3247f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x3247F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3247F0u;
        // 0x3247f4: 0x25070004  addiu       $a3, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3247f0) {
            ctx->pc = 0x324810u;
            goto label_324810;
        }
    }
    ctx->pc = 0x3247F8u;
    // 0x3247f8: 0x10a30005  beq         $a1, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x3247F8u;
    {
        const bool branch_taken_0x3247f8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x3247f8) {
            ctx->pc = 0x324810u;
            goto label_324810;
        }
    }
    ctx->pc = 0x324800u;
    // 0x324800: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x324800u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x324804: 0x5146000b  beql        $t2, $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x324804u;
    {
        const bool branch_taken_0x324804 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 6));
        if (branch_taken_0x324804) {
            ctx->pc = 0x324808u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x324804u;
            // 0x324808: 0xac870000  sw          $a3, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x324834u;
            goto label_324834;
        }
    }
    ctx->pc = 0x32480Cu;
    // 0x32480c: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x32480cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_324810:
    // 0x324810: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x324810u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x324814: 0x2962000a  slti        $v0, $t3, 0xA
    ctx->pc = 0x324814u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x324818: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x324818u;
    {
        const bool branch_taken_0x324818 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32481Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x324818u;
        // 0x32481c: 0x25080040  addiu       $t0, $t0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x324818) {
            ctx->pc = 0x3247E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3247e8;
        }
    }
    ctx->pc = 0x324820u;
    // 0x324820: 0x3c0300c8  lui         $v1, 0xC8
    ctx->pc = 0x324820u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
    // 0x324824: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x324824u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x324828: 0x24638ae4  addiu       $v1, $v1, -0x751C
    ctx->pc = 0x324828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937316));
    // 0x32482c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x32482Cu;
    {
        const bool branch_taken_0x32482c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x324830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32482Cu;
        // 0x324830: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32482c) {
            ctx->pc = 0x324838u;
            goto label_324838;
        }
    }
    ctx->pc = 0x324834u;
label_324834:
    // 0x324834: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x324834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_324838:
    // 0x324838: 0x3e00008  jr          $ra
    ctx->pc = 0x324838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x324838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x324840u;
}

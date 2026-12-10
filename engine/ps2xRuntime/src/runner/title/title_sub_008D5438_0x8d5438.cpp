#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008D5438
// Address: 0x8d5438 - 0x8d5500
void title_sub_008D5438_0x8d5438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008D5438_0x8d5438");
#endif

    switch (ctx->pc) {
        case 0x8d5454u: goto label_8d5454;
        case 0x8d5468u: goto label_8d5468;
        case 0x8d548cu: goto label_8d548c;
        case 0x8d5494u: goto label_8d5494;
        case 0x8d54e4u: goto label_8d54e4;
        default: break;
    }

    ctx->pc = 0x8d5438u;

    // 0x8d5438: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x8d5438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x8d543c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x8d543cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x8d5440: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x8d5440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x8d5444: 0x24a567b0  addiu       $a1, $a1, 0x67B0
    ctx->pc = 0x8d5444u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26544));
    // 0x8d5448: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x8d5448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x8d544c: 0xc235540  jal         func_8D5500
    ctx->pc = 0x8D544Cu;
    SET_GPR_U32(ctx, 31, 0x8D5454u);
    ctx->pc = 0x8D5450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D544Cu;
    // 0x8d5450: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D5500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D5500u, 0x8D544Cu, 0x8D5454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5454u;
label_8d5454:
    // 0x8d5454: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x8d5454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8d5458: 0x8e040868  lw          $a0, 0x868($s0)
    ctx->pc = 0x8d5458u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2152)));
    // 0x8d545c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x8d545cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x8d5460: 0xc23436c  jal         func_8D0DB0
    ctx->pc = 0x8D5460u;
    SET_GPR_U32(ctx, 31, 0x8D5468u);
    ctx->pc = 0x8D5464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D5460u;
    // 0x8d5464: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D0DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D0DB0u, 0x8D5460u, 0x8D5468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5468u;
label_8d5468:
    // 0x8d5468: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8d5468u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x8d546c: 0x3c054000  lui         $a1, 0x4000
    ctx->pc = 0x8d546cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16384 << 16));
    // 0x8d5470: 0x34632010  ori         $v1, $v1, 0x2010
    ctx->pc = 0x8d5470u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8208);
    // 0x8d5474: 0x8e040868  lw          $a0, 0x868($s0)
    ctx->pc = 0x8d5474u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2152)));
    // 0x8d5478: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x8d5478u;
    runtime->Store32(rdram, ctx, 0x10002010u, GPR_U32(ctx, 5));
    // 0x8d547c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x8d547cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8d5480: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x8d5480u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x8d5484: 0xc23436c  jal         func_8D0DB0
    ctx->pc = 0x8D5484u;
    SET_GPR_U32(ctx, 31, 0x8D548Cu);
    ctx->pc = 0x8D5488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D5484u;
    // 0x8d5488: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D0DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D0DB0u, 0x8D5484u, 0x8D548Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D548Cu;
label_8d548c:
    // 0x8d548c: 0xc043d08  jal         func_10F420
    ctx->pc = 0x8D548Cu;
    SET_GPR_U32(ctx, 31, 0x8D5494u);
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x8D548Cu, 0x8D5494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D5494u;
label_8d5494:
    // 0x8d5494: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x8d5494u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x8d5498: 0x3c071000  lui         $a3, 0x1000
    ctx->pc = 0x8d5498u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)4096 << 16));
    // 0x8d549c: 0x34c6f520  ori         $a2, $a2, 0xF520
    ctx->pc = 0x8d549cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)62752);
    // 0x8d54a0: 0x3c080001  lui         $t0, 0x1
    ctx->pc = 0x8d54a0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
    // 0x8d54a4: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x8d54a4u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x1000F520u));
    // 0x8d54a8: 0x34e7f590  ori         $a3, $a3, 0xF590
    ctx->pc = 0x8d54a8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)62864);
    // 0x8d54ac: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x8d54acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x8d54b0: 0x3c05fffe  lui         $a1, 0xFFFE
    ctx->pc = 0x8d54b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65534 << 16));
    // 0x8d54b4: 0x681825  or          $v1, $v1, $t0
    ctx->pc = 0x8d54b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 8));
    // 0x8d54b8: 0x3484b000  ori         $a0, $a0, 0xB000
    ctx->pc = 0x8d54b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)45056);
    // 0x8d54bc: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x8d54bcu;
    runtime->Store32(rdram, ctx, 0x1000F590u, GPR_U32(ctx, 3));
    // 0x8d54c0: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x8d54c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x8d54c4: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x8d54c4u;
    runtime->Store32(rdram, ctx, 0x1000B000u, GPR_U32(ctx, 0));
    // 0x8d54c8: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x8d54c8u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x1000F520u));
    // 0x8d54cc: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x8d54ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x8d54d0: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x8d54d0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
    // 0x8d54d4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8D54D4u;
    {
        const bool branch_taken_0x8d54d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D54D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D54D4u;
        // 0x8d54d8: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d54d4) {
            ctx->pc = 0x8D54E8u;
            goto label_8d54e8;
        }
    }
    ctx->pc = 0x8D54DCu;
    // 0x8d54dc: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x8D54DCu;
    SET_GPR_U32(ctx, 31, 0x8D54E4u);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x8D54DCu, 0x8D54E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D54E4u;
label_8d54e4:
    // 0x8d54e4: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8d54e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_8d54e8:
    // 0x8d54e8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x8d54e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8d54ec: 0x3442b020  ori         $v0, $v0, 0xB020
    ctx->pc = 0x8d54ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45088);
    // 0x8d54f0: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x8d54f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8d54f4: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x8d54f4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x8d54f8: 0x3e00008  jr          $ra
    ctx->pc = 0x8D54F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D54FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D54F8u;
        // 0x8d54fc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D54F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D5500u;
}

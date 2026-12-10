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

// Function: sub_0023C360
// Address: 0x23c360 - 0x23c4c0
void sub_0023C360_0x23c360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023C360_0x23c360");
#endif

    switch (ctx->pc) {
        case 0x23c374u: goto label_23c374;
        case 0x23c3d4u: goto label_23c3d4;
        case 0x23c404u: goto label_23c404;
        case 0x23c470u: goto label_23c470;
        case 0x23c49cu: goto label_23c49c;
        default: break;
    }

    ctx->pc = 0x23c360u;

    // 0x23c360: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23c360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23c364: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23c364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23c368: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23c368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23c36c: 0xc0863bc  jal         func_218EF0
    ctx->pc = 0x23C36Cu;
    SET_GPR_U32(ctx, 31, 0x23C374u);
    ctx->pc = 0x23C370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C36Cu;
    // 0x23c370: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EF0u, 0x23C36Cu, 0x23C374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C374u;
label_23c374:
    // 0x23c374: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x23c374u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x23c378: 0x28830039  slti        $v1, $a0, 0x39
    ctx->pc = 0x23c378u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x23c37c: 0x14600015  bnez        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x23C37Cu;
    {
        const bool branch_taken_0x23c37c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23c37c) {
            ctx->pc = 0x23C3D4u;
            goto label_23c3d4;
        }
    }
    ctx->pc = 0x23C384u;
    // 0x23c384: 0x28810040  slti        $at, $a0, 0x40
    ctx->pc = 0x23c384u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x23c388: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x23C388u;
    {
        const bool branch_taken_0x23c388 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x23c388) {
            ctx->pc = 0x23C3D4u;
            goto label_23c3d4;
        }
    }
    ctx->pc = 0x23C390u;
    // 0x23c390: 0x2484008f  addiu       $a0, $a0, 0x8F
    ctx->pc = 0x23c390u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 143));
    // 0x23c394: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23C394u;
    {
        const bool branch_taken_0x23c394 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x23C398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C394u;
        // 0x23c398: 0x41943  sra         $v1, $a0, 5 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c394) {
            ctx->pc = 0x23C3A4u;
            goto label_23c3a4;
        }
    }
    ctx->pc = 0x23C39Cu;
    // 0x23c39c: 0x2483001f  addiu       $v1, $a0, 0x1F
    ctx->pc = 0x23c39cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 31));
    // 0x23c3a0: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x23c3a0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
label_23c3a4:
    // 0x23c3a4: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x23c3a4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23c3a8: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x23c3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x23c3ac: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x23c3acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x23c3b0: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x23c3b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x23c3b4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x23c3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23c3b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23c3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23c3bc: 0x822004  sllv        $a0, $v0, $a0
    ctx->pc = 0x23c3bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 4) & 0x1F));
    // 0x23c3c0: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x23c3c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x23c3c4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23C3C4u;
    {
        const bool branch_taken_0x23c3c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x23c3c4) {
            ctx->pc = 0x23C3D4u;
            goto label_23c3d4;
        }
    }
    ctx->pc = 0x23C3CCu;
    // 0x23c3cc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x23C3CCu;
    {
        const bool branch_taken_0x23c3cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C3CCu;
        // 0x23c3d0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c3cc) {
            ctx->pc = 0x23C3DCu;
            goto label_23c3dc;
        }
    }
    ctx->pc = 0x23C3D4u;
label_23c3d4:
    // 0x23c3d4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x23c3d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c3d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23c3d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_23c3dc:
    // 0x23c3dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23c3dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23c3e0: 0x3e00008  jr          $ra
    ctx->pc = 0x23C3E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C3E0u;
        // 0x23c3e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C3E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C3E8u;
    // 0x23c3e8: 0x0  nop
    ctx->pc = 0x23c3e8u;
    // NOP
    // 0x23c3ec: 0x0  nop
    ctx->pc = 0x23c3ecu;
    // NOP
    // 0x23c3f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23c3f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23c3f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23c3f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23c3f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23c3f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23c3fc: 0xc0863bc  jal         func_218EF0
    ctx->pc = 0x23C3FCu;
    SET_GPR_U32(ctx, 31, 0x23C404u);
    ctx->pc = 0x23C400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C3FCu;
    // 0x23c400: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EF0u, 0x23C3FCu, 0x23C404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C404u;
label_23c404:
    // 0x23c404: 0x6010003  bgez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23C404u;
    {
        const bool branch_taken_0x23c404 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x23C408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C404u;
        // 0x23c408: 0x101943  sra         $v1, $s0, 5 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 16), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c404) {
            ctx->pc = 0x23C414u;
            goto label_23c414;
        }
    }
    ctx->pc = 0x23C40Cu;
    // 0x23c40c: 0x2603001f  addiu       $v1, $s0, 0x1F
    ctx->pc = 0x23c40cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 31));
    // 0x23c410: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x23c410u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
label_23c414:
    // 0x23c414: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x23c414u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23c418: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23c418u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23c41c: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x23c41cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x23c420: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x23c420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x23c424: 0x2032023  subu        $a0, $s0, $v1
    ctx->pc = 0x23c424u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x23c428: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x23c428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23c42c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23c42cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23c430: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23c430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23c434: 0x831804  sllv        $v1, $v1, $a0
    ctx->pc = 0x23c434u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 4) & 0x1F));
    // 0x23c438: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x23c438u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x23c43c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x23c43cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x23c440: 0x3e00008  jr          $ra
    ctx->pc = 0x23C440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C440u;
        // 0x23c444: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C448u;
    // 0x23c448: 0x0  nop
    ctx->pc = 0x23c448u;
    // NOP
    // 0x23c44c: 0x0  nop
    ctx->pc = 0x23c44cu;
    // NOP
    // 0x23c450: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23c450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23c454: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x23c454u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c458: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23c458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23c45c: 0x8f849de8  lw          $a0, -0x6218($gp)
    ctx->pc = 0x23c45cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942184)));
    // 0x23c460: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23C460u;
    {
        const bool branch_taken_0x23c460 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23c460) {
            ctx->pc = 0x23C470u;
            goto label_23c470;
        }
    }
    ctx->pc = 0x23C468u;
    // 0x23c468: 0xc0b7cc4  jal         func_2DF310
    ctx->pc = 0x23C468u;
    SET_GPR_U32(ctx, 31, 0x23C470u);
    ctx->pc = 0x2DF310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DF310u, 0x23C468u, 0x23C470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C470u;
label_23c470:
    // 0x23c470: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23c470u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23c474: 0x3e00008  jr          $ra
    ctx->pc = 0x23C474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C474u;
        // 0x23c478: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C47Cu;
    // 0x23c47c: 0x0  nop
    ctx->pc = 0x23c47cu;
    // NOP
    // 0x23c480: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23c480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23c484: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23c484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23c488: 0x8f849de8  lw          $a0, -0x6218($gp)
    ctx->pc = 0x23c488u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942184)));
    // 0x23c48c: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x23C48Cu;
    {
        const bool branch_taken_0x23c48c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23c48c) {
            ctx->pc = 0x23C4A8u;
            goto label_23c4a8;
        }
    }
    ctx->pc = 0x23C494u;
    // 0x23c494: 0xc0b7ce0  jal         func_2DF380
    ctx->pc = 0x23C494u;
    SET_GPR_U32(ctx, 31, 0x23C49Cu);
    ctx->pc = 0x2DF380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DF380u, 0x23C494u, 0x23C49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C49Cu;
label_23c49c:
    // 0x23c49c: 0xaf809de8  sw          $zero, -0x6218($gp)
    ctx->pc = 0x23c49cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942184), GPR_U32(ctx, 0));
    // 0x23c4a0: 0xa3809ddc  sb          $zero, -0x6224($gp)
    ctx->pc = 0x23c4a0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942172), (uint8_t)GPR_U32(ctx, 0));
    // 0x23c4a4: 0xa7809de0  sh          $zero, -0x6220($gp)
    ctx->pc = 0x23c4a4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294942176), (uint16_t)GPR_U32(ctx, 0));
label_23c4a8:
    // 0x23c4a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23c4a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23c4ac: 0x3e00008  jr          $ra
    ctx->pc = 0x23C4ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C4ACu;
        // 0x23c4b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C4ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C4B4u;
    // 0x23c4b4: 0x0  nop
    ctx->pc = 0x23c4b4u;
    // NOP
    // 0x23c4b8: 0x0  nop
    ctx->pc = 0x23c4b8u;
    // NOP
    // 0x23c4bc: 0x0  nop
    ctx->pc = 0x23c4bcu;
    // NOP
    ctx->pc = 0x23c4c0u;
}

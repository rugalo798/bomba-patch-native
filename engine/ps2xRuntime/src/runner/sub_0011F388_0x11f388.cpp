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

// Function: sub_0011F388
// Address: 0x11f388 - 0x11f5e8
void sub_0011F388_0x11f388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011F388_0x11f388");
#endif

    switch (ctx->pc) {
        case 0x11f3e0u: goto label_11f3e0;
        case 0x11f430u: goto label_11f430;
        case 0x11f438u: goto label_11f438;
        case 0x11f480u: goto label_11f480;
        case 0x11f4b0u: goto label_11f4b0;
        case 0x11f558u: goto label_11f558;
        case 0x11f590u: goto label_11f590;
        default: break;
    }

    ctx->pc = 0x11f388u;

    // 0x11f388: 0x80582d  daddu       $t3, $a0, $zero
    ctx->pc = 0x11f388u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f38c: 0x8d670000  lw          $a3, 0x0($t3)
    ctx->pc = 0x11f38cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x11f390: 0x2ce30002  sltiu       $v1, $a3, 0x2
    ctx->pc = 0x11f390u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x11f394: 0x14600091  bnez        $v1, . + 4 + (0x91 << 2)
    ctx->pc = 0x11F394u;
    {
        const bool branch_taken_0x11f394 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x11F398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F394u;
        // 0x11f398: 0x160102d  daddu       $v0, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f394) {
            ctx->pc = 0x11F5DCu;
            goto label_11f5dc;
        }
    }
    ctx->pc = 0x11F39Cu;
    // 0x11f39c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x11f39cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x11f3a0: 0x2c830002  sltiu       $v1, $a0, 0x2
    ctx->pc = 0x11f3a0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x11f3a4: 0x1460008d  bnez        $v1, . + 4 + (0x8D << 2)
    ctx->pc = 0x11F3A4u;
    {
        const bool branch_taken_0x11f3a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x11F3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F3A4u;
        // 0x11f3a8: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f3a4) {
            ctx->pc = 0x11F5DCu;
            goto label_11f5dc;
        }
    }
    ctx->pc = 0x11F3ACu;
    // 0x11f3ac: 0x38e20004  xori        $v0, $a3, 0x4
    ctx->pc = 0x11f3acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) ^ (uint64_t)(uint16_t)4);
    // 0x11f3b0: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x11F3B0u;
    {
        const bool branch_taken_0x11f3b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11F3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F3B0u;
        // 0x11f3b4: 0x38830004  xori        $v1, $a0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f3b0) {
            ctx->pc = 0x11F3E0u;
            goto label_11f3e0;
        }
    }
    ctx->pc = 0x11F3B8u;
    // 0x11f3b8: 0x38820004  xori        $v0, $a0, 0x4
    ctx->pc = 0x11f3b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)4);
    // 0x11f3bc: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x11F3BCu;
    {
        const bool branch_taken_0x11f3bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11f3bc) {
            ctx->pc = 0x11F430u;
            goto label_11f430;
        }
    }
    ctx->pc = 0x11F3C4u;
    // 0x11f3c4: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x11f3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x11f3c8: 0x8d620004  lw          $v0, 0x4($t3)
    ctx->pc = 0x11f3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x11f3cc: 0x10430018  beq         $v0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x11F3CCu;
    {
        const bool branch_taken_0x11f3cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x11f3cc) {
            ctx->pc = 0x11F430u;
            goto label_11f430;
        }
    }
    ctx->pc = 0x11F3D4u;
    // 0x11f3d4: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x11f3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x11f3d8: 0x3e00008  jr          $ra
    ctx->pc = 0x11F3D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11F3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F3D8u;
        // 0x11f3dc: 0x24428290  addiu       $v0, $v0, -0x7D70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935184));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F3D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11F3E0u;
label_11f3e0:
    // 0x11f3e0: 0x1060007e  beqz        $v1, . + 4 + (0x7E << 2)
    ctx->pc = 0x11F3E0u;
    {
        const bool branch_taken_0x11f3e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F3E0u;
        // 0x11f3e4: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f3e0) {
            ctx->pc = 0x11F5DCu;
            goto label_11f5dc;
        }
    }
    ctx->pc = 0x11F3E8u;
    // 0x11f3e8: 0x38820002  xori        $v0, $a0, 0x2
    ctx->pc = 0x11f3e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)2);
    // 0x11f3ec: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x11F3ECu;
    {
        const bool branch_taken_0x11f3ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11F3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F3ECu;
        // 0x11f3f0: 0x38e30002  xori        $v1, $a3, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f3ec) {
            ctx->pc = 0x11F438u;
            goto label_11f438;
        }
    }
    ctx->pc = 0x11F3F4u;
    // 0x11f3f4: 0x38e20002  xori        $v0, $a3, 0x2
    ctx->pc = 0x11f3f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) ^ (uint64_t)(uint16_t)2);
    // 0x11f3f8: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x11F3F8u;
    {
        const bool branch_taken_0x11f3f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11f3f8) {
            ctx->pc = 0x11F430u;
            goto label_11f430;
        }
    }
    ctx->pc = 0x11F400u;
    // 0x11f400: 0xdd640000  ld          $a0, 0x0($t3)
    ctx->pc = 0x11f400u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x11f404: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x11f404u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f408: 0xfcc40000  sd          $a0, 0x0($a2)
    ctx->pc = 0x11f408u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 4));
    // 0x11f40c: 0xdd630008  ld          $v1, 0x8($t3)
    ctx->pc = 0x11f40cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x11f410: 0xfcc30008  sd          $v1, 0x8($a2)
    ctx->pc = 0x11f410u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 3));
    // 0x11f414: 0xdd640010  ld          $a0, 0x10($t3)
    ctx->pc = 0x11f414u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 11), 16)));
    // 0x11f418: 0xfcc40010  sd          $a0, 0x10($a2)
    ctx->pc = 0x11f418u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 4));
    // 0x11f41c: 0x8d630004  lw          $v1, 0x4($t3)
    ctx->pc = 0x11f41cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x11f420: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x11f420u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x11f424: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x11f424u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x11f428: 0x3e00008  jr          $ra
    ctx->pc = 0x11F428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11F42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F428u;
        // 0x11f42c: 0xacc30004  sw          $v1, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11F430u;
label_11f430:
    // 0x11f430: 0x3e00008  jr          $ra
    ctx->pc = 0x11F430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11F434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F430u;
        // 0x11f434: 0x160102d  daddu       $v0, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11F438u;
label_11f438:
    // 0x11f438: 0x10600068  beqz        $v1, . + 4 + (0x68 << 2)
    ctx->pc = 0x11F438u;
    {
        const bool branch_taken_0x11f438 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F438u;
        // 0x11f43c: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f438) {
            ctx->pc = 0x11F5DCu;
            goto label_11f5dc;
        }
    }
    ctx->pc = 0x11F440u;
    // 0x11f440: 0x8d680008  lw          $t0, 0x8($t3)
    ctx->pc = 0x11f440u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x11f444: 0x8ca70008  lw          $a3, 0x8($a1)
    ctx->pc = 0x11f444u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x11f448: 0xdd6a0010  ld          $t2, 0x10($t3)
    ctx->pc = 0x11f448u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 11), 16)));
    // 0x11f44c: 0x1071023  subu        $v0, $t0, $a3
    ctx->pc = 0x11f44cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x11f450: 0x22023  negu        $a0, $v0
    ctx->pc = 0x11f450u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x11f454: 0x28430000  slti        $v1, $v0, 0x0
    ctx->pc = 0x11f454u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x11f458: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x11f458u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x11f45c: 0x28420040  slti        $v0, $v0, 0x40
    ctx->pc = 0x11f45cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x11f460: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x11F460u;
    {
        const bool branch_taken_0x11f460 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F460u;
        // 0x11f464: 0xdca90010  ld          $t1, 0x10($a1) (Delay Slot)
        SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 5), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f460) {
            ctx->pc = 0x11F4D8u;
            goto label_11f4d8;
        }
    }
    ctx->pc = 0x11F468u;
    // 0x11f468: 0xe8102a  slt         $v0, $a3, $t0
    ctx->pc = 0x11f468u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x11f46c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x11F46Cu;
    {
        const bool branch_taken_0x11f46c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F46Cu;
        // 0x11f470: 0x107102a  slt         $v0, $t0, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f46c) {
            ctx->pc = 0x11F4A4u;
            goto label_11f4a4;
        }
    }
    ctx->pc = 0x11F474u;
    // 0x11f474: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x11f474u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11f478: 0x1073823  subu        $a3, $t0, $a3
    ctx->pc = 0x11f478u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x11f47c: 0x0  nop
    ctx->pc = 0x11f47cu;
    // NOP
label_11f480:
    // 0x11f480: 0x9187a  dsrl        $v1, $t1, 1
    ctx->pc = 0x11f480u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) >> 1);
    // 0x11f484: 0x1241024  and         $v0, $t1, $a0
    ctx->pc = 0x11f484u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) & GPR_U64(ctx, 4));
    // 0x11f488: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x11f488u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x11f48c: 0x0  nop
    ctx->pc = 0x11f48cu;
    // NOP
    // 0x11f490: 0x0  nop
    ctx->pc = 0x11f490u;
    // NOP
    // 0x11f494: 0x14e0fffa  bnez        $a3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x11F494u;
    {
        const bool branch_taken_0x11f494 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x11F498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F494u;
        // 0x11f498: 0x434825  or          $t1, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f494) {
            ctx->pc = 0x11F480u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f480;
        }
    }
    ctx->pc = 0x11F49Cu;
    // 0x11f49c: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x11f49cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f4a0: 0x107102a  slt         $v0, $t0, $a3
    ctx->pc = 0x11f4a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
label_11f4a4:
    // 0x11f4a4: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x11F4A4u;
    {
        const bool branch_taken_0x11f4a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11f4a4) {
            ctx->pc = 0x11F4A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11F4A4u;
            // 0x11f4a8: 0x8d640004  lw          $a0, 0x4($t3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11F4F8u;
            goto label_11f4f8;
        }
    }
    ctx->pc = 0x11F4ACu;
    // 0x11f4ac: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x11f4acu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11f4b0:
    // 0x11f4b0: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x11f4b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x11f4b4: 0xa107a  dsrl        $v0, $t2, 1
    ctx->pc = 0x11f4b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) >> 1);
    // 0x11f4b8: 0x14c1824  and         $v1, $t2, $t4
    ctx->pc = 0x11f4b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 10) & GPR_U64(ctx, 12));
    // 0x11f4bc: 0x107202a  slt         $a0, $t0, $a3
    ctx->pc = 0x11f4bcu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x11f4c0: 0x0  nop
    ctx->pc = 0x11f4c0u;
    // NOP
    // 0x11f4c4: 0x1480fffa  bnez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x11F4C4u;
    {
        const bool branch_taken_0x11f4c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x11F4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F4C4u;
        // 0x11f4c8: 0x625025  or          $t2, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f4c4) {
            ctx->pc = 0x11F4B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f4b0;
        }
    }
    ctx->pc = 0x11F4CCu;
    // 0x11f4cc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x11F4CCu;
    {
        const bool branch_taken_0x11f4cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F4CCu;
        // 0x11f4d0: 0x8d640004  lw          $a0, 0x4($t3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f4cc) {
            ctx->pc = 0x11F4F8u;
            goto label_11f4f8;
        }
    }
    ctx->pc = 0x11F4D4u;
    // 0x11f4d4: 0x0  nop
    ctx->pc = 0x11f4d4u;
    // NOP
label_11f4d8:
    // 0x11f4d8: 0xe8102a  slt         $v0, $a3, $t0
    ctx->pc = 0x11f4d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x11f4dc: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x11F4DCu;
    {
        const bool branch_taken_0x11f4dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11f4dc) {
            ctx->pc = 0x11F4E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11F4DCu;
            // 0x11f4e0: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11F4F0u;
            goto label_11f4f0;
        }
    }
    ctx->pc = 0x11F4E4u;
    // 0x11f4e4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x11F4E4u;
    {
        const bool branch_taken_0x11f4e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F4E4u;
        // 0x11f4e8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f4e4) {
            ctx->pc = 0x11F4F4u;
            goto label_11f4f4;
        }
    }
    ctx->pc = 0x11F4ECu;
    // 0x11f4ec: 0x0  nop
    ctx->pc = 0x11f4ecu;
    // NOP
label_11f4f0:
    // 0x11f4f0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x11f4f0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11f4f4:
    // 0x11f4f4: 0x8d640004  lw          $a0, 0x4($t3)
    ctx->pc = 0x11f4f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
label_11f4f8:
    // 0x11f4f8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x11f4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x11f4fc: 0x10820024  beq         $a0, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x11F4FCu;
    {
        const bool branch_taken_0x11f4fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x11F500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F4FCu;
        // 0x11f500: 0x149102f  dsubu       $v0, $t2, $t1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) - GPR_U64(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f4fc) {
            ctx->pc = 0x11F590u;
            goto label_11f590;
        }
    }
    ctx->pc = 0x11F504u;
    // 0x11f504: 0x12a182f  dsubu       $v1, $t1, $t2
    ctx->pc = 0x11f504u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) - GPR_U64(ctx, 10));
    // 0x11f508: 0x44180a  movz        $v1, $v0, $a0
    ctx->pc = 0x11f508u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x11f50c: 0x4620006  bltzl       $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x11F50Cu;
    {
        const bool branch_taken_0x11f50c = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x11f50c) {
            ctx->pc = 0x11F510u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11F50Cu;
            // 0x11f510: 0x3182f  dsubu       $v1, $zero, $v1 (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) - GPR_U64(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11F528u;
            goto label_11f528;
        }
    }
    ctx->pc = 0x11F514u;
    // 0x11f514: 0xacc80008  sw          $t0, 0x8($a2)
    ctx->pc = 0x11f514u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 8));
    // 0x11f518: 0xfcc30010  sd          $v1, 0x10($a2)
    ctx->pc = 0x11f518u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 3));
    // 0x11f51c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x11F51Cu;
    {
        const bool branch_taken_0x11f51c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F51Cu;
        // 0x11f520: 0xacc00004  sw          $zero, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f51c) {
            ctx->pc = 0x11F538u;
            goto label_11f538;
        }
    }
    ctx->pc = 0x11F524u;
    // 0x11f524: 0x0  nop
    ctx->pc = 0x11f524u;
    // NOP
label_11f528:
    // 0x11f528: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x11f528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11f52c: 0xacc20004  sw          $v0, 0x4($a2)
    ctx->pc = 0x11f52cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
    // 0x11f530: 0xacc80008  sw          $t0, 0x8($a2)
    ctx->pc = 0x11f530u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 8));
    // 0x11f534: 0xfcc30010  sd          $v1, 0x10($a2)
    ctx->pc = 0x11f534u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 3));
label_11f538:
    // 0x11f538: 0xdcc70010  ld          $a3, 0x10($a2)
    ctx->pc = 0x11f538u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x11f53c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x11f53cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11f540: 0x21178  dsll        $v0, $v0, 5
    ctx->pc = 0x11f540u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 5);
    // 0x11f544: 0x2113a  dsrl        $v0, $v0, 4
    ctx->pc = 0x11f544u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 4);
    // 0x11f548: 0x64e3ffff  daddiu      $v1, $a3, -0x1
    ctx->pc = 0x11f548u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 7) + (int64_t)(int32_t)4294967295);
    // 0x11f54c: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x11f54cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x11f550: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x11F550u;
    {
        const bool branch_taken_0x11f550 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11f550) {
            ctx->pc = 0x11F5A4u;
            goto label_11f5a4;
        }
    }
    ctx->pc = 0x11F558u;
label_11f558:
    // 0x11f558: 0x72878  dsll        $a1, $a3, 1
    ctx->pc = 0x11f558u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) << 1);
    // 0x11f55c: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x11f55cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x11f560: 0x64a3ffff  daddiu      $v1, $a1, -0x1
    ctx->pc = 0x11f560u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 5) + (int64_t)(int32_t)4294967295);
    // 0x11f564: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x11f564u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11f568: 0x42178  dsll        $a0, $a0, 5
    ctx->pc = 0x11f568u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 5);
    // 0x11f56c: 0x4213a  dsrl        $a0, $a0, 4
    ctx->pc = 0x11f56cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> 4);
    // 0x11f570: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x11f570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x11f574: 0x83202b  sltu        $a0, $a0, $v1
    ctx->pc = 0x11f574u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x11f578: 0xacc20008  sw          $v0, 0x8($a2)
    ctx->pc = 0x11f578u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
    // 0x11f57c: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x11f57cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f580: 0x1080fff5  beqz        $a0, . + 4 + (-0xB << 2)
    ctx->pc = 0x11F580u;
    {
        const bool branch_taken_0x11f580 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F580u;
        // 0x11f584: 0xfcc50010  sd          $a1, 0x10($a2) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f580) {
            ctx->pc = 0x11F558u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f558;
        }
    }
    ctx->pc = 0x11F588u;
    // 0x11f588: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x11F588u;
    {
        const bool branch_taken_0x11f588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x11f588) {
            ctx->pc = 0x11F5A4u;
            goto label_11f5a4;
        }
    }
    ctx->pc = 0x11F590u;
label_11f590:
    // 0x11f590: 0x149102d  daddu       $v0, $t2, $t1
    ctx->pc = 0x11f590u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 9));
    // 0x11f594: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x11f594u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
    // 0x11f598: 0xacc80008  sw          $t0, 0x8($a2)
    ctx->pc = 0x11f598u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 8));
    // 0x11f59c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x11f59cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f5a0: 0xfcc20010  sd          $v0, 0x10($a2)
    ctx->pc = 0x11f5a0u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 2));
label_11f5a4:
    // 0x11f5a4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x11f5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11f5a8: 0x210fa  dsrl        $v0, $v0, 3
    ctx->pc = 0x11f5a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 3);
    // 0x11f5ac: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x11f5acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x11f5b0: 0x47102b  sltu        $v0, $v0, $a3
    ctx->pc = 0x11f5b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x11f5b4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x11F5B4u;
    {
        const bool branch_taken_0x11f5b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F5B4u;
        // 0x11f5b8: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f5b4) {
            ctx->pc = 0x11F5D8u;
            goto label_11f5d8;
        }
    }
    ctx->pc = 0x11F5BCu;
    // 0x11f5bc: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x11f5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x11f5c0: 0x7207a  dsrl        $a0, $a3, 1
    ctx->pc = 0x11f5c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) >> 1);
    // 0x11f5c4: 0x30e30001  andi        $v1, $a3, 0x1
    ctx->pc = 0x11f5c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x11f5c8: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x11f5c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11f5cc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x11f5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x11f5d0: 0xfcc30010  sd          $v1, 0x10($a2)
    ctx->pc = 0x11f5d0u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 3));
    // 0x11f5d4: 0xacc20008  sw          $v0, 0x8($a2)
    ctx->pc = 0x11f5d4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
label_11f5d8:
    // 0x11f5d8: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x11f5d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_11f5dc:
    // 0x11f5dc: 0x3e00008  jr          $ra
    ctx->pc = 0x11F5DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F5DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11F5E4u;
    // 0x11f5e4: 0x0  nop
    ctx->pc = 0x11f5e4u;
    // NOP
    ctx->pc = 0x11f5e8u;
}

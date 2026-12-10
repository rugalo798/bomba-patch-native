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

// Function: sub_00161A60
// Address: 0x161a60 - 0x161b20
void sub_00161A60_0x161a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00161A60_0x161a60");
#endif

    switch (ctx->pc) {
        case 0x161a80u: goto label_161a80;
        case 0x161a98u: goto label_161a98;
        case 0x161ac4u: goto label_161ac4;
        case 0x161ad8u: goto label_161ad8;
        case 0x161afcu: goto label_161afc;
        case 0x161b04u: goto label_161b04;
        case 0x161b0cu: goto label_161b0c;
        default: break;
    }

    ctx->pc = 0x161a60u;

    // 0x161a60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x161a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x161a64: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x161A64u;
    {
        const bool branch_taken_0x161a64 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x161A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161A64u;
        // 0x161a68: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161a64) {
            ctx->pc = 0x161A80u;
            goto label_161a80;
        }
    }
    ctx->pc = 0x161A6Cu;
    // 0x161a6c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x161a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x161a70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x161a70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161a74: 0x2484aca0  addiu       $a0, $a0, -0x5360
    ctx->pc = 0x161a74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945952));
    // 0x161a78: 0x8055a16  j           func_156858
    ctx->pc = 0x161A78u;
    ctx->pc = 0x161A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161A78u;
    // 0x161a7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    sub_00156858_0x156858(rdram, ctx, runtime); return;
    ctx->pc = 0x161A80u;
label_161a80:
    // 0x161a80: 0x28a2fff1  slti        $v0, $a1, -0xF
    ctx->pc = 0x161a80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294967281) ? 1 : 0);
    // 0x161a84: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x161A84u;
    {
        const bool branch_taken_0x161a84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x161A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161A84u;
        // 0x161a88: 0x28a20010  slti        $v0, $a1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)16) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x161a84) {
            ctx->pc = 0x161A98u;
            goto label_161a98;
        }
    }
    ctx->pc = 0x161A8Cu;
    // 0x161a8c: 0x2402fff1  addiu       $v0, $zero, -0xF
    ctx->pc = 0x161a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967281));
    // 0x161a90: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x161A90u;
    {
        const bool branch_taken_0x161a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x161A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161A90u;
        // 0x161a94: 0xa4820046  sh          $v0, 0x46($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 70), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161a90) {
            ctx->pc = 0x161AA8u;
            goto label_161aa8;
        }
    }
    ctx->pc = 0x161A98u;
label_161a98:
    // 0x161a98: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x161A98u;
    {
        const bool branch_taken_0x161a98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x161a98) {
            ctx->pc = 0x161A9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x161A98u;
            // 0x161a9c: 0xa4850046  sh          $a1, 0x46($a0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 4), 70), (uint16_t)GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x161AA8u;
            goto label_161aa8;
        }
    }
    ctx->pc = 0x161AA0u;
    // 0x161aa0: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x161aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x161aa4: 0xa4820046  sh          $v0, 0x46($a0)
    ctx->pc = 0x161aa4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 70), (uint16_t)GPR_U32(ctx, 2));
label_161aa8:
    // 0x161aa8: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x161aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x161aac: 0x8c43d3d0  lw          $v1, -0x2C30($v0)
    ctx->pc = 0x161aacu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x35D3D0u));
    // 0x161ab0: 0x54600007  bnel        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x161AB0u;
    {
        const bool branch_taken_0x161ab0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x161ab0) {
            ctx->pc = 0x161AB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x161AB0u;
            // 0x161ab4: 0x8c84000c  lw          $a0, 0xC($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x161AD0u;
            goto label_161ad0;
        }
    }
    ctx->pc = 0x161AB8u;
    // 0x161ab8: 0x84850046  lh          $a1, 0x46($a0)
    ctx->pc = 0x161ab8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 70)));
    // 0x161abc: 0xc05723a  jal         func_15C8E8
    ctx->pc = 0x161ABCu;
    SET_GPR_U32(ctx, 31, 0x161AC4u);
    ctx->pc = 0x161AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161ABCu;
    // 0x161ac0: 0x8c84000c  lw          $a0, 0xC($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C8E8u, 0x161ABCu, 0x161AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161AC4u;
label_161ac4:
    // 0x161ac4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x161AC4u;
    {
        const bool branch_taken_0x161ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x161AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161AC4u;
        // 0x161ac8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161ac4) {
            ctx->pc = 0x161ADCu;
            goto label_161adc;
        }
    }
    ctx->pc = 0x161ACCu;
    // 0x161acc: 0x0  nop
    ctx->pc = 0x161accu;
    // NOP
label_161ad0:
    // 0x161ad0: 0xc05723a  jal         func_15C8E8
    ctx->pc = 0x161AD0u;
    SET_GPR_U32(ctx, 31, 0x161AD8u);
    ctx->pc = 0x161AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161AD0u;
    // 0x161ad4: 0x2405ff80  addiu       $a1, $zero, -0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C8E8u, 0x161AD0u, 0x161AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161AD8u;
label_161ad8:
    // 0x161ad8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x161ad8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_161adc:
    // 0x161adc: 0x3e00008  jr          $ra
    ctx->pc = 0x161ADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x161AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161ADCu;
        // 0x161ae0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161ADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x161AE4u;
    // 0x161ae4: 0x0  nop
    ctx->pc = 0x161ae4u;
    // NOP
    // 0x161ae8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x161ae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x161aec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x161aecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x161af0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x161af0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x161af4: 0xc0554a6  jal         func_155298
    ctx->pc = 0x161AF4u;
    SET_GPR_U32(ctx, 31, 0x161AFCu);
    ctx->pc = 0x161AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161AF4u;
    // 0x161af8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x161AF4u, 0x161AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161AFCu;
label_161afc:
    // 0x161afc: 0xc0586c8  jal         func_161B20
    ctx->pc = 0x161AFCu;
    SET_GPR_U32(ctx, 31, 0x161B04u);
    ctx->pc = 0x161B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161AFCu;
    // 0x161b00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161B20u, 0x161AFCu, 0x161B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161B04u;
label_161b04:
    // 0x161b04: 0xc0554a8  jal         func_1552A0
    ctx->pc = 0x161B04u;
    SET_GPR_U32(ctx, 31, 0x161B0Cu);
    ctx->pc = 0x161B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161B04u;
    // 0x161b08: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1552A0u, 0x161B04u, 0x161B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161B0Cu;
label_161b0c:
    // 0x161b0c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x161b0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x161b10: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x161b10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161b14: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x161b14u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161b18: 0x3e00008  jr          $ra
    ctx->pc = 0x161B18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x161B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161B18u;
        // 0x161b1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161B18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x161B20u;
}

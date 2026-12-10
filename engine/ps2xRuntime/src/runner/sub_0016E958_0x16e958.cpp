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

// Function: sub_0016E958
// Address: 0x16e958 - 0x16ea98
void sub_0016E958_0x16e958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016E958_0x16e958");
#endif

    switch (ctx->pc) {
        case 0x16e974u: goto label_16e974;
        case 0x16e990u: goto label_16e990;
        case 0x16e9b0u: goto label_16e9b0;
        case 0x16e9d0u: goto label_16e9d0;
        case 0x16e9ecu: goto label_16e9ec;
        case 0x16ea00u: goto label_16ea00;
        case 0x16ea68u: goto label_16ea68;
        case 0x16ea70u: goto label_16ea70;
        case 0x16ea78u: goto label_16ea78;
        case 0x16ea80u: goto label_16ea80;
        default: break;
    }

    ctx->pc = 0x16e958u;

label_16e958:
    // 0x16e958: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16e958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16e95c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x16e95cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e960: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x16E960u;
    {
        const bool branch_taken_0x16e960 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16E964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E960u;
        // 0x16e964: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e960) {
            ctx->pc = 0x16E980u;
            goto label_16e980;
        }
    }
    ctx->pc = 0x16E968u;
    // 0x16e968: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x16e968u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x16e96c: 0xc05b87c  jal         func_16E1F0
    ctx->pc = 0x16E96Cu;
    SET_GPR_U32(ctx, 31, 0x16E974u);
    ctx->pc = 0x16E970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E96Cu;
    // 0x16e970: 0x24a5d618  addiu       $a1, $a1, -0x29E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E1F0u, 0x16E96Cu, 0x16E974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E974u;
label_16e974:
    // 0x16e974: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x16E974u;
    {
        const bool branch_taken_0x16e974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E974u;
        // 0x16e978: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e974) {
            ctx->pc = 0x16E984u;
            goto label_16e984;
        }
    }
    ctx->pc = 0x16E97Cu;
    // 0x16e97c: 0x0  nop
    ctx->pc = 0x16e97cu;
    // NOP
label_16e980:
    // 0x16e980: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x16e980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_16e984:
    // 0x16e984: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16e984u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16e988: 0x3e00008  jr          $ra
    ctx->pc = 0x16E988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16E98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E988u;
        // 0x16e98c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16E990u;
label_16e990:
    // 0x16e990: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16e990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16e994: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16e994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16e998: 0x1c800005  bgtz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x16E998u;
    {
        const bool branch_taken_0x16e998 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x16E99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E998u;
        // 0x16e99c: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e998) {
            ctx->pc = 0x16E9B0u;
            goto label_16e9b0;
        }
    }
    ctx->pc = 0x16E9A0u;
    // 0x16e9a0: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x16e9a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x16e9a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x16e9a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e9a8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x16E9A8u;
    {
        const bool branch_taken_0x16e9a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E9A8u;
        // 0x16e9ac: 0x24a5d660  addiu       $a1, $a1, -0x29A0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956640));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e9a8) {
            ctx->pc = 0x16E9E4u;
            goto label_16e9e4;
        }
    }
    ctx->pc = 0x16E9B0u;
label_16e9b0:
    // 0x16e9b0: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x16E9B0u;
    {
        const bool branch_taken_0x16e9b0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E9B0u;
        // 0x16e9b4: 0x3c05003b  lui         $a1, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e9b0) {
            ctx->pc = 0x16E9C8u;
            goto label_16e9c8;
        }
    }
    ctx->pc = 0x16E9B8u;
    // 0x16e9b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x16e9b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e9bc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x16E9BCu;
    {
        const bool branch_taken_0x16e9bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E9BCu;
        // 0x16e9c0: 0x24a5d690  addiu       $a1, $a1, -0x2970 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956688));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e9bc) {
            ctx->pc = 0x16E9E4u;
            goto label_16e9e4;
        }
    }
    ctx->pc = 0x16E9C4u;
    // 0x16e9c4: 0x0  nop
    ctx->pc = 0x16e9c4u;
    // NOP
label_16e9c8:
    // 0x16e9c8: 0xc05b8f2  jal         func_16E3C8
    ctx->pc = 0x16E9C8u;
    SET_GPR_U32(ctx, 31, 0x16E9D0u);
    ctx->pc = 0x16E3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E3C8u, 0x16E9C8u, 0x16E9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E9D0u;
label_16e9d0:
    // 0x16e9d0: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x16e9d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x16e9d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x16e9d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e9d8: 0x24a5d6b8  addiu       $a1, $a1, -0x2948
    ctx->pc = 0x16e9d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956728));
    // 0x16e9dc: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x16E9DCu;
    {
        const bool branch_taken_0x16e9dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x16E9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E9DCu;
        // 0x16e9e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e9dc) {
            ctx->pc = 0x16E9F8u;
            goto label_16e9f8;
        }
    }
    ctx->pc = 0x16E9E4u;
label_16e9e4:
    // 0x16e9e4: 0xc05b87c  jal         func_16E1F0
    ctx->pc = 0x16E9E4u;
    SET_GPR_U32(ctx, 31, 0x16E9ECu);
    ctx->pc = 0x16E1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E1F0u, 0x16E9E4u, 0x16E9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E9ECu;
label_16e9ec:
    // 0x16e9ec: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x16E9ECu;
    {
        const bool branch_taken_0x16e9ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E9ECu;
        // 0x16e9f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e9ec) {
            ctx->pc = 0x16EA04u;
            goto label_16ea04;
        }
    }
    ctx->pc = 0x16E9F4u;
    // 0x16e9f4: 0x0  nop
    ctx->pc = 0x16e9f4u;
    // NOP
label_16e9f8:
    // 0x16e9f8: 0xc05b910  jal         func_16E440
    ctx->pc = 0x16E9F8u;
    SET_GPR_U32(ctx, 31, 0x16EA00u);
    ctx->pc = 0x16E9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E9F8u;
    // 0x16e9fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E440u, 0x16E9F8u, 0x16EA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EA00u;
label_16ea00:
    // 0x16ea00: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x16ea00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16ea04:
    // 0x16ea04: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16ea04u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16ea08: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x16ea08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16ea0c: 0x3e00008  jr          $ra
    ctx->pc = 0x16EA0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16EA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EA0Cu;
        // 0x16ea10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16EA0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16EA14u;
    // 0x16ea14: 0x0  nop
    ctx->pc = 0x16ea14u;
    // NOP
    // 0x16ea18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16ea18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16ea1c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x16ea1cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ea20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16ea20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16ea24: 0x10800018  beqz        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x16EA24u;
    {
        const bool branch_taken_0x16ea24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x16EA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EA24u;
        // 0x16ea28: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ea24) {
            ctx->pc = 0x16EA88u;
            goto label_16ea88;
        }
    }
    ctx->pc = 0x16EA2Cu;
    // 0x16ea2c: 0x240200cb  addiu       $v0, $zero, 0xCB
    ctx->pc = 0x16ea2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 203));
    // 0x16ea30: 0x10a20011  beq         $a1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x16EA30u;
    {
        const bool branch_taken_0x16ea30 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x16EA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EA30u;
        // 0x16ea34: 0x28a200cc  slti        $v0, $a1, 0xCC (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)204) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ea30) {
            ctx->pc = 0x16EA78u;
            goto label_16ea78;
        }
    }
    ctx->pc = 0x16EA38u;
    // 0x16ea38: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x16EA38u;
    {
        const bool branch_taken_0x16ea38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16EA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EA38u;
        // 0x16ea3c: 0x240200cd  addiu       $v0, $zero, 0xCD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 205));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ea38) {
            ctx->pc = 0x16EA58u;
            goto label_16ea58;
        }
    }
    ctx->pc = 0x16EA40u;
    // 0x16ea40: 0x240200c9  addiu       $v0, $zero, 0xC9
    ctx->pc = 0x16ea40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 201));
    // 0x16ea44: 0x10a20008  beq         $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x16EA44u;
    {
        const bool branch_taken_0x16ea44 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x16EA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EA44u;
        // 0x16ea48: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ea44) {
            ctx->pc = 0x16EA68u;
            goto label_16ea68;
        }
    }
    ctx->pc = 0x16EA4Cu;
    // 0x16ea4c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x16EA4Cu;
    {
        const bool branch_taken_0x16ea4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16EA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EA4Cu;
        // 0x16ea50: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ea4c) {
            ctx->pc = 0x16EA8Cu;
            goto label_16ea8c;
        }
    }
    ctx->pc = 0x16EA54u;
    // 0x16ea54: 0x0  nop
    ctx->pc = 0x16ea54u;
    // NOP
label_16ea58:
    // 0x16ea58: 0x10a20007  beq         $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x16EA58u;
    {
        const bool branch_taken_0x16ea58 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x16EA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EA58u;
        // 0x16ea5c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ea58) {
            ctx->pc = 0x16EA78u;
            goto label_16ea78;
        }
    }
    ctx->pc = 0x16EA60u;
    // 0x16ea60: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x16EA60u;
    {
        const bool branch_taken_0x16ea60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16EA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EA60u;
        // 0x16ea64: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ea60) {
            ctx->pc = 0x16EA8Cu;
            goto label_16ea8c;
        }
    }
    ctx->pc = 0x16EA68u;
label_16ea68:
    // 0x16ea68: 0xc05ba56  jal         func_16E958
    ctx->pc = 0x16EA68u;
    SET_GPR_U32(ctx, 31, 0x16EA70u);
    ctx->pc = 0x16E958u;
    goto label_16e958;
    ctx->pc = 0x16EA70u;
label_16ea70:
    // 0x16ea70: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x16EA70u;
    {
        const bool branch_taken_0x16ea70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16EA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EA70u;
        // 0x16ea74: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ea70) {
            ctx->pc = 0x16EA84u;
            goto label_16ea84;
        }
    }
    ctx->pc = 0x16EA78u;
label_16ea78:
    // 0x16ea78: 0xc05b8ea  jal         func_16E3A8
    ctx->pc = 0x16EA78u;
    SET_GPR_U32(ctx, 31, 0x16EA80u);
    ctx->pc = 0x16E3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E3A8u, 0x16EA78u, 0x16EA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EA80u;
label_16ea80:
    // 0x16ea80: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x16ea80u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_16ea84:
    // 0x16ea84: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x16ea84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_16ea88:
    // 0x16ea88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16ea88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16ea8c:
    // 0x16ea8c: 0x3e00008  jr          $ra
    ctx->pc = 0x16EA8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16EA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EA8Cu;
        // 0x16ea90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16EA8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16EA94u;
    // 0x16ea94: 0x0  nop
    ctx->pc = 0x16ea94u;
    // NOP
    ctx->pc = 0x16ea98u;
}

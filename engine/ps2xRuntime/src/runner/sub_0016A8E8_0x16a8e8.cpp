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

// Function: sub_0016A8E8
// Address: 0x16a8e8 - 0x16a9c8
void sub_0016A8E8_0x16a8e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016A8E8_0x16a8e8");
#endif

    switch (ctx->pc) {
        case 0x16a900u: goto label_16a900;
        case 0x16a970u: goto label_16a970;
        case 0x16a978u: goto label_16a978;
        case 0x16a980u: goto label_16a980;
        case 0x16a988u: goto label_16a988;
        case 0x16a990u: goto label_16a990;
        case 0x16a998u: goto label_16a998;
        case 0x16a9a0u: goto label_16a9a0;
        case 0x16a9a8u: goto label_16a9a8;
        case 0x16a9b0u: goto label_16a9b0;
        default: break;
    }

    ctx->pc = 0x16a8e8u;

label_16a8e8:
    // 0x16a8e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16a8e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16a8ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16a8ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16a8f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16a8f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16a8f4: 0x805aa06  j           func_16A818
    ctx->pc = 0x16A8F4u;
    ctx->pc = 0x16A8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A8F4u;
    // 0x16a8f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16A818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16A818u, 0x16A8F4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x16A8FCu;
    // 0x16a8fc: 0x0  nop
    ctx->pc = 0x16a8fcu;
    // NOP
label_16a900:
    // 0x16a900: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16a900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16a904: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x16a904u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a908: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16a908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16a90c: 0x1080002a  beqz        $a0, . + 4 + (0x2A << 2)
    ctx->pc = 0x16A90Cu;
    {
        const bool branch_taken_0x16a90c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A90Cu;
        // 0x16a910: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a90c) {
            ctx->pc = 0x16A9B8u;
            goto label_16a9b8;
        }
    }
    ctx->pc = 0x16A914u;
    // 0x16a914: 0x240200cb  addiu       $v0, $zero, 0xCB
    ctx->pc = 0x16a914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 203));
    // 0x16a918: 0x10a20021  beq         $a1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x16A918u;
    {
        const bool branch_taken_0x16a918 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x16A91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A918u;
        // 0x16a91c: 0x28a200cc  slti        $v0, $a1, 0xCC (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)204) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a918) {
            ctx->pc = 0x16A9A0u;
            goto label_16a9a0;
        }
    }
    ctx->pc = 0x16A920u;
    // 0x16a920: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x16A920u;
    {
        const bool branch_taken_0x16a920 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A920u;
        // 0x16a924: 0x240200cd  addiu       $v0, $zero, 0xCD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 205));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a920) {
            ctx->pc = 0x16A950u;
            goto label_16a950;
        }
    }
    ctx->pc = 0x16A928u;
    // 0x16a928: 0x240200c9  addiu       $v0, $zero, 0xC9
    ctx->pc = 0x16a928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 201));
    // 0x16a92c: 0x10a20014  beq         $a1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x16A92Cu;
    {
        const bool branch_taken_0x16a92c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x16A930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A92Cu;
        // 0x16a930: 0x28a200ca  slti        $v0, $a1, 0xCA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)202) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a92c) {
            ctx->pc = 0x16A980u;
            goto label_16a980;
        }
    }
    ctx->pc = 0x16A934u;
    // 0x16a934: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x16A934u;
    {
        const bool branch_taken_0x16a934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A934u;
        // 0x16a938: 0x240200c8  addiu       $v0, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a934) {
            ctx->pc = 0x16A990u;
            goto label_16a990;
        }
    }
    ctx->pc = 0x16A93Cu;
    // 0x16a93c: 0x10a2000c  beq         $a1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x16A93Cu;
    {
        const bool branch_taken_0x16a93c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x16A940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A93Cu;
        // 0x16a940: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a93c) {
            ctx->pc = 0x16A970u;
            goto label_16a970;
        }
    }
    ctx->pc = 0x16A944u;
    // 0x16a944: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x16A944u;
    {
        const bool branch_taken_0x16a944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A944u;
        // 0x16a948: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a944) {
            ctx->pc = 0x16A9BCu;
            goto label_16a9bc;
        }
    }
    ctx->pc = 0x16A94Cu;
    // 0x16a94c: 0x0  nop
    ctx->pc = 0x16a94cu;
    // NOP
label_16a950:
    // 0x16a950: 0x10a20013  beq         $a1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x16A950u;
    {
        const bool branch_taken_0x16a950 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x16A954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A950u;
        // 0x16a954: 0x28a200cd  slti        $v0, $a1, 0xCD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)205) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a950) {
            ctx->pc = 0x16A9A0u;
            goto label_16a9a0;
        }
    }
    ctx->pc = 0x16A958u;
    // 0x16a958: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x16A958u;
    {
        const bool branch_taken_0x16a958 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16A95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A958u;
        // 0x16a95c: 0x2402012b  addiu       $v0, $zero, 0x12B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 299));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a958) {
            ctx->pc = 0x16A990u;
            goto label_16a990;
        }
    }
    ctx->pc = 0x16A960u;
    // 0x16a960: 0x10a20013  beq         $a1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x16A960u;
    {
        const bool branch_taken_0x16a960 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x16A964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A960u;
        // 0x16a964: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a960) {
            ctx->pc = 0x16A9B0u;
            goto label_16a9b0;
        }
    }
    ctx->pc = 0x16A968u;
    // 0x16a968: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x16A968u;
    {
        const bool branch_taken_0x16a968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A968u;
        // 0x16a96c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a968) {
            ctx->pc = 0x16A9BCu;
            goto label_16a9bc;
        }
    }
    ctx->pc = 0x16A970u;
label_16a970:
    // 0x16a970: 0xc05aa2c  jal         func_16A8B0
    ctx->pc = 0x16A970u;
    SET_GPR_U32(ctx, 31, 0x16A978u);
    ctx->pc = 0x16A8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16A8B0u, 0x16A970u, 0x16A978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A978u;
label_16a978:
    // 0x16a978: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x16A978u;
    {
        const bool branch_taken_0x16a978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A978u;
        // 0x16a97c: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a978) {
            ctx->pc = 0x16A9B4u;
            goto label_16a9b4;
        }
    }
    ctx->pc = 0x16A980u;
label_16a980:
    // 0x16a980: 0xc05aa30  jal         func_16A8C0
    ctx->pc = 0x16A980u;
    SET_GPR_U32(ctx, 31, 0x16A988u);
    ctx->pc = 0x16A8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16A8C0u, 0x16A980u, 0x16A988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A988u;
label_16a988:
    // 0x16a988: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x16A988u;
    {
        const bool branch_taken_0x16a988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A988u;
        // 0x16a98c: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a988) {
            ctx->pc = 0x16A9B4u;
            goto label_16a9b4;
        }
    }
    ctx->pc = 0x16A990u;
label_16a990:
    // 0x16a990: 0xc05aa38  jal         func_16A8E0
    ctx->pc = 0x16A990u;
    SET_GPR_U32(ctx, 31, 0x16A998u);
    ctx->pc = 0x16A8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16A8E0u, 0x16A990u, 0x16A998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A998u;
label_16a998:
    // 0x16a998: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x16A998u;
    {
        const bool branch_taken_0x16a998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A998u;
        // 0x16a99c: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a998) {
            ctx->pc = 0x16A9B4u;
            goto label_16a9b4;
        }
    }
    ctx->pc = 0x16A9A0u;
label_16a9a0:
    // 0x16a9a0: 0xc05aa3a  jal         func_16A8E8
    ctx->pc = 0x16A9A0u;
    SET_GPR_U32(ctx, 31, 0x16A9A8u);
    ctx->pc = 0x16A8E8u;
    goto label_16a8e8;
    ctx->pc = 0x16A9A8u;
label_16a9a8:
    // 0x16a9a8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x16A9A8u;
    {
        const bool branch_taken_0x16a9a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A9A8u;
        // 0x16a9ac: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a9a8) {
            ctx->pc = 0x16A9B4u;
            goto label_16a9b4;
        }
    }
    ctx->pc = 0x16A9B0u;
label_16a9b0:
    // 0x16a9b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16a9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16a9b4:
    // 0x16a9b4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x16a9b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_16a9b8:
    // 0x16a9b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16a9b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16a9bc:
    // 0x16a9bc: 0x3e00008  jr          $ra
    ctx->pc = 0x16A9BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16A9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A9BCu;
        // 0x16a9c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16A9BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16A9C4u;
    // 0x16a9c4: 0x0  nop
    ctx->pc = 0x16a9c4u;
    // NOP
    ctx->pc = 0x16a9c8u;
}

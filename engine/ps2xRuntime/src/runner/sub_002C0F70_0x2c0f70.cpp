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

// Function: sub_002C0F70
// Address: 0x2c0f70 - 0x2c1060
void sub_002C0F70_0x2c0f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C0F70_0x2c0f70");
#endif

    switch (ctx->pc) {
        case 0x2c0f80u: goto label_2c0f80;
        case 0x2c0fecu: goto label_2c0fec;
        case 0x2c0ff4u: goto label_2c0ff4;
        case 0x2c0ffcu: goto label_2c0ffc;
        case 0x2c1004u: goto label_2c1004;
        case 0x2c1020u: goto label_2c1020;
        case 0x2c1028u: goto label_2c1028;
        case 0x2c1030u: goto label_2c1030;
        case 0x2c1038u: goto label_2c1038;
        case 0x2c1040u: goto label_2c1040;
        case 0x2c1048u: goto label_2c1048;
        default: break;
    }

    ctx->pc = 0x2c0f70u;

    // 0x2c0f70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c0f70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c0f74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c0f74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c0f78: 0xc06712c  jal         func_19C4B0
    ctx->pc = 0x2C0F78u;
    SET_GPR_U32(ctx, 31, 0x2C0F80u);
    ctx->pc = 0x2C0F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0F78u;
    // 0x2c0f7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19C4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19C4B0u, 0x2C0F78u, 0x2C0F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0F80u;
label_2c0f80:
    // 0x2c0f80: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2c0f80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2c0f84: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x2c0f84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2c0f88: 0x90651609  lbu         $a1, 0x1609($v1)
    ctx->pc = 0x2c0f88u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x571609u));
    // 0x2c0f8c: 0x10a4002c  beq         $a1, $a0, . + 4 + (0x2C << 2)
    ctx->pc = 0x2C0F8Cu;
    {
        const bool branch_taken_0x2c0f8c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x2c0f8c) {
            ctx->pc = 0x2C1040u;
            goto label_2c1040;
        }
    }
    ctx->pc = 0x2C0F94u;
    // 0x2c0f94: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x2c0f94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2c0f98: 0x10a30025  beq         $a1, $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x2C0F98u;
    {
        const bool branch_taken_0x2c0f98 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c0f98) {
            ctx->pc = 0x2C1030u;
            goto label_2c1030;
        }
    }
    ctx->pc = 0x2C0FA0u;
    // 0x2c0fa0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2c0fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2c0fa4: 0x10a30022  beq         $a1, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x2C0FA4u;
    {
        const bool branch_taken_0x2c0fa4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c0fa4) {
            ctx->pc = 0x2C1030u;
            goto label_2c1030;
        }
    }
    ctx->pc = 0x2C0FACu;
    // 0x2c0fac: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2c0facu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c0fb0: 0x10a3001f  beq         $a1, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x2C0FB0u;
    {
        const bool branch_taken_0x2c0fb0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c0fb0) {
            ctx->pc = 0x2C1030u;
            goto label_2c1030;
        }
    }
    ctx->pc = 0x2C0FB8u;
    // 0x2c0fb8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2c0fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c0fbc: 0x10a3001c  beq         $a1, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x2C0FBCu;
    {
        const bool branch_taken_0x2c0fbc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c0fbc) {
            ctx->pc = 0x2C1030u;
            goto label_2c1030;
        }
    }
    ctx->pc = 0x2C0FC4u;
    // 0x2c0fc4: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x2c0fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2c0fc8: 0x10a3000c  beq         $a1, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x2C0FC8u;
    {
        const bool branch_taken_0x2c0fc8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c0fc8) {
            ctx->pc = 0x2C0FFCu;
            goto label_2c0ffc;
        }
    }
    ctx->pc = 0x2C0FD0u;
    // 0x2c0fd0: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2c0fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2c0fd4: 0x10a30005  beq         $a1, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C0FD4u;
    {
        const bool branch_taken_0x2c0fd4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c0fd4) {
            ctx->pc = 0x2C0FECu;
            goto label_2c0fec;
        }
    }
    ctx->pc = 0x2C0FDCu;
    // 0x2c0fdc: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C0FDCu;
    {
        const bool branch_taken_0x2c0fdc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c0fdc) {
            ctx->pc = 0x2C0FECu;
            goto label_2c0fec;
        }
    }
    ctx->pc = 0x2C0FE4u;
    // 0x2c0fe4: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2C0FE4u;
    {
        const bool branch_taken_0x2c0fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0FE4u;
        // 0x2c0fe8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0fe4) {
            ctx->pc = 0x2C104Cu;
            goto label_2c104c;
        }
    }
    ctx->pc = 0x2C0FECu;
label_2c0fec:
    // 0x2c0fec: 0xc0b0330  jal         func_2C0CC0
    ctx->pc = 0x2C0FECu;
    SET_GPR_U32(ctx, 31, 0x2C0FF4u);
    ctx->pc = 0x2C0CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C0CC0u, 0x2C0FECu, 0x2C0FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0FF4u;
label_2c0ff4:
    // 0x2c0ff4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2C0FF4u;
    {
        const bool branch_taken_0x2c0ff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c0ff4) {
            ctx->pc = 0x2C1048u;
            goto label_2c1048;
        }
    }
    ctx->pc = 0x2C0FFCu;
label_2c0ffc:
    // 0x2c0ffc: 0xc096290  jal         func_258A40
    ctx->pc = 0x2C0FFCu;
    SET_GPR_U32(ctx, 31, 0x2C1004u);
    ctx->pc = 0x258A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258A40u, 0x2C0FFCu, 0x2C1004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1004u;
label_2c1004:
    // 0x2c1004: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2c1004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c1008: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x2C1008u;
    {
        const bool branch_taken_0x2c1008 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c1008) {
            ctx->pc = 0x2C1048u;
            goto label_2c1048;
        }
    }
    ctx->pc = 0x2C1010u;
    // 0x2c1010: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C1010u;
    {
        const bool branch_taken_0x2c1010 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c1010) {
            ctx->pc = 0x2C1020u;
            goto label_2c1020;
        }
    }
    ctx->pc = 0x2C1018u;
    // 0x2c1018: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2C1018u;
    {
        const bool branch_taken_0x2c1018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c1018) {
            ctx->pc = 0x2C1048u;
            goto label_2c1048;
        }
    }
    ctx->pc = 0x2C1020u;
label_2c1020:
    // 0x2c1020: 0xc0b0330  jal         func_2C0CC0
    ctx->pc = 0x2C1020u;
    SET_GPR_U32(ctx, 31, 0x2C1028u);
    ctx->pc = 0x2C0CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C0CC0u, 0x2C1020u, 0x2C1028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1028u;
label_2c1028:
    // 0x2c1028: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2C1028u;
    {
        const bool branch_taken_0x2c1028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c1028) {
            ctx->pc = 0x2C1048u;
            goto label_2c1048;
        }
    }
    ctx->pc = 0x2C1030u;
label_2c1030:
    // 0x2c1030: 0xc0b01c0  jal         func_2C0700
    ctx->pc = 0x2C1030u;
    SET_GPR_U32(ctx, 31, 0x2C1038u);
    ctx->pc = 0x2C0700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C0700u, 0x2C1030u, 0x2C1038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1038u;
label_2c1038:
    // 0x2c1038: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2C1038u;
    {
        const bool branch_taken_0x2c1038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c1038) {
            ctx->pc = 0x2C1048u;
            goto label_2c1048;
        }
    }
    ctx->pc = 0x2C1040u;
label_2c1040:
    // 0x2c1040: 0xc0b0158  jal         func_2C0560
    ctx->pc = 0x2C1040u;
    SET_GPR_U32(ctx, 31, 0x2C1048u);
    ctx->pc = 0x2C0560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C0560u, 0x2C1040u, 0x2C1048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1048u;
label_2c1048:
    // 0x2c1048: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c1048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2c104c:
    // 0x2c104c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C104Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C1050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C104Cu;
        // 0x2c1050: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C104Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C1054u;
    // 0x2c1054: 0x0  nop
    ctx->pc = 0x2c1054u;
    // NOP
    // 0x2c1058: 0x0  nop
    ctx->pc = 0x2c1058u;
    // NOP
    // 0x2c105c: 0x0  nop
    ctx->pc = 0x2c105cu;
    // NOP
    ctx->pc = 0x2c1060u;
}

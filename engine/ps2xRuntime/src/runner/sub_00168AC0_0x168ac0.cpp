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

// Function: sub_00168AC0
// Address: 0x168ac0 - 0x168b80
void sub_00168AC0_0x168ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00168AC0_0x168ac0");
#endif

    switch (ctx->pc) {
        case 0x168af8u: goto label_168af8;
        case 0x168b20u: goto label_168b20;
        case 0x168b34u: goto label_168b34;
        case 0x168b3cu: goto label_168b3c;
        case 0x168b48u: goto label_168b48;
        case 0x168b58u: goto label_168b58;
        default: break;
    }

    ctx->pc = 0x168ac0u;

    // 0x168ac0: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x168ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x168ac4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x168ac4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x168ac8: 0x8c43784c  lw          $v1, 0x784C($v0)
    ctx->pc = 0x168ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x36784Cu));
    // 0x168acc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x168accu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x168ad0: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x168AD0u;
    {
        const bool branch_taken_0x168ad0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x168AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168AD0u;
        // 0x168ad4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168ad0) {
            ctx->pc = 0x168AE8u;
            goto label_168ae8;
        }
    }
    ctx->pc = 0x168AD8u;
    // 0x168ad8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x168ad8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x168adc: 0x805d29a  j           func_174A68
    ctx->pc = 0x168ADCu;
    ctx->pc = 0x168AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168ADCu;
    // 0x168ae0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174A68u;
    sub_00174A68_0x174a68(rdram, ctx, runtime); return;
    ctx->pc = 0x168AE4u;
    // 0x168ae4: 0x0  nop
    ctx->pc = 0x168ae4u;
    // NOP
label_168ae8:
    // 0x168ae8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x168ae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x168aec: 0x3e00008  jr          $ra
    ctx->pc = 0x168AECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x168AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168AECu;
        // 0x168af0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x168AECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x168AF4u;
    // 0x168af4: 0x0  nop
    ctx->pc = 0x168af4u;
    // NOP
label_168af8:
    // 0x168af8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x168af8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x168afc: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x168afcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x168b00: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x168b00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x168b04: 0x24527814  addiu       $s2, $v0, 0x7814
    ctx->pc = 0x168b04u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 30740));
    // 0x168b08: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x168b08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x168b0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x168b0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168b10: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x168b10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x168b14: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x168b14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x168b18: 0xc05d580  jal         func_175600
    ctx->pc = 0x168B18u;
    SET_GPR_U32(ctx, 31, 0x168B20u);
    ctx->pc = 0x168B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168B18u;
    // 0x168b1c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175600u, 0x168B18u, 0x168B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168B20u;
label_168b20:
    // 0x168b20: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x168b20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168b24: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x168B24u;
    {
        const bool branch_taken_0x168b24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x168B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168B24u;
        // 0x168b28: 0x34049600  ori         $a0, $zero, 0x9600 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)38400);
        ctx->in_delay_slot = false;
        if (branch_taken_0x168b24) {
            ctx->pc = 0x168B64u;
            goto label_168b64;
        }
    }
    ctx->pc = 0x168B2Cu;
    // 0x168b2c: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x168B2Cu;
    SET_GPR_U32(ctx, 31, 0x168B34u);
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x168B2Cu, 0x168B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168B34u;
label_168b34:
    // 0x168b34: 0xc045264  jal         func_114990
    ctx->pc = 0x168B34u;
    SET_GPR_U32(ctx, 31, 0x168B3Cu);
    ctx->pc = 0x168B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168B34u;
    // 0x168b38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114990u, 0x168B34u, 0x168B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168B3Cu;
label_168b3c:
    // 0x168b3c: 0x34049601  ori         $a0, $zero, 0x9601
    ctx->pc = 0x168b3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)38401);
    // 0x168b40: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x168B40u;
    SET_GPR_U32(ctx, 31, 0x168B48u);
    ctx->pc = 0x168B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168B40u;
    // 0x168b44: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x168B40u, 0x168B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168B48u;
label_168b48:
    // 0x168b48: 0x56000005  bnel        $s0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x168B48u;
    {
        const bool branch_taken_0x168b48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x168b48) {
            ctx->pc = 0x168B4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x168B48u;
            // 0x168b4c: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x168B60u;
            goto label_168b60;
        }
    }
    ctx->pc = 0x168B50u;
    // 0x168b50: 0xc045298  jal         func_114A60
    ctx->pc = 0x168B50u;
    SET_GPR_U32(ctx, 31, 0x168B58u);
    ctx->pc = 0x114A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114A60u, 0x168B50u, 0x168B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168B58u;
label_168b58:
    // 0x168b58: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x168b58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168b5c: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x168b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_168b60:
    // 0x168b60: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x168b60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_168b64:
    // 0x168b64: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x168b64u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x168b68: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x168b68u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x168b6c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x168b6cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x168b70: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x168b70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x168b74: 0x3e00008  jr          $ra
    ctx->pc = 0x168B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x168B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168B74u;
        // 0x168b78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x168B74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x168B7Cu;
    // 0x168b7c: 0x0  nop
    ctx->pc = 0x168b7cu;
    // NOP
    ctx->pc = 0x168b80u;
}

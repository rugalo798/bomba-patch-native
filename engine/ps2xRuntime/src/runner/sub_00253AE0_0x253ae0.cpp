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

// Function: sub_00253AE0
// Address: 0x253ae0 - 0x253b70
void sub_00253AE0_0x253ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00253AE0_0x253ae0");
#endif

    switch (ctx->pc) {
        case 0x253ae0u: goto label_253ae0;
        case 0x253ae4u: goto label_253ae4;
        case 0x253ae8u: goto label_253ae8;
        case 0x253aecu: goto label_253aec;
        case 0x253af0u: goto label_253af0;
        case 0x253af4u: goto label_253af4;
        case 0x253af8u: goto label_253af8;
        case 0x253afcu: goto label_253afc;
        case 0x253b00u: goto label_253b00;
        case 0x253b04u: goto label_253b04;
        case 0x253b08u: goto label_253b08;
        case 0x253b0cu: goto label_253b0c;
        case 0x253b10u: goto label_253b10;
        case 0x253b14u: goto label_253b14;
        case 0x253b18u: goto label_253b18;
        case 0x253b1cu: goto label_253b1c;
        case 0x253b20u: goto label_253b20;
        case 0x253b24u: goto label_253b24;
        case 0x253b28u: goto label_253b28;
        case 0x253b2cu: goto label_253b2c;
        case 0x253b30u: goto label_253b30;
        case 0x253b34u: goto label_253b34;
        case 0x253b38u: goto label_253b38;
        case 0x253b3cu: goto label_253b3c;
        case 0x253b40u: goto label_253b40;
        case 0x253b44u: goto label_253b44;
        case 0x253b48u: goto label_253b48;
        case 0x253b4cu: goto label_253b4c;
        case 0x253b50u: goto label_253b50;
        case 0x253b54u: goto label_253b54;
        case 0x253b58u: goto label_253b58;
        case 0x253b5cu: goto label_253b5c;
        case 0x253b60u: goto label_253b60;
        case 0x253b64u: goto label_253b64;
        case 0x253b68u: goto label_253b68;
        case 0x253b6cu: goto label_253b6c;
        default: break;
    }

    ctx->pc = 0x253ae0u;

label_253ae0:
    // 0x253ae0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x253ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_253ae4:
    // 0x253ae4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x253ae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_253ae8:
    // 0x253ae8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x253ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_253aec:
    // 0x253aec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x253aecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_253af0:
    // 0x253af0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x253af0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_253af4:
    // 0x253af4: 0x3c100057  lui         $s0, 0x57
    ctx->pc = 0x253af4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
label_253af8:
    // 0x253af8: 0x2610cb50  addiu       $s0, $s0, -0x34B0
    ctx->pc = 0x253af8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294953808));
label_253afc:
    // 0x253afc: 0x92040008  lbu         $a0, 0x8($s0)
    ctx->pc = 0x253afcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
label_253b00:
    // 0x253b00: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x253b00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_253b04:
    // 0x253b04: 0x1483000e  bne         $a0, $v1, . + 4 + (0xE << 2)
label_253b08:
    if (ctx->pc == 0x253B08u) {
        ctx->pc = 0x253B0Cu;
        goto label_253b0c;
    }
    ctx->pc = 0x253B04u;
    {
        const bool branch_taken_0x253b04 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x253b04) {
            ctx->pc = 0x253B40u;
            goto label_253b40;
        }
    }
    ctx->pc = 0x253B0Cu;
label_253b0c:
    // 0x253b0c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x253b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_253b10:
    // 0x253b10: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
label_253b14:
    if (ctx->pc == 0x253B14u) {
        ctx->pc = 0x253B18u;
        goto label_253b18;
    }
    ctx->pc = 0x253B10u;
    {
        const bool branch_taken_0x253b10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x253b10) {
            ctx->pc = 0x253B40u;
            goto label_253b40;
        }
    }
    ctx->pc = 0x253B18u;
label_253b18:
    // 0x253b18: 0x60f809  jalr        $v1
label_253b1c:
    if (ctx->pc == 0x253B1Cu) {
        ctx->pc = 0x253B20u;
        goto label_253b20;
    }
    ctx->pc = 0x253B18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x253B20u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x253B18u, 0x253B20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x253B20u;
label_253b20:
    // 0x253b20: 0x92030009  lbu         $v1, 0x9($s0)
    ctx->pc = 0x253b20u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
label_253b24:
    // 0x253b24: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_253b28:
    if (ctx->pc == 0x253B28u) {
        ctx->pc = 0x253B2Cu;
        goto label_253b2c;
    }
    ctx->pc = 0x253B24u;
    {
        const bool branch_taken_0x253b24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x253b24) {
            ctx->pc = 0x253B40u;
            goto label_253b40;
        }
    }
    ctx->pc = 0x253B2Cu;
label_253b2c:
    // 0x253b2c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x253b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_253b30:
    // 0x253b30: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
label_253b34:
    if (ctx->pc == 0x253B34u) {
        ctx->pc = 0x253B38u;
        goto label_253b38;
    }
    ctx->pc = 0x253B30u;
    {
        const bool branch_taken_0x253b30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x253b30) {
            ctx->pc = 0x253B40u;
            goto label_253b40;
        }
    }
    ctx->pc = 0x253B38u;
label_253b38:
    // 0x253b38: 0xa2000008  sb          $zero, 0x8($s0)
    ctx->pc = 0x253b38u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 0));
label_253b3c:
    // 0x253b3c: 0x0  nop
    ctx->pc = 0x253b3cu;
    // NOP
label_253b40:
    // 0x253b40: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x253b40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_253b44:
    // 0x253b44: 0x2a23000b  slti        $v1, $s1, 0xB
    ctx->pc = 0x253b44u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
label_253b48:
    // 0x253b48: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
label_253b4c:
    if (ctx->pc == 0x253B4Cu) {
        ctx->pc = 0x253B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253B48u;
        // 0x253b4c: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253B50u;
        goto label_253b50;
    }
    ctx->pc = 0x253B48u;
    {
        const bool branch_taken_0x253b48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x253B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253B48u;
        // 0x253b4c: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253b48) {
            ctx->pc = 0x253AFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253afc;
        }
    }
    ctx->pc = 0x253B50u;
label_253b50:
    // 0x253b50: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x253b50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_253b54:
    // 0x253b54: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x253b54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_253b58:
    // 0x253b58: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x253b58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_253b5c:
    // 0x253b5c: 0x3e00008  jr          $ra
label_253b60:
    if (ctx->pc == 0x253B60u) {
        ctx->pc = 0x253B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253B5Cu;
        // 0x253b60: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253B64u;
        goto label_253b64;
    }
    ctx->pc = 0x253B5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x253B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253B5Cu;
        // 0x253b60: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x253B5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x253B64u;
label_253b64:
    // 0x253b64: 0x0  nop
    ctx->pc = 0x253b64u;
    // NOP
label_253b68:
    // 0x253b68: 0x0  nop
    ctx->pc = 0x253b68u;
    // NOP
label_253b6c:
    // 0x253b6c: 0x0  nop
    ctx->pc = 0x253b6cu;
    // NOP
    ctx->pc = 0x253b70u;
}

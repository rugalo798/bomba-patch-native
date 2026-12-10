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

// Function: sub_002B5CE0
// Address: 0x2b5ce0 - 0x2b5d80
void sub_002B5CE0_0x2b5ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B5CE0_0x2b5ce0");
#endif

    switch (ctx->pc) {
        case 0x2b5d40u: goto label_2b5d40;
        case 0x2b5d70u: goto label_2b5d70;
        default: break;
    }

    ctx->pc = 0x2b5ce0u;

    // 0x2b5ce0: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x2b5ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2b5ce4: 0x3c09005c  lui         $t1, 0x5C
    ctx->pc = 0x2b5ce4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)92 << 16));
    // 0x2b5ce8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2b5ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2b5cec: 0x25292ad0  addiu       $t1, $t1, 0x2AD0
    ctx->pc = 0x2b5cecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 10960));
    // 0x2b5cf0: 0x35900  sll         $t3, $v1, 4
    ctx->pc = 0x2b5cf0u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2b5cf4: 0x2404fffc  addiu       $a0, $zero, -0x4
    ctx->pc = 0x2b5cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x2b5cf8: 0x12b5021  addu        $t2, $t1, $t3
    ctx->pc = 0x2b5cf8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 11)));
    // 0x2b5cfc: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2b5cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2b5d00: 0x91490003  lbu         $t1, 0x3($t2)
    ctx->pc = 0x2b5d00u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 3)));
    // 0x2b5d04: 0x24632ad2  addiu       $v1, $v1, 0x2AD2
    ctx->pc = 0x2b5d04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10962));
    // 0x2b5d08: 0x30a50003  andi        $a1, $a1, 0x3
    ctx->pc = 0x2b5d08u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
    // 0x2b5d0c: 0x6b1821  addu        $v1, $v1, $t3
    ctx->pc = 0x2b5d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x2b5d10: 0x1242024  and         $a0, $t1, $a0
    ctx->pc = 0x2b5d10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 9) & GPR_U64(ctx, 4));
    // 0x2b5d14: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x2b5d14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x2b5d18: 0xa1440003  sb          $a0, 0x3($t2)
    ctx->pc = 0x2b5d18u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x2b5d1c: 0x10e00008  beqz        $a3, . + 4 + (0x8 << 2)
    ctx->pc = 0x2B5D1Cu;
    {
        const bool branch_taken_0x2b5d1c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B5D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5D1Cu;
        // 0x2b5d20: 0xa0660000  sb          $a2, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5d1c) {
            ctx->pc = 0x2B5D40u;
            goto label_2b5d40;
        }
    }
    ctx->pc = 0x2B5D24u;
    // 0x2b5d24: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2b5d24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2b5d28: 0x24632ad1  addiu       $v1, $v1, 0x2AD1
    ctx->pc = 0x2b5d28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10961));
    // 0x2b5d2c: 0x6b2021  addu        $a0, $v1, $t3
    ctx->pc = 0x2b5d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x2b5d30: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x2b5d30u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2b5d34: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x2b5d34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x2b5d38: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2B5D38u;
    {
        const bool branch_taken_0x2b5d38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B5D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5D38u;
        // 0x2b5d3c: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5d38) {
            ctx->pc = 0x2B5D58u;
            goto label_2b5d58;
        }
    }
    ctx->pc = 0x2B5D40u;
label_2b5d40:
    // 0x2b5d40: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2b5d40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2b5d44: 0x24632ad1  addiu       $v1, $v1, 0x2AD1
    ctx->pc = 0x2b5d44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10961));
    // 0x2b5d48: 0x6b2021  addu        $a0, $v1, $t3
    ctx->pc = 0x2b5d48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x2b5d4c: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x2b5d4cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2b5d50: 0x306300fd  andi        $v1, $v1, 0xFD
    ctx->pc = 0x2b5d50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)253);
    // 0x2b5d54: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x2b5d54u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_2b5d58:
    // 0x2b5d58: 0x51000005  beql        $t0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B5D58u;
    {
        const bool branch_taken_0x2b5d58 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b5d58) {
            ctx->pc = 0x2B5D5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B5D58u;
            // 0x2b5d5c: 0x90830000  lbu         $v1, 0x0($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B5D70u;
            goto label_2b5d70;
        }
    }
    ctx->pc = 0x2B5D60u;
    // 0x2b5d60: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x2b5d60u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2b5d64: 0x34630004  ori         $v1, $v1, 0x4
    ctx->pc = 0x2b5d64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
    // 0x2b5d68: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2B5D68u;
    {
        const bool branch_taken_0x2b5d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B5D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5D68u;
        // 0x2b5d6c: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5d68) {
            ctx->pc = 0x2B5D78u;
            goto label_2b5d78;
        }
    }
    ctx->pc = 0x2B5D70u;
label_2b5d70:
    // 0x2b5d70: 0x306300fb  andi        $v1, $v1, 0xFB
    ctx->pc = 0x2b5d70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)251);
    // 0x2b5d74: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x2b5d74u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_2b5d78:
    // 0x2b5d78: 0x3e00008  jr          $ra
    ctx->pc = 0x2B5D78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B5D78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B5D80u;
}

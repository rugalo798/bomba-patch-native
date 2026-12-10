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

// Function: sub_00234BE0
// Address: 0x234be0 - 0x235010
void sub_00234BE0_0x234be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00234BE0_0x234be0");
#endif

    switch (ctx->pc) {
        case 0x234bf0u: goto label_234bf0;
        case 0x234bf8u: goto label_234bf8;
        case 0x234c00u: goto label_234c00;
        case 0x234c50u: goto label_234c50;
        case 0x234c90u: goto label_234c90;
        case 0x234cb4u: goto label_234cb4;
        case 0x234cc0u: goto label_234cc0;
        case 0x234d24u: goto label_234d24;
        case 0x234d4cu: goto label_234d4c;
        case 0x234d54u: goto label_234d54;
        case 0x234d5cu: goto label_234d5c;
        case 0x234d60u: goto label_234d60;
        case 0x234d68u: goto label_234d68;
        case 0x234d70u: goto label_234d70;
        case 0x234db4u: goto label_234db4;
        case 0x234df0u: goto label_234df0;
        case 0x234df8u: goto label_234df8;
        case 0x234e38u: goto label_234e38;
        case 0x234e40u: goto label_234e40;
        case 0x234e68u: goto label_234e68;
        case 0x234e70u: goto label_234e70;
        case 0x234e98u: goto label_234e98;
        case 0x234ea0u: goto label_234ea0;
        case 0x234ea8u: goto label_234ea8;
        case 0x234eb8u: goto label_234eb8;
        case 0x234ef8u: goto label_234ef8;
        case 0x234f1cu: goto label_234f1c;
        case 0x234f28u: goto label_234f28;
        case 0x234f8cu: goto label_234f8c;
        case 0x234fb0u: goto label_234fb0;
        case 0x234fc0u: goto label_234fc0;
        case 0x234fccu: goto label_234fcc;
        case 0x234fe4u: goto label_234fe4;
        case 0x234fecu: goto label_234fec;
        case 0x234ff8u: goto label_234ff8;
        case 0x235004u: goto label_235004;
        default: break;
    }

    ctx->pc = 0x234be0u;

    // 0x234be0: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x234be0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x234be4: 0xa61824  and         $v1, $a1, $a2
    ctx->pc = 0x234be4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 6));
    // 0x234be8: 0x54a30003  bnel        $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x234BE8u;
    {
        const bool branch_taken_0x234be8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x234be8) {
            ctx->pc = 0x234BECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x234BE8u;
            // 0x234bec: 0xc51821  addu        $v1, $a2, $a1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x234BF8u;
            goto label_234bf8;
        }
    }
    ctx->pc = 0x234BF0u;
label_234bf0:
    // 0x234bf0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x234BF0u;
    {
        const bool branch_taken_0x234bf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x234bf0) {
            ctx->pc = 0x234C00u;
            goto label_234c00;
        }
    }
    ctx->pc = 0x234BF8u;
label_234bf8:
    // 0x234bf8: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x234BF8u;
    {
        const bool branch_taken_0x234bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234BF8u;
        // 0x234bfc: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234bf8) {
            ctx->pc = 0x234BF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_234bf0;
        }
    }
    ctx->pc = 0x234C00u;
label_234c00:
    // 0x234c00: 0x3e00008  jr          $ra
    ctx->pc = 0x234C00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234C00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x234C08u;
    // 0x234c08: 0x0  nop
    ctx->pc = 0x234c08u;
    // NOP
    // 0x234c0c: 0x0  nop
    ctx->pc = 0x234c0cu;
    // NOP
    // 0x234c10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x234c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x234c14: 0x3c09008b  lui         $t1, 0x8B
    ctx->pc = 0x234c14u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)139 << 16));
    // 0x234c18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x234c18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x234c1c: 0x2529dfc0  addiu       $t1, $t1, -0x2040
    ctx->pc = 0x234c1cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294959040));
    // 0x234c20: 0x938a810c  lbu         $t2, -0x7EF4($gp)
    ctx->pc = 0x234c20u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934796)));
    // 0x234c24: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x234c24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x234c28: 0xa5080  sll         $t2, $t2, 2
    ctx->pc = 0x234c28u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x234c2c: 0x12a4821  addu        $t1, $t1, $t2
    ctx->pc = 0x234c2cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x234c30: 0x8d290000  lw          $t1, 0x0($t1)
    ctx->pc = 0x234c30u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x234c34: 0x11220047  beq         $t1, $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x234C34u;
    {
        const bool branch_taken_0x234c34 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x234C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234C34u;
        // 0x234c38: 0x80830000  lb          $v1, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234c34) {
            ctx->pc = 0x234D54u;
            goto label_234d54;
        }
    }
    ctx->pc = 0x234C3Cu;
    // 0x234c3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x234c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x234c40: 0x51220003  beql        $t1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x234C40u;
    {
        const bool branch_taken_0x234c40 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        if (branch_taken_0x234c40) {
            ctx->pc = 0x234C44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x234C40u;
            // 0x234c44: 0x8082a  slt         $at, $zero, $t0 (Delay Slot)
            SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x234C50u;
            goto label_234c50;
        }
    }
    ctx->pc = 0x234C48u;
    // 0x234c48: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x234C48u;
    {
        const bool branch_taken_0x234c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234C48u;
        // 0x234c4c: 0x3c09008b  lui         $t1, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234c48) {
            ctx->pc = 0x234D70u;
            goto label_234d70;
        }
    }
    ctx->pc = 0x234C50u;
label_234c50:
    // 0x234c50: 0x1020003b  beqz        $at, . + 4 + (0x3B << 2)
    ctx->pc = 0x234C50u;
    {
        const bool branch_taken_0x234c50 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x234C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234C50u;
        // 0x234c54: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234c50) {
            ctx->pc = 0x234D40u;
            goto label_234d40;
        }
    }
    ctx->pc = 0x234C58u;
    // 0x234c58: 0x29010009  slti        $at, $t0, 0x9
    ctx->pc = 0x234c58u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x234c5c: 0x1420002c  bnez        $at, . + 4 + (0x2C << 2)
    ctx->pc = 0x234C5Cu;
    {
        const bool branch_taken_0x234c5c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x234C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234C5Cu;
        // 0x234c60: 0x2505fff8  addiu       $a1, $t0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234c5c) {
            ctx->pc = 0x234D10u;
            goto label_234d10;
        }
    }
    ctx->pc = 0x234C64u;
    // 0x234c64: 0x100082a  slt         $at, $t0, $zero
    ctx->pc = 0x234c64u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x234c68: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x234c68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234c6c: 0x1420008e  bnez        $at, . + 4 + (0x8E << 2)
    ctx->pc = 0x234C6Cu;
    {
        const bool branch_taken_0x234c6c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x234C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234C6Cu;
        // 0x234c70: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234c6c) {
            ctx->pc = 0x234EA8u;
            goto label_234ea8;
        }
    }
    ctx->pc = 0x234C74u;
    // 0x234c74: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x234c74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x234c78: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x234c78u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x234c7c: 0x101082a  slt         $at, $t0, $at
    ctx->pc = 0x234c7cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x234c80: 0x10200089  beqz        $at, . + 4 + (0x89 << 2)
    ctx->pc = 0x234C80u;
    {
        const bool branch_taken_0x234c80 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x234c80) {
            ctx->pc = 0x234EA8u;
            goto label_234ea8;
        }
    }
    ctx->pc = 0x234C88u;
    // 0x234c88: 0x10000087  b           . + 4 + (0x87 << 2)
    ctx->pc = 0x234C88u;
    {
        const bool branch_taken_0x234c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234C88u;
        // 0x234c8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234c88) {
            ctx->pc = 0x234EA8u;
            goto label_234ea8;
        }
    }
    ctx->pc = 0x234C90u;
label_234c90:
    // 0x234c90: 0x1021024  and         $v0, $t0, $v0
    ctx->pc = 0x234c90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & GPR_U64(ctx, 2));
    // 0x234c94: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x234C94u;
    {
        const bool branch_taken_0x234c94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x234C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234C94u;
        // 0x234c98: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234c94) {
            ctx->pc = 0x234CA8u;
            goto label_234ca8;
        }
    }
    ctx->pc = 0x234C9Cu;
    // 0x234c9c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x234C9Cu;
    {
        const bool branch_taken_0x234c9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x234c9c) {
            ctx->pc = 0x234CA8u;
            goto label_234ca8;
        }
    }
    ctx->pc = 0x234CA4u;
    // 0x234ca4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x234ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_234ca8:
    // 0x234ca8: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x234CA8u;
    {
        const bool branch_taken_0x234ca8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x234ca8) {
            ctx->pc = 0x234CB4u;
            goto label_234cb4;
        }
    }
    ctx->pc = 0x234CB0u;
    // 0x234cb0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x234cb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_234cb4:
    // 0x234cb4: 0x10c00016  beqz        $a2, . + 4 + (0x16 << 2)
    ctx->pc = 0x234CB4u;
    {
        const bool branch_taken_0x234cb4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x234cb4) {
            ctx->pc = 0x234D10u;
            goto label_234d10;
        }
    }
    ctx->pc = 0x234CBCu;
    // 0x234cbc: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x234cbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_234cc0:
    // 0x234cc0: 0x84c40002  lh          $a0, 0x2($a2)
    ctx->pc = 0x234cc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x234cc4: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x234cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x234cc8: 0x65102a  slt         $v0, $v1, $a1
    ctx->pc = 0x234cc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x234ccc: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x234cccu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x234cd0: 0x84c40012  lh          $a0, 0x12($a2)
    ctx->pc = 0x234cd0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 18)));
    // 0x234cd4: 0xa4c40010  sh          $a0, 0x10($a2)
    ctx->pc = 0x234cd4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x234cd8: 0x84c40022  lh          $a0, 0x22($a2)
    ctx->pc = 0x234cd8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 34)));
    // 0x234cdc: 0xa4c40020  sh          $a0, 0x20($a2)
    ctx->pc = 0x234cdcu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 32), (uint16_t)GPR_U32(ctx, 4));
    // 0x234ce0: 0x84c40032  lh          $a0, 0x32($a2)
    ctx->pc = 0x234ce0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 50)));
    // 0x234ce4: 0xa4c40030  sh          $a0, 0x30($a2)
    ctx->pc = 0x234ce4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 48), (uint16_t)GPR_U32(ctx, 4));
    // 0x234ce8: 0x84c40042  lh          $a0, 0x42($a2)
    ctx->pc = 0x234ce8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 66)));
    // 0x234cec: 0xa4c40040  sh          $a0, 0x40($a2)
    ctx->pc = 0x234cecu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 64), (uint16_t)GPR_U32(ctx, 4));
    // 0x234cf0: 0x84c40052  lh          $a0, 0x52($a2)
    ctx->pc = 0x234cf0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 82)));
    // 0x234cf4: 0xa4c40050  sh          $a0, 0x50($a2)
    ctx->pc = 0x234cf4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 80), (uint16_t)GPR_U32(ctx, 4));
    // 0x234cf8: 0x84c40062  lh          $a0, 0x62($a2)
    ctx->pc = 0x234cf8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 98)));
    // 0x234cfc: 0xa4c40060  sh          $a0, 0x60($a2)
    ctx->pc = 0x234cfcu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 96), (uint16_t)GPR_U32(ctx, 4));
    // 0x234d00: 0x84c40072  lh          $a0, 0x72($a2)
    ctx->pc = 0x234d00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 114)));
    // 0x234d04: 0xa4c40070  sh          $a0, 0x70($a2)
    ctx->pc = 0x234d04u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 112), (uint16_t)GPR_U32(ctx, 4));
    // 0x234d08: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x234D08u;
    {
        const bool branch_taken_0x234d08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x234D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234D08u;
        // 0x234d0c: 0x24c60080  addiu       $a2, $a2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234d08) {
            ctx->pc = 0x234CC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_234cc0;
        }
    }
    ctx->pc = 0x234D10u;
label_234d10:
    // 0x234d10: 0x68082a  slt         $at, $v1, $t0
    ctx->pc = 0x234d10u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x234d14: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x234D14u;
    {
        const bool branch_taken_0x234d14 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x234d14) {
            ctx->pc = 0x234D40u;
            goto label_234d40;
        }
    }
    ctx->pc = 0x234D1Cu;
    // 0x234d1c: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x234d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x234d20: 0xe22821  addu        $a1, $a3, $v0
    ctx->pc = 0x234d20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_234d24:
    // 0x234d24: 0x84a40002  lh          $a0, 0x2($a1)
    ctx->pc = 0x234d24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x234d28: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x234d28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x234d2c: 0x68102a  slt         $v0, $v1, $t0
    ctx->pc = 0x234d2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x234d30: 0xa4a40000  sh          $a0, 0x0($a1)
    ctx->pc = 0x234d30u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x234d34: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x234d34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x234d38: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x234D38u;
    {
        const bool branch_taken_0x234d38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x234d38) {
            ctx->pc = 0x234D24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_234d24;
        }
    }
    ctx->pc = 0x234D40u;
label_234d40:
    // 0x234d40: 0x3c028402  lui         $v0, 0x8402
    ctx->pc = 0x234d40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33794 << 16));
    // 0x234d44: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x234D44u;
    SET_GPR_U32(ctx, 31, 0x234D4Cu);
    ctx->pc = 0x234D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234D44u;
    // 0x234d48: 0x34448400  ori         $a0, $v0, 0x8400 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33792);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x234D44u, 0x234D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234D4Cu;
label_234d4c:
    // 0x234d4c: 0x100000ad  b           . + 4 + (0xAD << 2)
    ctx->pc = 0x234D4Cu;
    {
        const bool branch_taken_0x234d4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234D4Cu;
        // 0x234d50: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234d4c) {
            ctx->pc = 0x235004u;
            goto label_235004;
        }
    }
    ctx->pc = 0x234D54u;
label_234d54:
    // 0x234d54: 0x50800058  beql        $a0, $zero, . + 4 + (0x58 << 2)
    ctx->pc = 0x234D54u;
    {
        const bool branch_taken_0x234d54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x234d54) {
            ctx->pc = 0x234D58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x234D54u;
            // 0x234d58: 0x8082a  slt         $at, $zero, $t0 (Delay Slot)
            SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x234EB8u;
            goto label_234eb8;
        }
    }
    ctx->pc = 0x234D5Cu;
label_234d5c:
    // 0x234d5c: 0x3c028400  lui         $v0, 0x8400
    ctx->pc = 0x234d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
label_234d60:
    // 0x234d60: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x234D60u;
    SET_GPR_U32(ctx, 31, 0x234D68u);
    ctx->pc = 0x234D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234D60u;
    // 0x234d64: 0x34448401  ori         $a0, $v0, 0x8401 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33793);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x234D60u, 0x234D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234D68u;
label_234d68:
    // 0x234d68: 0x100000a6  b           . + 4 + (0xA6 << 2)
    ctx->pc = 0x234D68u;
    {
        const bool branch_taken_0x234d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234D68u;
        // 0x234d6c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234d68) {
            ctx->pc = 0x235004u;
            goto label_235004;
        }
    }
    ctx->pc = 0x234D70u;
label_234d70:
    // 0x234d70: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x234d70u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x234d74: 0x2529df80  addiu       $t1, $t1, -0x2080
    ctx->pc = 0x234d74u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294958976));
    // 0x234d78: 0x12a4821  addu        $t1, $t1, $t2
    ctx->pc = 0x234d78u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x234d7c: 0x8d290000  lw          $t1, 0x0($t1)
    ctx->pc = 0x234d7cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x234d80: 0x5128003b  beql        $t1, $t0, . + 4 + (0x3B << 2)
    ctx->pc = 0x234D80u;
    {
        const bool branch_taken_0x234d80 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 8));
        if (branch_taken_0x234d80) {
            ctx->pc = 0x234D84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x234D80u;
            // 0x234d84: 0x31900  sll         $v1, $v1, 4 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x234E70u;
            goto label_234e70;
        }
    }
    ctx->pc = 0x234D88u;
    // 0x234d88: 0x24080040  addiu       $t0, $zero, 0x40
    ctx->pc = 0x234d88u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x234d8c: 0x5128002c  beql        $t1, $t0, . + 4 + (0x2C << 2)
    ctx->pc = 0x234D8Cu;
    {
        const bool branch_taken_0x234d8c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 8));
        if (branch_taken_0x234d8c) {
            ctx->pc = 0x234D90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x234D8Cu;
            // 0x234d90: 0x31900  sll         $v1, $v1, 4 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x234E40u;
            goto label_234e40;
        }
    }
    ctx->pc = 0x234D94u;
    // 0x234d94: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x234d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x234d98: 0x11220017  beq         $t1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x234D98u;
    {
        const bool branch_taken_0x234d98 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        if (branch_taken_0x234d98) {
            ctx->pc = 0x234DF8u;
            goto label_234df8;
        }
    }
    ctx->pc = 0x234DA0u;
    // 0x234da0: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x234da0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x234da4: 0x11220003  beq         $t1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x234DA4u;
    {
        const bool branch_taken_0x234da4 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        if (branch_taken_0x234da4) {
            ctx->pc = 0x234DB4u;
            goto label_234db4;
        }
    }
    ctx->pc = 0x234DACu;
    // 0x234dac: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x234DACu;
    {
        const bool branch_taken_0x234dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234DACu;
        // 0x234db0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234dac) {
            ctx->pc = 0x234EA0u;
            goto label_234ea0;
        }
    }
    ctx->pc = 0x234DB4u;
label_234db4:
    // 0x234db4: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x234db4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x234db8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x234db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x234dbc: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x234dbcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x234dc0: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x234dc0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x234dc4: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x234dc4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x234dc8: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x234DC8u;
    {
        const bool branch_taken_0x234dc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x234dc8) {
            ctx->pc = 0x234DCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x234DC8u;
            // 0x234dcc: 0xa0860000  sb          $a2, 0x0($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x234DD0u;
            goto label_234dd0;
        }
    }
    ctx->pc = 0x234DD0u;
label_234dd0:
    // 0x234dd0: 0x80880000  lb          $t0, 0x0($a0)
    ctx->pc = 0x234dd0u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x234dd4: 0x81100  sll         $v0, $t0, 4
    ctx->pc = 0x234dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
    // 0x234dd8: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x234dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x234ddc: 0x8042000c  lb          $v0, 0xC($v0)
    ctx->pc = 0x234ddcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x234de0: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x234DE0u;
    {
        const bool branch_taken_0x234de0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x234de0) {
            ctx->pc = 0x234DB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_234db4;
        }
    }
    ctx->pc = 0x234DE8u;
    // 0x234de8: 0x14680075  bne         $v1, $t0, . + 4 + (0x75 << 2)
    ctx->pc = 0x234DE8u;
    {
        const bool branch_taken_0x234de8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 8));
        if (branch_taken_0x234de8) {
            ctx->pc = 0x234FC0u;
            goto label_234fc0;
        }
    }
    ctx->pc = 0x234DF0u;
label_234df0:
    // 0x234df0: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x234DF0u;
    {
        const bool branch_taken_0x234df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234DF0u;
        // 0x234df4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234df0) {
            ctx->pc = 0x235004u;
            goto label_235004;
        }
    }
    ctx->pc = 0x234DF8u;
label_234df8:
    // 0x234df8: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x234df8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x234dfc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x234dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x234e00: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x234e00u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x234e04: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x234e04u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x234e08: 0xc2082a  slt         $at, $a2, $v0
    ctx->pc = 0x234e08u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x234e0c: 0x54200002  bnel        $at, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x234E0Cu;
    {
        const bool branch_taken_0x234e0c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x234e0c) {
            ctx->pc = 0x234E10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x234E0Cu;
            // 0x234e10: 0xa0850000  sb          $a1, 0x0($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x234E18u;
            goto label_234e18;
        }
    }
    ctx->pc = 0x234E14u;
    // 0x234e14: 0x0  nop
    ctx->pc = 0x234e14u;
    // NOP
label_234e18:
    // 0x234e18: 0x80880000  lb          $t0, 0x0($a0)
    ctx->pc = 0x234e18u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x234e1c: 0x81100  sll         $v0, $t0, 4
    ctx->pc = 0x234e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
    // 0x234e20: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x234e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x234e24: 0x8042000c  lb          $v0, 0xC($v0)
    ctx->pc = 0x234e24u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x234e28: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x234E28u;
    {
        const bool branch_taken_0x234e28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x234e28) {
            ctx->pc = 0x234DF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_234df8;
        }
    }
    ctx->pc = 0x234E30u;
    // 0x234e30: 0x14680069  bne         $v1, $t0, . + 4 + (0x69 << 2)
    ctx->pc = 0x234E30u;
    {
        const bool branch_taken_0x234e30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 8));
        if (branch_taken_0x234e30) {
            ctx->pc = 0x234FD8u;
            goto label_234fd8;
        }
    }
    ctx->pc = 0x234E38u;
label_234e38:
    // 0x234e38: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x234E38u;
    {
        const bool branch_taken_0x234e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234E38u;
        // 0x234e3c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234e38) {
            ctx->pc = 0x235004u;
            goto label_235004;
        }
    }
    ctx->pc = 0x234E40u;
label_234e40:
    // 0x234e40: 0x673021  addu        $a2, $v1, $a3
    ctx->pc = 0x234e40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x234e44: 0x84c40002  lh          $a0, 0x2($a2)
    ctx->pc = 0x234e44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x234e48: 0x84c30004  lh          $v1, 0x4($a2)
    ctx->pc = 0x234e48u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x234e4c: 0x14830067  bne         $a0, $v1, . + 4 + (0x67 << 2)
    ctx->pc = 0x234E4Cu;
    {
        const bool branch_taken_0x234e4c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x234E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234E4Cu;
        // 0x234e50: 0x24c50002  addiu       $a1, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234e4c) {
            ctx->pc = 0x234FECu;
            goto label_234fec;
        }
    }
    ctx->pc = 0x234E54u;
    // 0x234e54: 0x80c3000d  lb          $v1, 0xD($a2)
    ctx->pc = 0x234e54u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 13)));
    // 0x234e58: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x234E58u;
    {
        const bool branch_taken_0x234e58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x234e58) {
            ctx->pc = 0x234E68u;
            goto label_234e68;
        }
    }
    ctx->pc = 0x234E60u;
    // 0x234e60: 0x84c20008  lh          $v0, 0x8($a2)
    ctx->pc = 0x234e60u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x234e64: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x234e64u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
label_234e68:
    // 0x234e68: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x234E68u;
    {
        const bool branch_taken_0x234e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234E68u;
        // 0x234e6c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234e68) {
            ctx->pc = 0x235004u;
            goto label_235004;
        }
    }
    ctx->pc = 0x234E70u;
label_234e70:
    // 0x234e70: 0x673021  addu        $a2, $v1, $a3
    ctx->pc = 0x234e70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x234e74: 0x84c40002  lh          $a0, 0x2($a2)
    ctx->pc = 0x234e74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x234e78: 0x84c30008  lh          $v1, 0x8($a2)
    ctx->pc = 0x234e78u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x234e7c: 0x1483005e  bne         $a0, $v1, . + 4 + (0x5E << 2)
    ctx->pc = 0x234E7Cu;
    {
        const bool branch_taken_0x234e7c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x234E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234E7Cu;
        // 0x234e80: 0x24c50002  addiu       $a1, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234e7c) {
            ctx->pc = 0x234FF8u;
            goto label_234ff8;
        }
    }
    ctx->pc = 0x234E84u;
    // 0x234e84: 0x80c3000d  lb          $v1, 0xD($a2)
    ctx->pc = 0x234e84u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 13)));
    // 0x234e88: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x234E88u;
    {
        const bool branch_taken_0x234e88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x234e88) {
            ctx->pc = 0x234E98u;
            goto label_234e98;
        }
    }
    ctx->pc = 0x234E90u;
    // 0x234e90: 0x84c20004  lh          $v0, 0x4($a2)
    ctx->pc = 0x234e90u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x234e94: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x234e94u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
label_234e98:
    // 0x234e98: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x234E98u;
    {
        const bool branch_taken_0x234e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234E98u;
        // 0x234e9c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234e98) {
            ctx->pc = 0x235004u;
            goto label_235004;
        }
    }
    ctx->pc = 0x234EA0u;
label_234ea0:
    // 0x234ea0: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x234EA0u;
    {
        const bool branch_taken_0x234ea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234EA0u;
        // 0x234ea4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234ea0) {
            ctx->pc = 0x235008u;
            goto label_235008;
        }
    }
    ctx->pc = 0x234EA8u;
label_234ea8:
    // 0x234ea8: 0x1080ff82  beqz        $a0, . + 4 + (-0x7E << 2)
    ctx->pc = 0x234EA8u;
    {
        const bool branch_taken_0x234ea8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x234ea8) {
            ctx->pc = 0x234CB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_234cb4;
        }
    }
    ctx->pc = 0x234EB0u;
    // 0x234eb0: 0x1000ff77  b           . + 4 + (-0x89 << 2)
    ctx->pc = 0x234EB0u;
    {
        const bool branch_taken_0x234eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234EB0u;
        // 0x234eb4: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234eb0) {
            ctx->pc = 0x234C90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_234c90;
        }
    }
    ctx->pc = 0x234EB8u;
label_234eb8:
    // 0x234eb8: 0x1020ffa8  beqz        $at, . + 4 + (-0x58 << 2)
    ctx->pc = 0x234EB8u;
    {
        const bool branch_taken_0x234eb8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x234EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234EB8u;
        // 0x234ebc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234eb8) {
            ctx->pc = 0x234D5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_234d5c;
        }
    }
    ctx->pc = 0x234EC0u;
    // 0x234ec0: 0x29010009  slti        $at, $t0, 0x9
    ctx->pc = 0x234ec0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x234ec4: 0x1420002c  bnez        $at, . + 4 + (0x2C << 2)
    ctx->pc = 0x234EC4u;
    {
        const bool branch_taken_0x234ec4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x234EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234EC4u;
        // 0x234ec8: 0x2504fff8  addiu       $a0, $t0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234ec4) {
            ctx->pc = 0x234F78u;
            goto label_234f78;
        }
    }
    ctx->pc = 0x234ECCu;
    // 0x234ecc: 0x100082a  slt         $at, $t0, $zero
    ctx->pc = 0x234eccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x234ed0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x234ed0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234ed4: 0x14200036  bnez        $at, . + 4 + (0x36 << 2)
    ctx->pc = 0x234ED4u;
    {
        const bool branch_taken_0x234ed4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x234ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234ED4u;
        // 0x234ed8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234ed4) {
            ctx->pc = 0x234FB0u;
            goto label_234fb0;
        }
    }
    ctx->pc = 0x234EDCu;
    // 0x234edc: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x234edcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x234ee0: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x234ee0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x234ee4: 0x101082a  slt         $at, $t0, $at
    ctx->pc = 0x234ee4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x234ee8: 0x10200031  beqz        $at, . + 4 + (0x31 << 2)
    ctx->pc = 0x234EE8u;
    {
        const bool branch_taken_0x234ee8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x234ee8) {
            ctx->pc = 0x234FB0u;
            goto label_234fb0;
        }
    }
    ctx->pc = 0x234EF0u;
    // 0x234ef0: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x234EF0u;
    {
        const bool branch_taken_0x234ef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234EF0u;
        // 0x234ef4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234ef0) {
            ctx->pc = 0x234FB0u;
            goto label_234fb0;
        }
    }
    ctx->pc = 0x234EF8u;
label_234ef8:
    // 0x234ef8: 0x1021024  and         $v0, $t0, $v0
    ctx->pc = 0x234ef8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & GPR_U64(ctx, 2));
    // 0x234efc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x234EFCu;
    {
        const bool branch_taken_0x234efc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x234F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234EFCu;
        // 0x234f00: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234efc) {
            ctx->pc = 0x234F10u;
            goto label_234f10;
        }
    }
    ctx->pc = 0x234F04u;
    // 0x234f04: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x234F04u;
    {
        const bool branch_taken_0x234f04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x234f04) {
            ctx->pc = 0x234F10u;
            goto label_234f10;
        }
    }
    ctx->pc = 0x234F0Cu;
    // 0x234f0c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x234f0cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_234f10:
    // 0x234f10: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x234F10u;
    {
        const bool branch_taken_0x234f10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x234f10) {
            ctx->pc = 0x234F1Cu;
            goto label_234f1c;
        }
    }
    ctx->pc = 0x234F18u;
    // 0x234f18: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x234f18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_234f1c:
    // 0x234f1c: 0x10c00016  beqz        $a2, . + 4 + (0x16 << 2)
    ctx->pc = 0x234F1Cu;
    {
        const bool branch_taken_0x234f1c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x234f1c) {
            ctx->pc = 0x234F78u;
            goto label_234f78;
        }
    }
    ctx->pc = 0x234F24u;
    // 0x234f24: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x234f24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_234f28:
    // 0x234f28: 0x84c30000  lh          $v1, 0x0($a2)
    ctx->pc = 0x234f28u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x234f2c: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x234f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x234f30: 0xa4102a  slt         $v0, $a1, $a0
    ctx->pc = 0x234f30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x234f34: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x234f34u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x234f38: 0x84c30010  lh          $v1, 0x10($a2)
    ctx->pc = 0x234f38u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x234f3c: 0xa4c30012  sh          $v1, 0x12($a2)
    ctx->pc = 0x234f3cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 18), (uint16_t)GPR_U32(ctx, 3));
    // 0x234f40: 0x84c30020  lh          $v1, 0x20($a2)
    ctx->pc = 0x234f40u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x234f44: 0xa4c30022  sh          $v1, 0x22($a2)
    ctx->pc = 0x234f44u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 34), (uint16_t)GPR_U32(ctx, 3));
    // 0x234f48: 0x84c30030  lh          $v1, 0x30($a2)
    ctx->pc = 0x234f48u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 48)));
    // 0x234f4c: 0xa4c30032  sh          $v1, 0x32($a2)
    ctx->pc = 0x234f4cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 50), (uint16_t)GPR_U32(ctx, 3));
    // 0x234f50: 0x84c30040  lh          $v1, 0x40($a2)
    ctx->pc = 0x234f50u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 64)));
    // 0x234f54: 0xa4c30042  sh          $v1, 0x42($a2)
    ctx->pc = 0x234f54u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 66), (uint16_t)GPR_U32(ctx, 3));
    // 0x234f58: 0x84c30050  lh          $v1, 0x50($a2)
    ctx->pc = 0x234f58u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 80)));
    // 0x234f5c: 0xa4c30052  sh          $v1, 0x52($a2)
    ctx->pc = 0x234f5cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 82), (uint16_t)GPR_U32(ctx, 3));
    // 0x234f60: 0x84c30060  lh          $v1, 0x60($a2)
    ctx->pc = 0x234f60u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 96)));
    // 0x234f64: 0xa4c30062  sh          $v1, 0x62($a2)
    ctx->pc = 0x234f64u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 98), (uint16_t)GPR_U32(ctx, 3));
    // 0x234f68: 0x84c30070  lh          $v1, 0x70($a2)
    ctx->pc = 0x234f68u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 112)));
    // 0x234f6c: 0xa4c30072  sh          $v1, 0x72($a2)
    ctx->pc = 0x234f6cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 114), (uint16_t)GPR_U32(ctx, 3));
    // 0x234f70: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x234F70u;
    {
        const bool branch_taken_0x234f70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x234F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234F70u;
        // 0x234f74: 0x24c60080  addiu       $a2, $a2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234f70) {
            ctx->pc = 0x234F28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_234f28;
        }
    }
    ctx->pc = 0x234F78u;
label_234f78:
    // 0x234f78: 0xa8082a  slt         $at, $a1, $t0
    ctx->pc = 0x234f78u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x234f7c: 0x1020ff77  beqz        $at, . + 4 + (-0x89 << 2)
    ctx->pc = 0x234F7Cu;
    {
        const bool branch_taken_0x234f7c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x234f7c) {
            ctx->pc = 0x234D5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_234d5c;
        }
    }
    ctx->pc = 0x234F84u;
    // 0x234f84: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x234f84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x234f88: 0xe22021  addu        $a0, $a3, $v0
    ctx->pc = 0x234f88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_234f8c:
    // 0x234f8c: 0x84830000  lh          $v1, 0x0($a0)
    ctx->pc = 0x234f8cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x234f90: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x234f90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x234f94: 0xa8102a  slt         $v0, $a1, $t0
    ctx->pc = 0x234f94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x234f98: 0xa4830002  sh          $v1, 0x2($a0)
    ctx->pc = 0x234f98u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x234f9c: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x234f9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x234fa0: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x234FA0u;
    {
        const bool branch_taken_0x234fa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x234fa0) {
            ctx->pc = 0x234F8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_234f8c;
        }
    }
    ctx->pc = 0x234FA8u;
    // 0x234fa8: 0x1000ff6d  b           . + 4 + (-0x93 << 2)
    ctx->pc = 0x234FA8u;
    {
        const bool branch_taken_0x234fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234FA8u;
        // 0x234fac: 0x3c028400  lui         $v0, 0x8400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234fa8) {
            ctx->pc = 0x234D60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_234d60;
        }
    }
    ctx->pc = 0x234FB0u;
label_234fb0:
    // 0x234fb0: 0x1040ffda  beqz        $v0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x234FB0u;
    {
        const bool branch_taken_0x234fb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x234fb0) {
            ctx->pc = 0x234F1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_234f1c;
        }
    }
    ctx->pc = 0x234FB8u;
    // 0x234fb8: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x234FB8u;
    {
        const bool branch_taken_0x234fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234FB8u;
        // 0x234fbc: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234fb8) {
            ctx->pc = 0x234EF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_234ef8;
        }
    }
    ctx->pc = 0x234FC0u;
label_234fc0:
    // 0x234fc0: 0x3c028400  lui         $v0, 0x8400
    ctx->pc = 0x234fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
    // 0x234fc4: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x234FC4u;
    SET_GPR_U32(ctx, 31, 0x234FCCu);
    ctx->pc = 0x234FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234FC4u;
    // 0x234fc8: 0x3444f802  ori         $a0, $v0, 0xF802 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63490);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x234FC4u, 0x234FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234FCCu;
label_234fcc:
    // 0x234fcc: 0x1000ff88  b           . + 4 + (-0x78 << 2)
    ctx->pc = 0x234FCCu;
    {
        const bool branch_taken_0x234fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x234fcc) {
            ctx->pc = 0x234DF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_234df0;
        }
    }
    ctx->pc = 0x234FD4u;
    // 0x234fd4: 0x0  nop
    ctx->pc = 0x234fd4u;
    // NOP
label_234fd8:
    // 0x234fd8: 0x3c028400  lui         $v0, 0x8400
    ctx->pc = 0x234fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
    // 0x234fdc: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x234FDCu;
    SET_GPR_U32(ctx, 31, 0x234FE4u);
    ctx->pc = 0x234FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234FDCu;
    // 0x234fe0: 0x3444f802  ori         $a0, $v0, 0xF802 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63490);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x234FDCu, 0x234FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234FE4u;
label_234fe4:
    // 0x234fe4: 0x1000ff94  b           . + 4 + (-0x6C << 2)
    ctx->pc = 0x234FE4u;
    {
        const bool branch_taken_0x234fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x234fe4) {
            ctx->pc = 0x234E38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_234e38;
        }
    }
    ctx->pc = 0x234FECu;
label_234fec:
    // 0x234fec: 0x2482ffff  addiu       $v0, $a0, -0x1
    ctx->pc = 0x234fecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x234ff0: 0x1000ff9d  b           . + 4 + (-0x63 << 2)
    ctx->pc = 0x234FF0u;
    {
        const bool branch_taken_0x234ff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234FF0u;
        // 0x234ff4: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234ff0) {
            ctx->pc = 0x234E68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_234e68;
        }
    }
    ctx->pc = 0x234FF8u;
label_234ff8:
    // 0x234ff8: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x234ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x234ffc: 0x1000ffa6  b           . + 4 + (-0x5A << 2)
    ctx->pc = 0x234FFCu;
    {
        const bool branch_taken_0x234ffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234FFCu;
        // 0x235000: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234ffc) {
            ctx->pc = 0x234E98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_234e98;
        }
    }
    ctx->pc = 0x235004u;
label_235004:
    // 0x235004: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x235004u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_235008:
    // 0x235008: 0x3e00008  jr          $ra
    ctx->pc = 0x235008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23500Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235008u;
        // 0x23500c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x235010u;
}

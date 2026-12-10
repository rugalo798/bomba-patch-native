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

// Function: sub_00211D10
// Address: 0x211d10 - 0x212410
void sub_00211D10_0x211d10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00211D10_0x211d10");
#endif

    switch (ctx->pc) {
        case 0x211d5cu: goto label_211d5c;
        case 0x211d74u: goto label_211d74;
        case 0x211d94u: goto label_211d94;
        case 0x211da8u: goto label_211da8;
        case 0x211dccu: goto label_211dcc;
        case 0x211de0u: goto label_211de0;
        case 0x211df8u: goto label_211df8;
        case 0x211e00u: goto label_211e00;
        case 0x211e3cu: goto label_211e3c;
        case 0x211e94u: goto label_211e94;
        case 0x211eacu: goto label_211eac;
        case 0x211eccu: goto label_211ecc;
        case 0x211ee0u: goto label_211ee0;
        case 0x211ef8u: goto label_211ef8;
        case 0x211f00u: goto label_211f00;
        case 0x211f30u: goto label_211f30;
        case 0x211f54u: goto label_211f54;
        case 0x211f6cu: goto label_211f6c;
        case 0x211f88u: goto label_211f88;
        case 0x211fc4u: goto label_211fc4;
        case 0x211fecu: goto label_211fec;
        case 0x211ffcu: goto label_211ffc;
        case 0x212010u: goto label_212010;
        case 0x212018u: goto label_212018;
        case 0x212020u: goto label_212020;
        case 0x21203cu: goto label_21203c;
        case 0x212060u: goto label_212060;
        case 0x212088u: goto label_212088;
        case 0x212090u: goto label_212090;
        case 0x21210cu: goto label_21210c;
        case 0x21211cu: goto label_21211c;
        case 0x212124u: goto label_212124;
        case 0x212130u: goto label_212130;
        case 0x212140u: goto label_212140;
        case 0x2121a8u: goto label_2121a8;
        case 0x2121acu: goto label_2121ac;
        case 0x2121c4u: goto label_2121c4;
        case 0x2121e4u: goto label_2121e4;
        case 0x2121f8u: goto label_2121f8;
        case 0x21225cu: goto label_21225c;
        case 0x21226cu: goto label_21226c;
        case 0x212294u: goto label_212294;
        case 0x2122b8u: goto label_2122b8;
        case 0x2122d0u: goto label_2122d0;
        case 0x2122ecu: goto label_2122ec;
        case 0x212318u: goto label_212318;
        case 0x212340u: goto label_212340;
        case 0x212354u: goto label_212354;
        case 0x212370u: goto label_212370;
        case 0x2123a0u: goto label_2123a0;
        case 0x2123a8u: goto label_2123a8;
        case 0x2123bcu: goto label_2123bc;
        case 0x2123ccu: goto label_2123cc;
        case 0x2120e0u: goto label_2120e0;
        default: break;
    }

    ctx->pc = 0x211d10u;

    // 0x211d10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x211d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x211d14: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x211d14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x211d18: 0x8c467c04  lw          $a2, 0x7C04($v0)
    ctx->pc = 0x211d18u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x517C04u));
    // 0x211d1c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x211d1cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211d20: 0x8485000c  lh          $a1, 0xC($a0)
    ctx->pc = 0x211d20u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x211d24: 0x8483000e  lh          $v1, 0xE($a0)
    ctx->pc = 0x211d24u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x211d28: 0x6082a  slt         $at, $zero, $a2
    ctx->pc = 0x211d28u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x211d2c: 0xa7a5000c  sh          $a1, 0xC($sp)
    ctx->pc = 0x211d2cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 12), (uint16_t)GPR_U32(ctx, 5));
    // 0x211d30: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x211D30u;
    {
        const bool branch_taken_0x211d30 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x211D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211D30u;
        // 0x211d34: 0xa7a3000e  sh          $v1, 0xE($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 14), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211d30) {
            ctx->pc = 0x211D40u;
            goto label_211d40;
        }
    }
    ctx->pc = 0x211D38u;
    // 0x211d38: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x211d38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x211d3c: 0x8c497c00  lw          $t1, 0x7C00($v0)
    ctx->pc = 0x211d3cu;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x517C00u));
label_211d40:
    // 0x211d40: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x211d40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x211d44: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x211d44u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211d48: 0x8c427c00  lw          $v0, 0x7C00($v0)
    ctx->pc = 0x211d48u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517C00u));
    // 0x211d4c: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x211D4Cu;
    {
        const bool branch_taken_0x211d4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x211D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211D4Cu;
        // 0x211d50: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211d4c) {
            ctx->pc = 0x211DE0u;
            goto label_211de0;
        }
    }
    ctx->pc = 0x211D54u;
    // 0x211d54: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x211D54u;
    {
        const bool branch_taken_0x211d54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211D54u;
        // 0x211d58: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211d54) {
            ctx->pc = 0x211DE0u;
            goto label_211de0;
        }
    }
    ctx->pc = 0x211D5Cu;
label_211d5c:
    // 0x211d5c: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x211d5cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x211d60: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x211D60u;
    {
        const bool branch_taken_0x211d60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x211d60) {
            ctx->pc = 0x211DA8u;
            goto label_211da8;
        }
    }
    ctx->pc = 0x211D68u;
    // 0x211d68: 0x7082a  slt         $at, $zero, $a3
    ctx->pc = 0x211d68u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x211d6c: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x211D6Cu;
    {
        const bool branch_taken_0x211d6c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x211D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211D6Cu;
        // 0x211d70: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211d6c) {
            ctx->pc = 0x211DA8u;
            goto label_211da8;
        }
    }
    ctx->pc = 0x211D74u;
label_211d74:
    // 0x211d74: 0x85220002  lh          $v0, 0x2($t1)
    ctx->pc = 0x211d74u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 2)));
    // 0x211d78: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x211D78u;
    {
        const bool branch_taken_0x211d78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x211d78) {
            ctx->pc = 0x211D94u;
            goto label_211d94;
        }
    }
    ctx->pc = 0x211D80u;
    // 0x211d80: 0x85220000  lh          $v0, 0x0($t1)
    ctx->pc = 0x211d80u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x211d84: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x211D84u;
    {
        const bool branch_taken_0x211d84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x211d84) {
            ctx->pc = 0x211D94u;
            goto label_211d94;
        }
    }
    ctx->pc = 0x211D8Cu;
    // 0x211d8c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x211D8Cu;
    {
        const bool branch_taken_0x211d8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211D8Cu;
        // 0x211d90: 0x120402d  daddu       $t0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211d8c) {
            ctx->pc = 0x211DA8u;
            goto label_211da8;
        }
    }
    ctx->pc = 0x211D94u;
label_211d94:
    // 0x211d94: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x211d94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x211d98: 0xc7102a  slt         $v0, $a2, $a3
    ctx->pc = 0x211d98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x211d9c: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x211D9Cu;
    {
        const bool branch_taken_0x211d9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x211DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211D9Cu;
        // 0x211da0: 0x25290010  addiu       $t1, $t1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211d9c) {
            ctx->pc = 0x211D74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211d74;
        }
    }
    ctx->pc = 0x211DA4u;
    // 0x211da4: 0x0  nop
    ctx->pc = 0x211da4u;
    // NOP
label_211da8:
    // 0x211da8: 0x85030004  lh          $v1, 0x4($t0)
    ctx->pc = 0x211da8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x211dac: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x211dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x211db0: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x211DB0u;
    {
        const bool branch_taken_0x211db0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x211DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211DB0u;
        // 0x211db4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211db0) {
            ctx->pc = 0x211DBCu;
            goto label_211dbc;
        }
    }
    ctx->pc = 0x211DB8u;
    // 0x211db8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x211db8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_211dbc:
    // 0x211dbc: 0x50a00003  beql        $a1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x211DBCu;
    {
        const bool branch_taken_0x211dbc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x211dbc) {
            ctx->pc = 0x211DC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x211DBCu;
            // 0x211dc0: 0x8c820010  lw          $v0, 0x10($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x211DCCu;
            goto label_211dcc;
        }
    }
    ctx->pc = 0x211DC4u;
    // 0x211dc4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x211DC4u;
    {
        const bool branch_taken_0x211dc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211DC4u;
        // 0x211dc8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211dc4) {
            ctx->pc = 0x211DD0u;
            goto label_211dd0;
        }
    }
    ctx->pc = 0x211DCCu;
label_211dcc:
    // 0x211dcc: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x211dccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_211dd0:
    // 0x211dd0: 0xac8000bc  sw          $zero, 0xBC($a0)
    ctx->pc = 0x211dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 188), GPR_U32(ctx, 0));
    // 0x211dd4: 0x2402ff82  addiu       $v0, $zero, -0x7E
    ctx->pc = 0x211dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
    // 0x211dd8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x211DD8u;
    {
        const bool branch_taken_0x211dd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211DD8u;
        // 0x211ddc: 0xac83001c  sw          $v1, 0x1C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211dd8) {
            ctx->pc = 0x211DF8u;
            goto label_211df8;
        }
    }
    ctx->pc = 0x211DE0u;
label_211de0:
    // 0x211de0: 0x87a5000c  lh          $a1, 0xC($sp)
    ctx->pc = 0x211de0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x211de4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x211de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x211de8: 0x10a2ffef  beq         $a1, $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x211DE8u;
    {
        const bool branch_taken_0x211de8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x211de8) {
            ctx->pc = 0x211DA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211da8;
        }
    }
    ctx->pc = 0x211DF0u;
    // 0x211df0: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x211DF0u;
    {
        const bool branch_taken_0x211df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211DF0u;
        // 0x211df4: 0x27a3000e  addiu       $v1, $sp, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211df0) {
            ctx->pc = 0x211D5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211d5c;
        }
    }
    ctx->pc = 0x211DF8u;
label_211df8:
    // 0x211df8: 0x3e00008  jr          $ra
    ctx->pc = 0x211DF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x211DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211DF8u;
        // 0x211dfc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x211DF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x211E00u;
label_211e00:
    // 0x211e00: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x211e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x211e04: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x211e04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x211e08: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x211e08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x211e0c: 0x27a5005c  addiu       $a1, $sp, 0x5C
    ctx->pc = 0x211e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x211e10: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x211e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x211e14: 0x27a60058  addiu       $a2, $sp, 0x58
    ctx->pc = 0x211e14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x211e18: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x211e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x211e1c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x211e1cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211e20: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x211e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x211e24: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x211e24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x211e28: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x211e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x211e2c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x211e2cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211e30: 0x3c100021  lui         $s0, 0x21
    ctx->pc = 0x211e30u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)33 << 16));
    // 0x211e34: 0xc08517c  jal         func_2145F0
    ctx->pc = 0x211E34u;
    SET_GPR_U32(ctx, 31, 0x211E3Cu);
    ctx->pc = 0x211E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211E34u;
    // 0x211e38: 0x26100320  addiu       $s0, $s0, 0x320 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2145F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2145F0u, 0x211E34u, 0x211E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211E3Cu;
label_211e3c:
    // 0x211e3c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x211e3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211e40: 0x2402ff82  addiu       $v0, $zero, -0x7E
    ctx->pc = 0x211e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
    // 0x211e44: 0x1642009b  bne         $s2, $v0, . + 4 + (0x9B << 2)
    ctx->pc = 0x211E44u;
    {
        const bool branch_taken_0x211e44 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x211e44) {
            ctx->pc = 0x2120B4u;
            goto label_2120b4;
        }
    }
    ctx->pc = 0x211E4Cu;
    // 0x211e4c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x211e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x211e50: 0x8664000c  lh          $a0, 0xC($s3)
    ctx->pc = 0x211e50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x211e54: 0x8c457c04  lw          $a1, 0x7C04($v0)
    ctx->pc = 0x211e54u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x517C04u));
    // 0x211e58: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x211e58u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211e5c: 0x8663000e  lh          $v1, 0xE($s3)
    ctx->pc = 0x211e5cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 14)));
    // 0x211e60: 0xa7a40054  sh          $a0, 0x54($sp)
    ctx->pc = 0x211e60u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 4));
    // 0x211e64: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x211e64u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x211e68: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x211E68u;
    {
        const bool branch_taken_0x211e68 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x211E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211E68u;
        // 0x211e6c: 0xa7a30056  sh          $v1, 0x56($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 86), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211e68) {
            ctx->pc = 0x211E78u;
            goto label_211e78;
        }
    }
    ctx->pc = 0x211E70u;
    // 0x211e70: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x211e70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x211e74: 0x8c487c00  lw          $t0, 0x7C00($v0)
    ctx->pc = 0x211e74u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x517C00u));
label_211e78:
    // 0x211e78: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x211e78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x211e7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x211e7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211e80: 0x8c427c00  lw          $v0, 0x7C00($v0)
    ctx->pc = 0x211e80u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517C00u));
    // 0x211e84: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x211E84u;
    {
        const bool branch_taken_0x211e84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x211E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211E84u;
        // 0x211e88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211e84) {
            ctx->pc = 0x211F54u;
            goto label_211f54;
        }
    }
    ctx->pc = 0x211E8Cu;
    // 0x211e8c: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x211E8Cu;
    {
        const bool branch_taken_0x211e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211E8Cu;
        // 0x211e90: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211e8c) {
            ctx->pc = 0x211F54u;
            goto label_211f54;
        }
    }
    ctx->pc = 0x211E94u;
label_211e94:
    // 0x211e94: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x211e94u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x211e98: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x211E98u;
    {
        const bool branch_taken_0x211e98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x211e98) {
            ctx->pc = 0x211EE0u;
            goto label_211ee0;
        }
    }
    ctx->pc = 0x211EA0u;
    // 0x211ea0: 0x6082a  slt         $at, $zero, $a2
    ctx->pc = 0x211ea0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x211ea4: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x211EA4u;
    {
        const bool branch_taken_0x211ea4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x211EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211EA4u;
        // 0x211ea8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211ea4) {
            ctx->pc = 0x211EE0u;
            goto label_211ee0;
        }
    }
    ctx->pc = 0x211EACu;
label_211eac:
    // 0x211eac: 0x85020002  lh          $v0, 0x2($t0)
    ctx->pc = 0x211eacu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x211eb0: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x211EB0u;
    {
        const bool branch_taken_0x211eb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x211eb0) {
            ctx->pc = 0x211ECCu;
            goto label_211ecc;
        }
    }
    ctx->pc = 0x211EB8u;
    // 0x211eb8: 0x85020000  lh          $v0, 0x0($t0)
    ctx->pc = 0x211eb8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x211ebc: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x211EBCu;
    {
        const bool branch_taken_0x211ebc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x211ebc) {
            ctx->pc = 0x211ECCu;
            goto label_211ecc;
        }
    }
    ctx->pc = 0x211EC4u;
    // 0x211ec4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x211EC4u;
    {
        const bool branch_taken_0x211ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211EC4u;
        // 0x211ec8: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211ec4) {
            ctx->pc = 0x211EE0u;
            goto label_211ee0;
        }
    }
    ctx->pc = 0x211ECCu;
label_211ecc:
    // 0x211ecc: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x211eccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x211ed0: 0xe6102a  slt         $v0, $a3, $a2
    ctx->pc = 0x211ed0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x211ed4: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x211ED4u;
    {
        const bool branch_taken_0x211ed4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x211ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211ED4u;
        // 0x211ed8: 0x25080010  addiu       $t0, $t0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211ed4) {
            ctx->pc = 0x211EACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211eac;
        }
    }
    ctx->pc = 0x211EDCu;
    // 0x211edc: 0x0  nop
    ctx->pc = 0x211edcu;
    // NOP
label_211ee0:
    // 0x211ee0: 0x8fa50058  lw          $a1, 0x58($sp)
    ctx->pc = 0x211ee0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x211ee4: 0x4a00021  bltz        $a1, . + 4 + (0x21 << 2)
    ctx->pc = 0x211EE4u;
    {
        const bool branch_taken_0x211ee4 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x211EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211EE4u;
        // 0x211ee8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211ee4) {
            ctx->pc = 0x211F6Cu;
            goto label_211f6c;
        }
    }
    ctx->pc = 0x211EECu;
    // 0x211eec: 0x2403ff01  addiu       $v1, $zero, -0xFF
    ctx->pc = 0x211eecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967041));
    // 0x211ef0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x211ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x211ef4: 0xac43b910  sw          $v1, -0x46F0($v0)
    ctx->pc = 0x211ef4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x38B910u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x38B910u, _value); } while (0);
label_211ef8:
    // 0x211ef8: 0x56200049  bnel        $s1, $zero, . + 4 + (0x49 << 2)
    ctx->pc = 0x211EF8u;
    {
        const bool branch_taken_0x211ef8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x211ef8) {
            ctx->pc = 0x211EFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x211EF8u;
            // 0x211efc: 0xae710020  sw          $s1, 0x20($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x212020u;
            goto label_212020;
        }
    }
    ctx->pc = 0x211F00u;
label_211f00:
    // 0x211f00: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x211f00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x211f04: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x211f04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x211f08: 0x8c427560  lw          $v0, 0x7560($v0)
    ctx->pc = 0x211f08u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517560u));
    // 0x211f0c: 0x14430069  bne         $v0, $v1, . + 4 + (0x69 << 2)
    ctx->pc = 0x211F0Cu;
    {
        const bool branch_taken_0x211f0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x211f0c) {
            ctx->pc = 0x2120B4u;
            goto label_2120b4;
        }
    }
    ctx->pc = 0x211F14u;
    // 0x211f14: 0x8e6600a8  lw          $a2, 0xA8($s3)
    ctx->pc = 0x211f14u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 168)));
    // 0x211f18: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x211f18u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211f1c: 0x8e6400ac  lw          $a0, 0xAC($s3)
    ctx->pc = 0x211f1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 172)));
    // 0x211f20: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x211f20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x211f24: 0x10640058  beq         $v1, $a0, . + 4 + (0x58 << 2)
    ctx->pc = 0x211F24u;
    {
        const bool branch_taken_0x211f24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x211F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211F24u;
        // 0x211f28: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211f24) {
            ctx->pc = 0x212088u;
            goto label_212088;
        }
    }
    ctx->pc = 0x211F2Cu;
    // 0x211f2c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x211f2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_211f30:
    // 0x211f30: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x211f30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x211f34: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x211f34u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x211f38: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x211f38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x211f3c: 0x0  nop
    ctx->pc = 0x211f3cu;
    // NOP
    // 0x211f40: 0x0  nop
    ctx->pc = 0x211f40u;
    // NOP
    // 0x211f44: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x211F44u;
    {
        const bool branch_taken_0x211f44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x211f44) {
            ctx->pc = 0x211F30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211f30;
        }
    }
    ctx->pc = 0x211F4Cu;
    // 0x211f4c: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x211F4Cu;
    {
        const bool branch_taken_0x211f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x211f4c) {
            ctx->pc = 0x212088u;
            goto label_212088;
        }
    }
    ctx->pc = 0x211F54u;
label_211f54:
    // 0x211f54: 0x87a50054  lh          $a1, 0x54($sp)
    ctx->pc = 0x211f54u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x211f58: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x211f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x211f5c: 0x10a2ffe0  beq         $a1, $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x211F5Cu;
    {
        const bool branch_taken_0x211f5c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x211f5c) {
            ctx->pc = 0x211EE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211ee0;
        }
    }
    ctx->pc = 0x211F64u;
    // 0x211f64: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x211F64u;
    {
        const bool branch_taken_0x211f64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211F64u;
        // 0x211f68: 0x27a30056  addiu       $v1, $sp, 0x56 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 86));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211f64) {
            ctx->pc = 0x211E94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211e94;
        }
    }
    ctx->pc = 0x211F6Cu;
label_211f6c:
    // 0x211f6c: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x211f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x211f70: 0x50a2001e  beql        $a1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x211F70u;
    {
        const bool branch_taken_0x211f70 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x211f70) {
            ctx->pc = 0x211F74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x211F70u;
            // 0x211f74: 0x2404ff01  addiu       $a0, $zero, -0xFF (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967041));
            ctx->in_delay_slot = false;
            ctx->pc = 0x211FECu;
            goto label_211fec;
        }
    }
    ctx->pc = 0x211F78u;
    // 0x211f78: 0x18a00020  blez        $a1, . + 4 + (0x20 << 2)
    ctx->pc = 0x211F78u;
    {
        const bool branch_taken_0x211f78 = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x211F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211F78u;
        // 0x211f7c: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211f78) {
            ctx->pc = 0x211FFCu;
            goto label_211ffc;
        }
    }
    ctx->pc = 0x211F80u;
    // 0x211f80: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x211F80u;
    {
        const bool branch_taken_0x211f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211F80u;
        // 0x211f84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211f80) {
            ctx->pc = 0x211FFCu;
            goto label_211ffc;
        }
    }
    ctx->pc = 0x211F88u;
label_211f88:
    // 0x211f88: 0x21023  negu        $v0, $v0
    ctx->pc = 0x211f88u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x211f8c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x211f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x211f90: 0x23080  sll         $a2, $v0, 2
    ctx->pc = 0x211f90u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x211f94: 0x2463baa0  addiu       $v1, $v1, -0x4560
    ctx->pc = 0x211f94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949536));
    // 0x211f98: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x211f98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x211f9c: 0x2402ff83  addiu       $v0, $zero, -0x7D
    ctx->pc = 0x211f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967171));
    // 0x211fa0: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x211fa0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x211fa4: 0x1222001a  beq         $s1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x211FA4u;
    {
        const bool branch_taken_0x211fa4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x211fa4) {
            ctx->pc = 0x212010u;
            goto label_212010;
        }
    }
    ctx->pc = 0x211FACu;
    // 0x211fac: 0x2402ff84  addiu       $v0, $zero, -0x7C
    ctx->pc = 0x211facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967172));
    // 0x211fb0: 0x12220017  beq         $s1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x211FB0u;
    {
        const bool branch_taken_0x211fb0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x211fb0) {
            ctx->pc = 0x212010u;
            goto label_212010;
        }
    }
    ctx->pc = 0x211FB8u;
    // 0x211fb8: 0x2402ff81  addiu       $v0, $zero, -0x7F
    ctx->pc = 0x211fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
    // 0x211fbc: 0x12220014  beq         $s1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x211FBCu;
    {
        const bool branch_taken_0x211fbc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x211fbc) {
            ctx->pc = 0x212010u;
            goto label_212010;
        }
    }
    ctx->pc = 0x211FC4u;
label_211fc4:
    // 0x211fc4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x211fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x211fc8: 0x8c427560  lw          $v0, 0x7560($v0)
    ctx->pc = 0x211fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517560u));
    // 0x211fcc: 0x1440ffca  bnez        $v0, . + 4 + (-0x36 << 2)
    ctx->pc = 0x211FCCu;
    {
        const bool branch_taken_0x211fcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x211fcc) {
            ctx->pc = 0x211EF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211ef8;
        }
    }
    ctx->pc = 0x211FD4u;
    // 0x211fd4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x211fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x211fd8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x211fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x211fdc: 0xac437560  sw          $v1, 0x7560($v0)
    ctx->pc = 0x211fdcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x517560u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517560u, _value); } while (0);
    // 0x211fe0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x211fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x211fe4: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
    ctx->pc = 0x211FE4u;
    {
        const bool branch_taken_0x211fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211FE4u;
        // 0x211fe8: 0xac517564  sw          $s1, 0x7564($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 30052), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211fe4) {
            ctx->pc = 0x211EF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211ef8;
        }
    }
    ctx->pc = 0x211FECu;
label_211fec:
    // 0x211fec: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x211fecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x211ff0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x211ff0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211ff4: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x211FF4u;
    {
        const bool branch_taken_0x211ff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211FF4u;
        // 0x211ff8: 0xac64b910  sw          $a0, -0x46F0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294949136), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211ff4) {
            ctx->pc = 0x2120B8u;
            goto label_2120b8;
        }
    }
    ctx->pc = 0x211FFCu;
label_211ffc:
    // 0x211ffc: 0x28a1fff6  slti        $at, $a1, -0xA
    ctx->pc = 0x211ffcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294967286) ? 1 : 0);
    // 0x212000: 0x1020ffe1  beqz        $at, . + 4 + (-0x1F << 2)
    ctx->pc = 0x212000u;
    {
        const bool branch_taken_0x212000 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x212000) {
            ctx->pc = 0x211F88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211f88;
        }
    }
    ctx->pc = 0x212008u;
    // 0x212008: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x212008u;
    {
        const bool branch_taken_0x212008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21200Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212008u;
        // 0x21200c: 0x2402fff6  addiu       $v0, $zero, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212008) {
            ctx->pc = 0x211F88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211f88;
        }
    }
    ctx->pc = 0x212010u;
label_212010:
    // 0x212010: 0xc085234  jal         func_2148D0
    ctx->pc = 0x212010u;
    SET_GPR_U32(ctx, 31, 0x212018u);
    ctx->pc = 0x2148D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2148D0u, 0x212010u, 0x212018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212018u;
label_212018:
    // 0x212018: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x212018u;
    {
        const bool branch_taken_0x212018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x212018) {
            ctx->pc = 0x211FC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211fc4;
        }
    }
    ctx->pc = 0x212020u;
label_212020:
    // 0x212020: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x212020u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212024: 0x8e6600a8  lw          $a2, 0xA8($s3)
    ctx->pc = 0x212024u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 168)));
    // 0x212028: 0x8e6400ac  lw          $a0, 0xAC($s3)
    ctx->pc = 0x212028u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 172)));
    // 0x21202c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x21202cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x212030: 0x10640009  beq         $v1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x212030u;
    {
        const bool branch_taken_0x212030 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x212034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212030u;
        // 0x212034: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212030) {
            ctx->pc = 0x212058u;
            goto label_212058;
        }
    }
    ctx->pc = 0x212038u;
    // 0x212038: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x212038u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_21203c:
    // 0x21203c: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x21203cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x212040: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x212040u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x212044: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x212044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x212048: 0x0  nop
    ctx->pc = 0x212048u;
    // NOP
    // 0x21204c: 0x0  nop
    ctx->pc = 0x21204cu;
    // NOP
    // 0x212050: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x212050u;
    {
        const bool branch_taken_0x212050 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x212050) {
            ctx->pc = 0x21203Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21203c;
        }
    }
    ctx->pc = 0x212058u;
label_212058:
    // 0x212058: 0x10700009  beq         $v1, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x212058u;
    {
        const bool branch_taken_0x212058 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x212058) {
            ctx->pc = 0x212080u;
            goto label_212080;
        }
    }
    ctx->pc = 0x212060u;
label_212060:
    // 0x212060: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x212060u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x212064: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x212064u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x212068: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x212068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x21206c: 0x0  nop
    ctx->pc = 0x21206cu;
    // NOP
    // 0x212070: 0x0  nop
    ctx->pc = 0x212070u;
    // NOP
    // 0x212074: 0x1450fffa  bne         $v0, $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x212074u;
    {
        const bool branch_taken_0x212074 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x212074) {
            ctx->pc = 0x212060u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_212060;
        }
    }
    ctx->pc = 0x21207Cu;
    // 0x21207c: 0x0  nop
    ctx->pc = 0x21207cu;
    // NOP
label_212080:
    // 0x212080: 0x1000ff9f  b           . + 4 + (-0x61 << 2)
    ctx->pc = 0x212080u;
    {
        const bool branch_taken_0x212080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212080u;
        // 0x212084: 0xe89023  subu        $s2, $a3, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212080) {
            ctx->pc = 0x211F00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211f00;
        }
    }
    ctx->pc = 0x212088u;
label_212088:
    // 0x212088: 0x10700009  beq         $v1, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x212088u;
    {
        const bool branch_taken_0x212088 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x212088) {
            ctx->pc = 0x2120B0u;
            goto label_2120b0;
        }
    }
    ctx->pc = 0x212090u;
label_212090:
    // 0x212090: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x212090u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x212094: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x212094u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x212098: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x212098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x21209c: 0x0  nop
    ctx->pc = 0x21209cu;
    // NOP
    // 0x2120a0: 0x0  nop
    ctx->pc = 0x2120a0u;
    // NOP
    // 0x2120a4: 0x1450fffa  bne         $v0, $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2120A4u;
    {
        const bool branch_taken_0x2120a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x2120a4) {
            ctx->pc = 0x212090u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_212090;
        }
    }
    ctx->pc = 0x2120ACu;
    // 0x2120ac: 0x0  nop
    ctx->pc = 0x2120acu;
    // NOP
label_2120b0:
    // 0x2120b0: 0xe89023  subu        $s2, $a3, $t0
    ctx->pc = 0x2120b0u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
label_2120b4:
    // 0x2120b4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2120b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2120b8:
    // 0x2120b8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2120b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2120bc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2120bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2120c0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2120c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2120c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2120c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2120c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2120c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2120cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2120CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2120D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2120CCu;
        // 0x2120d0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2120CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2120D4u;
    // 0x2120d4: 0x0  nop
    ctx->pc = 0x2120d4u;
    // NOP
    // 0x2120d8: 0x0  nop
    ctx->pc = 0x2120d8u;
    // NOP
    // 0x2120dc: 0x0  nop
    ctx->pc = 0x2120dcu;
    // NOP
label_2120e0:
    // 0x2120e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2120e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2120e4: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2120e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2120e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2120e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2120ec: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x2120ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x2120f0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2120f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2120f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2120f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2120f8: 0xac407c28  sw          $zero, 0x7C28($v0)
    ctx->pc = 0x2120f8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517C28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C28u, _value); } while (0);
    // 0x2120fc: 0x8c64b910  lw          $a0, -0x46F0($v1)
    ctx->pc = 0x2120fcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x38B910u));
    // 0x212100: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x212100u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x212104: 0xc04564e  jal         func_115938
    ctx->pc = 0x212104u;
    SET_GPR_U32(ctx, 31, 0x21210Cu);
    ctx->pc = 0x212108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x212104u;
    // 0x212108: 0xac447c2c  sw          $a0, 0x7C2C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 31788), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115938u, 0x212104u, 0x21210Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21210Cu;
label_21210c:
    // 0x21210c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x21210cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x212110: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x212110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212114: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x212114u;
    {
        const bool branch_taken_0x212114 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x212118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212114u;
        // 0x212118: 0xac607c24  sw          $zero, 0x7C24($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 31780), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212114) {
            ctx->pc = 0x212124u;
            goto label_212124;
        }
    }
    ctx->pc = 0x21211Cu;
label_21211c:
    // 0x21211c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21211Cu;
    {
        const bool branch_taken_0x21211c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21211Cu;
        // 0x212120: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21211c) {
            ctx->pc = 0x212130u;
            goto label_212130;
        }
    }
    ctx->pc = 0x212124u;
label_212124:
    // 0x212124: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x212124u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x212128: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x212128u;
    {
        const bool branch_taken_0x212128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21212Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212128u;
        // 0x21212c: 0x2404ff81  addiu       $a0, $zero, -0x7F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212128) {
            ctx->pc = 0x21211Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21211c;
        }
    }
    ctx->pc = 0x212130u;
label_212130:
    // 0x212130: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x212130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x212134: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x212134u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x212138: 0x3e00008  jr          $ra
    ctx->pc = 0x212138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21213Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212138u;
        // 0x21213c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x212138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x212140u;
label_212140:
    // 0x212140: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x212140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x212144: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x212144u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x212148: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x212148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x21214c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x21214cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212150: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x212150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x212154: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x212154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x212158: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x212158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x21215c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x21215cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212160: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x212160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x212164: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x212164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x212168: 0x8485000c  lh          $a1, 0xC($a0)
    ctx->pc = 0x212168u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x21216c: 0x8483000e  lh          $v1, 0xE($a0)
    ctx->pc = 0x21216cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x212170: 0xa7a5006c  sh          $a1, 0x6C($sp)
    ctx->pc = 0x212170u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 108), (uint16_t)GPR_U32(ctx, 5));
    // 0x212174: 0x8c447c04  lw          $a0, 0x7C04($v0)
    ctx->pc = 0x212174u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x517C04u));
    // 0x212178: 0x4082a  slt         $at, $zero, $a0
    ctx->pc = 0x212178u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x21217c: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x21217Cu;
    {
        const bool branch_taken_0x21217c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x212180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21217Cu;
        // 0x212180: 0xa7a3006e  sh          $v1, 0x6E($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 110), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21217c) {
            ctx->pc = 0x21218Cu;
            goto label_21218c;
        }
    }
    ctx->pc = 0x212184u;
    // 0x212184: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x212184u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x212188: 0x8c477c00  lw          $a3, 0x7C00($v0)
    ctx->pc = 0x212188u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x517C00u));
label_21218c:
    // 0x21218c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x21218cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x212190: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x212190u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212194: 0x8c427c00  lw          $v0, 0x7C00($v0)
    ctx->pc = 0x212194u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517C00u));
    // 0x212198: 0x10400047  beqz        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x212198u;
    {
        const bool branch_taken_0x212198 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21219Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212198u;
        // 0x21219c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212198) {
            ctx->pc = 0x2122B8u;
            goto label_2122b8;
        }
    }
    ctx->pc = 0x2121A0u;
    // 0x2121a0: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x2121A0u;
    {
        const bool branch_taken_0x2121a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2121A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2121A0u;
        // 0x2121a4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2121a0) {
            ctx->pc = 0x2122B8u;
            goto label_2122b8;
        }
    }
    ctx->pc = 0x2121A8u;
label_2121a8:
    // 0x2121a8: 0x27a3006e  addiu       $v1, $sp, 0x6E
    ctx->pc = 0x2121a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 110));
label_2121ac:
    // 0x2121ac: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x2121acu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2121b0: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2121B0u;
    {
        const bool branch_taken_0x2121b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2121b0) {
            ctx->pc = 0x2121F8u;
            goto label_2121f8;
        }
    }
    ctx->pc = 0x2121B8u;
    // 0x2121b8: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x2121b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x2121bc: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x2121BCu;
    {
        const bool branch_taken_0x2121bc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2121C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2121BCu;
        // 0x2121c0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2121bc) {
            ctx->pc = 0x2121F8u;
            goto label_2121f8;
        }
    }
    ctx->pc = 0x2121C4u;
label_2121c4:
    // 0x2121c4: 0x84e20002  lh          $v0, 0x2($a3)
    ctx->pc = 0x2121c4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x2121c8: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2121C8u;
    {
        const bool branch_taken_0x2121c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2121c8) {
            ctx->pc = 0x2121E4u;
            goto label_2121e4;
        }
    }
    ctx->pc = 0x2121D0u;
    // 0x2121d0: 0x84e20000  lh          $v0, 0x0($a3)
    ctx->pc = 0x2121d0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2121d4: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2121D4u;
    {
        const bool branch_taken_0x2121d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x2121d4) {
            ctx->pc = 0x2121E4u;
            goto label_2121e4;
        }
    }
    ctx->pc = 0x2121DCu;
    // 0x2121dc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2121DCu;
    {
        const bool branch_taken_0x2121dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2121E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2121DCu;
        // 0x2121e0: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2121dc) {
            ctx->pc = 0x2121F8u;
            goto label_2121f8;
        }
    }
    ctx->pc = 0x2121E4u;
label_2121e4:
    // 0x2121e4: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2121e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2121e8: 0xc5102a  slt         $v0, $a2, $a1
    ctx->pc = 0x2121e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x2121ec: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x2121ECu;
    {
        const bool branch_taken_0x2121ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2121F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2121ECu;
        // 0x2121f0: 0x24e70010  addiu       $a3, $a3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2121ec) {
            ctx->pc = 0x2121C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2121c4;
        }
    }
    ctx->pc = 0x2121F4u;
    // 0x2121f4: 0x0  nop
    ctx->pc = 0x2121f4u;
    // NOP
label_2121f8:
    // 0x2121f8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2121f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2121fc: 0x8c42b910  lw          $v0, -0x46F0($v0)
    ctx->pc = 0x2121fcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x38B910u));
    // 0x212200: 0x4400033  bltz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x212200u;
    {
        const bool branch_taken_0x212200 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x212204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212200u;
        // 0x212204: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212200) {
            ctx->pc = 0x2122D0u;
            goto label_2122d0;
        }
    }
    ctx->pc = 0x212208u;
    // 0x212208: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x212208u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x21220c: 0x8664000e  lh          $a0, 0xE($s3)
    ctx->pc = 0x21220cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 14)));
    // 0x212210: 0x8442b916  lh          $v0, -0x46EA($v0)
    ctx->pc = 0x212210u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x38B916u));
    // 0x212214: 0x1482002e  bne         $a0, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x212214u;
    {
        const bool branch_taken_0x212214 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x212214) {
            ctx->pc = 0x2122D0u;
            goto label_2122d0;
        }
    }
    ctx->pc = 0x21221Cu;
    // 0x21221c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x21221cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x212220: 0x8663000c  lh          $v1, 0xC($s3)
    ctx->pc = 0x212220u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x212224: 0x8442b914  lh          $v0, -0x46EC($v0)
    ctx->pc = 0x212224u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x38B914u));
    // 0x212228: 0x14620029  bne         $v1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x212228u;
    {
        const bool branch_taken_0x212228 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x212228) {
            ctx->pc = 0x2122D0u;
            goto label_2122d0;
        }
    }
    ctx->pc = 0x212230u;
    // 0x212230: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x212230u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x212234: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x212234u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x212238: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x212238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x21223c: 0x24427540  addiu       $v0, $v0, 0x7540
    ctx->pc = 0x21223cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30016));
    // 0x212240: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x212240u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x212244: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x212244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x212248: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x212248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21224c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x21224cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x212250: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x212250u;
    {
        const bool branch_taken_0x212250 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x212250) {
            ctx->pc = 0x2122D0u;
            goto label_2122d0;
        }
    }
    ctx->pc = 0x212258u;
    // 0x212258: 0x2412ff82  addiu       $s2, $zero, -0x7E
    ctx->pc = 0x212258u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
label_21225c:
    // 0x21225c: 0x8e620030  lw          $v0, 0x30($s3)
    ctx->pc = 0x21225cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x212260: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x212260u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x212264: 0x14400036  bnez        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x212264u;
    {
        const bool branch_taken_0x212264 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x212268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212264u;
        // 0x212268: 0x24847600  addiu       $a0, $a0, 0x7600 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30208));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212264) {
            ctx->pc = 0x212340u;
            goto label_212340;
        }
    }
    ctx->pc = 0x21226Cu;
label_21226c:
    // 0x21226c: 0x1220005f  beqz        $s1, . + 4 + (0x5F << 2)
    ctx->pc = 0x21226Cu;
    {
        const bool branch_taken_0x21226c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x21226c) {
            ctx->pc = 0x2123ECu;
            goto label_2123ec;
        }
    }
    ctx->pc = 0x212274u;
    // 0x212274: 0xae710020  sw          $s1, 0x20($s3)
    ctx->pc = 0x212274u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 17));
    // 0x212278: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x212278u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21227c: 0x8e6600a8  lw          $a2, 0xA8($s3)
    ctx->pc = 0x21227cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 168)));
    // 0x212280: 0x8e6300ac  lw          $v1, 0xAC($s3)
    ctx->pc = 0x212280u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 172)));
    // 0x212284: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x212284u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x212288: 0x1083004c  beq         $a0, $v1, . + 4 + (0x4C << 2)
    ctx->pc = 0x212288u;
    {
        const bool branch_taken_0x212288 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x21228Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212288u;
        // 0x21228c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212288) {
            ctx->pc = 0x2123BCu;
            goto label_2123bc;
        }
    }
    ctx->pc = 0x212290u;
    // 0x212290: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x212290u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_212294:
    // 0x212294: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x212294u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x212298: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x212298u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x21229c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x21229cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2122a0: 0x0  nop
    ctx->pc = 0x2122a0u;
    // NOP
    // 0x2122a4: 0x0  nop
    ctx->pc = 0x2122a4u;
    // NOP
    // 0x2122a8: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2122A8u;
    {
        const bool branch_taken_0x2122a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2122a8) {
            ctx->pc = 0x212294u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_212294;
        }
    }
    ctx->pc = 0x2122B0u;
    // 0x2122b0: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x2122B0u;
    {
        const bool branch_taken_0x2122b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2122b0) {
            ctx->pc = 0x2123BCu;
            goto label_2123bc;
        }
    }
    ctx->pc = 0x2122B8u;
label_2122b8:
    // 0x2122b8: 0x87a4006c  lh          $a0, 0x6C($sp)
    ctx->pc = 0x2122b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x2122bc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2122bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2122c0: 0x1082ffcd  beq         $a0, $v0, . + 4 + (-0x33 << 2)
    ctx->pc = 0x2122C0u;
    {
        const bool branch_taken_0x2122c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2122c0) {
            ctx->pc = 0x2121F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2121f8;
        }
    }
    ctx->pc = 0x2122C8u;
    // 0x2122c8: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
    ctx->pc = 0x2122C8u;
    {
        const bool branch_taken_0x2122c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2122CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2122C8u;
        // 0x2122cc: 0x27a3006e  addiu       $v1, $sp, 0x6E (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 110));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2122c8) {
            ctx->pc = 0x2121ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2121ac;
        }
    }
    ctx->pc = 0x2122D0u;
label_2122d0:
    // 0x2122d0: 0x8e6600a8  lw          $a2, 0xA8($s3)
    ctx->pc = 0x2122d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 168)));
    // 0x2122d4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2122d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2122d8: 0x8e6300ac  lw          $v1, 0xAC($s3)
    ctx->pc = 0x2122d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 172)));
    // 0x2122dc: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2122dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2122e0: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2122E0u;
    {
        const bool branch_taken_0x2122e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x2122E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2122E0u;
        // 0x2122e4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2122e0) {
            ctx->pc = 0x212308u;
            goto label_212308;
        }
    }
    ctx->pc = 0x2122E8u;
    // 0x2122e8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2122e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2122ec:
    // 0x2122ec: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x2122ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x2122f0: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x2122f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x2122f4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2122f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2122f8: 0x0  nop
    ctx->pc = 0x2122f8u;
    // NOP
    // 0x2122fc: 0x0  nop
    ctx->pc = 0x2122fcu;
    // NOP
    // 0x212300: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x212300u;
    {
        const bool branch_taken_0x212300 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x212300) {
            ctx->pc = 0x2122ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2122ec;
        }
    }
    ctx->pc = 0x212308u;
label_212308:
    // 0x212308: 0x3c030021  lui         $v1, 0x21
    ctx->pc = 0x212308u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)33 << 16));
    // 0x21230c: 0x24631d10  addiu       $v1, $v1, 0x1D10
    ctx->pc = 0x21230cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7440));
    // 0x212310: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x212310u;
    {
        const bool branch_taken_0x212310 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x212310) {
            ctx->pc = 0x212338u;
            goto label_212338;
        }
    }
    ctx->pc = 0x212318u;
label_212318:
    // 0x212318: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x212318u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x21231c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x21231cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x212320: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x212320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x212324: 0x0  nop
    ctx->pc = 0x212324u;
    // NOP
    // 0x212328: 0x0  nop
    ctx->pc = 0x212328u;
    // NOP
    // 0x21232c: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x21232Cu;
    {
        const bool branch_taken_0x21232c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21232c) {
            ctx->pc = 0x212318u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_212318;
        }
    }
    ctx->pc = 0x212334u;
    // 0x212334: 0x0  nop
    ctx->pc = 0x212334u;
    // NOP
label_212338:
    // 0x212338: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
    ctx->pc = 0x212338u;
    {
        const bool branch_taken_0x212338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21233Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212338u;
        // 0x21233c: 0xe89023  subu        $s2, $a3, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212338) {
            ctx->pc = 0x21225Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21225c;
        }
    }
    ctx->pc = 0x212340u;
label_212340:
    // 0x212340: 0x8e740010  lw          $s4, 0x10($s3)
    ctx->pc = 0x212340u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x212344: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x212344u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x212348: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x212348u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21234c: 0xc084904  jal         func_212410
    ctx->pc = 0x21234Cu;
    SET_GPR_U32(ctx, 31, 0x212354u);
    ctx->pc = 0x212350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21234Cu;
    // 0x212350: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x212410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x212410u, 0x21234Cu, 0x212354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212354u;
label_212354:
    // 0x212354: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x212354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212358: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x212358u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21235c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x21235cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212360: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x212360u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212364: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x212364u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212368: 0xc08520c  jal         func_214830
    ctx->pc = 0x212368u;
    SET_GPR_U32(ctx, 31, 0x212370u);
    ctx->pc = 0x21236Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x212368u;
    // 0x21236c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214830u, 0x212368u, 0x212370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212370u;
label_212370:
    // 0x212370: 0x1a800006  blez        $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x212370u;
    {
        const bool branch_taken_0x212370 = (GPR_S64(ctx, 20) <= 0);
        if (branch_taken_0x212370) {
            ctx->pc = 0x21238Cu;
            goto label_21238c;
        }
    }
    ctx->pc = 0x212378u;
    // 0x212378: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x212378u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x21237c: 0x74082a  slt         $at, $v1, $s4
    ctx->pc = 0x21237cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x212380: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x212380u;
    {
        const bool branch_taken_0x212380 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x212380) {
            ctx->pc = 0x21238Cu;
            goto label_21238c;
        }
    }
    ctx->pc = 0x212388u;
    // 0x212388: 0x2411ff85  addiu       $s1, $zero, -0x7B
    ctx->pc = 0x212388u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967173));
label_21238c:
    // 0x21238c: 0x8e640034  lw          $a0, 0x34($s3)
    ctx->pc = 0x21238cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
    // 0x212390: 0x24030032  addiu       $v1, $zero, 0x32
    ctx->pc = 0x212390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x212394: 0x30840032  andi        $a0, $a0, 0x32
    ctx->pc = 0x212394u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)50);
    // 0x212398: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x212398u;
    {
        const bool branch_taken_0x212398 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x212398) {
            ctx->pc = 0x2123A8u;
            goto label_2123a8;
        }
    }
    ctx->pc = 0x2123A0u;
label_2123a0:
    // 0x2123a0: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
    ctx->pc = 0x2123A0u;
    {
        const bool branch_taken_0x2123a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2123a0) {
            ctx->pc = 0x21226Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21226c;
        }
    }
    ctx->pc = 0x2123A8u;
label_2123a8:
    // 0x2123a8: 0x8e6300b0  lw          $v1, 0xB0($s3)
    ctx->pc = 0x2123a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 176)));
    // 0x2123ac: 0x1620ffaf  bnez        $s1, . + 4 + (-0x51 << 2)
    ctx->pc = 0x2123ACu;
    {
        const bool branch_taken_0x2123ac = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2123B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2123ACu;
        // 0x2123b0: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2123ac) {
            ctx->pc = 0x21226Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21226c;
        }
    }
    ctx->pc = 0x2123B4u;
    // 0x2123b4: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x2123B4u;
    {
        const bool branch_taken_0x2123b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2123B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2123B4u;
        // 0x2123b8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2123b4) {
            ctx->pc = 0x2123A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2123a0;
        }
    }
    ctx->pc = 0x2123BCu;
label_2123bc:
    // 0x2123bc: 0x3c030021  lui         $v1, 0x21
    ctx->pc = 0x2123bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)33 << 16));
    // 0x2123c0: 0x24630320  addiu       $v1, $v1, 0x320
    ctx->pc = 0x2123c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 800));
    // 0x2123c4: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2123C4u;
    {
        const bool branch_taken_0x2123c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2123c4) {
            ctx->pc = 0x2123E8u;
            goto label_2123e8;
        }
    }
    ctx->pc = 0x2123CCu;
label_2123cc:
    // 0x2123cc: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x2123ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x2123d0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2123d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2123d4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2123d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2123d8: 0x0  nop
    ctx->pc = 0x2123d8u;
    // NOP
    // 0x2123dc: 0x0  nop
    ctx->pc = 0x2123dcu;
    // NOP
    // 0x2123e0: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2123E0u;
    {
        const bool branch_taken_0x2123e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2123e0) {
            ctx->pc = 0x2123CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2123cc;
        }
    }
    ctx->pc = 0x2123E8u;
label_2123e8:
    // 0x2123e8: 0xe89023  subu        $s2, $a3, $t0
    ctx->pc = 0x2123e8u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
label_2123ec:
    // 0x2123ec: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2123ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2123f0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2123f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2123f4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2123f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2123f8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2123f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2123fc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2123fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x212400: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x212400u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x212404: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x212404u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x212408: 0x3e00008  jr          $ra
    ctx->pc = 0x212408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21240Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212408u;
        // 0x21240c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x212408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x212410u;
}

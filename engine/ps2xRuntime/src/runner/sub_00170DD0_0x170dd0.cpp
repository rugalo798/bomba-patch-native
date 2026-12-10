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

// Function: sub_00170DD0
// Address: 0x170dd0 - 0x170f90
void sub_00170DD0_0x170dd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00170DD0_0x170dd0");
#endif

    switch (ctx->pc) {
        case 0x170dd0u: goto label_170dd0;
        case 0x170dd4u: goto label_170dd4;
        case 0x170dd8u: goto label_170dd8;
        case 0x170ddcu: goto label_170ddc;
        case 0x170de0u: goto label_170de0;
        case 0x170de4u: goto label_170de4;
        case 0x170de8u: goto label_170de8;
        case 0x170decu: goto label_170dec;
        case 0x170df0u: goto label_170df0;
        case 0x170df4u: goto label_170df4;
        case 0x170df8u: goto label_170df8;
        case 0x170dfcu: goto label_170dfc;
        case 0x170e00u: goto label_170e00;
        case 0x170e04u: goto label_170e04;
        case 0x170e08u: goto label_170e08;
        case 0x170e0cu: goto label_170e0c;
        case 0x170e10u: goto label_170e10;
        case 0x170e14u: goto label_170e14;
        case 0x170e18u: goto label_170e18;
        case 0x170e1cu: goto label_170e1c;
        case 0x170e20u: goto label_170e20;
        case 0x170e24u: goto label_170e24;
        case 0x170e28u: goto label_170e28;
        case 0x170e2cu: goto label_170e2c;
        case 0x170e30u: goto label_170e30;
        case 0x170e34u: goto label_170e34;
        case 0x170e38u: goto label_170e38;
        case 0x170e3cu: goto label_170e3c;
        case 0x170e40u: goto label_170e40;
        case 0x170e44u: goto label_170e44;
        case 0x170e48u: goto label_170e48;
        case 0x170e4cu: goto label_170e4c;
        case 0x170e50u: goto label_170e50;
        case 0x170e54u: goto label_170e54;
        case 0x170e58u: goto label_170e58;
        case 0x170e5cu: goto label_170e5c;
        case 0x170e60u: goto label_170e60;
        case 0x170e64u: goto label_170e64;
        case 0x170e68u: goto label_170e68;
        case 0x170e6cu: goto label_170e6c;
        case 0x170e70u: goto label_170e70;
        case 0x170e74u: goto label_170e74;
        case 0x170e78u: goto label_170e78;
        case 0x170e7cu: goto label_170e7c;
        case 0x170e80u: goto label_170e80;
        case 0x170e84u: goto label_170e84;
        case 0x170e88u: goto label_170e88;
        case 0x170e8cu: goto label_170e8c;
        case 0x170e90u: goto label_170e90;
        case 0x170e94u: goto label_170e94;
        case 0x170e98u: goto label_170e98;
        case 0x170e9cu: goto label_170e9c;
        case 0x170ea0u: goto label_170ea0;
        case 0x170ea4u: goto label_170ea4;
        case 0x170ea8u: goto label_170ea8;
        case 0x170eacu: goto label_170eac;
        case 0x170eb0u: goto label_170eb0;
        case 0x170eb4u: goto label_170eb4;
        case 0x170eb8u: goto label_170eb8;
        case 0x170ebcu: goto label_170ebc;
        case 0x170ec0u: goto label_170ec0;
        case 0x170ec4u: goto label_170ec4;
        case 0x170ec8u: goto label_170ec8;
        case 0x170eccu: goto label_170ecc;
        case 0x170ed0u: goto label_170ed0;
        case 0x170ed4u: goto label_170ed4;
        case 0x170ed8u: goto label_170ed8;
        case 0x170edcu: goto label_170edc;
        case 0x170ee0u: goto label_170ee0;
        case 0x170ee4u: goto label_170ee4;
        case 0x170ee8u: goto label_170ee8;
        case 0x170eecu: goto label_170eec;
        case 0x170ef0u: goto label_170ef0;
        case 0x170ef4u: goto label_170ef4;
        case 0x170ef8u: goto label_170ef8;
        case 0x170efcu: goto label_170efc;
        case 0x170f00u: goto label_170f00;
        case 0x170f04u: goto label_170f04;
        case 0x170f08u: goto label_170f08;
        case 0x170f0cu: goto label_170f0c;
        case 0x170f10u: goto label_170f10;
        case 0x170f14u: goto label_170f14;
        case 0x170f18u: goto label_170f18;
        case 0x170f1cu: goto label_170f1c;
        case 0x170f20u: goto label_170f20;
        case 0x170f24u: goto label_170f24;
        case 0x170f28u: goto label_170f28;
        case 0x170f2cu: goto label_170f2c;
        case 0x170f30u: goto label_170f30;
        case 0x170f34u: goto label_170f34;
        case 0x170f38u: goto label_170f38;
        case 0x170f3cu: goto label_170f3c;
        case 0x170f40u: goto label_170f40;
        case 0x170f44u: goto label_170f44;
        case 0x170f48u: goto label_170f48;
        case 0x170f4cu: goto label_170f4c;
        case 0x170f50u: goto label_170f50;
        case 0x170f54u: goto label_170f54;
        case 0x170f58u: goto label_170f58;
        case 0x170f5cu: goto label_170f5c;
        case 0x170f60u: goto label_170f60;
        case 0x170f64u: goto label_170f64;
        case 0x170f68u: goto label_170f68;
        case 0x170f6cu: goto label_170f6c;
        case 0x170f70u: goto label_170f70;
        case 0x170f74u: goto label_170f74;
        case 0x170f78u: goto label_170f78;
        case 0x170f7cu: goto label_170f7c;
        case 0x170f80u: goto label_170f80;
        case 0x170f84u: goto label_170f84;
        case 0x170f88u: goto label_170f88;
        case 0x170f8cu: goto label_170f8c;
        default: break;
    }

    ctx->pc = 0x170dd0u;

label_170dd0:
    // 0x170dd0: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x170dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_170dd4:
    // 0x170dd4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x170dd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_170dd8:
    // 0x170dd8: 0x8c430318  lw          $v1, 0x318($v0)
    ctx->pc = 0x170dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 792)));
label_170ddc:
    // 0x170ddc: 0x54660005  bnel        $v1, $a2, . + 4 + (0x5 << 2)
label_170de0:
    if (ctx->pc == 0x170DE0u) {
        ctx->pc = 0x170DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170DDCu;
        // 0x170de0: 0xa085005b  sb          $a1, 0x5B($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 91), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170DE4u;
        goto label_170de4;
    }
    ctx->pc = 0x170DDCu;
    {
        const bool branch_taken_0x170ddc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        if (branch_taken_0x170ddc) {
            ctx->pc = 0x170DE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x170DDCu;
            // 0x170de0: 0xa085005b  sb          $a1, 0x5B($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 91), (uint8_t)GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x170DF4u;
            goto label_170df4;
        }
    }
    ctx->pc = 0x170DE4u;
label_170de4:
    // 0x170de4: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x170de4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_170de8:
    // 0x170de8: 0x8c430310  lw          $v1, 0x310($v0)
    ctx->pc = 0x170de8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 784)));
label_170dec:
    // 0x170dec: 0x5c600001  bgtzl       $v1, . + 4 + (0x1 << 2)
label_170df0:
    if (ctx->pc == 0x170DF0u) {
        ctx->pc = 0x170DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170DECu;
        // 0x170df0: 0xa085005b  sb          $a1, 0x5B($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 91), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170DF4u;
        goto label_170df4;
    }
    ctx->pc = 0x170DECu;
    {
        const bool branch_taken_0x170dec = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x170dec) {
            ctx->pc = 0x170DF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x170DECu;
            // 0x170df0: 0xa085005b  sb          $a1, 0x5B($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 91), (uint8_t)GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x170DF4u;
            goto label_170df4;
        }
    }
    ctx->pc = 0x170DF4u;
label_170df4:
    // 0x170df4: 0x3e00008  jr          $ra
label_170df8:
    if (ctx->pc == 0x170DF8u) {
        ctx->pc = 0x170DFCu;
        goto label_170dfc;
    }
    ctx->pc = 0x170DF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170DF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x170DFCu;
label_170dfc:
    // 0x170dfc: 0x0  nop
    ctx->pc = 0x170dfcu;
    // NOP
label_170e00:
    // 0x170e00: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x170e00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_170e04:
    // 0x170e04: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x170e04u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_170e08:
    // 0x170e08: 0x8c430318  lw          $v1, 0x318($v0)
    ctx->pc = 0x170e08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 792)));
label_170e0c:
    // 0x170e0c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x170e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_170e10:
    // 0x170e10: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
label_170e14:
    if (ctx->pc == 0x170E14u) {
        ctx->pc = 0x170E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170E10u;
        // 0x170e14: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170E18u;
        goto label_170e18;
    }
    ctx->pc = 0x170E10u;
    {
        const bool branch_taken_0x170e10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x170E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170E10u;
        // 0x170e14: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170e10) {
            ctx->pc = 0x170E28u;
            goto label_170e28;
        }
    }
    ctx->pc = 0x170E18u;
label_170e18:
    // 0x170e18: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x170e18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_170e1c:
    // 0x170e1c: 0x8c430310  lw          $v1, 0x310($v0)
    ctx->pc = 0x170e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 784)));
label_170e20:
    // 0x170e20: 0x18600007  blez        $v1, . + 4 + (0x7 << 2)
label_170e24:
    if (ctx->pc == 0x170E24u) {
        ctx->pc = 0x170E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170E20u;
        // 0x170e24: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170E28u;
        goto label_170e28;
    }
    ctx->pc = 0x170E20u;
    {
        const bool branch_taken_0x170e20 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x170E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170E20u;
        // 0x170e24: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170e20) {
            ctx->pc = 0x170E40u;
            goto label_170e40;
        }
    }
    ctx->pc = 0x170E28u;
label_170e28:
    // 0x170e28: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x170e28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_170e2c:
    // 0x170e2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x170e2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_170e30:
    // 0x170e30: 0x2484e0a0  addiu       $a0, $a0, -0x1F60
    ctx->pc = 0x170e30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959264));
label_170e34:
    // 0x170e34: 0x8057124  j           func_15C490
label_170e38:
    if (ctx->pc == 0x170E38u) {
        ctx->pc = 0x170E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170E34u;
        // 0x170e38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170E3Cu;
        goto label_170e3c;
    }
    ctx->pc = 0x170E34u;
    ctx->pc = 0x170E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170E34u;
    // 0x170e38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    sub_0015C490_0x15c490(rdram, ctx, runtime); return;
    ctx->pc = 0x170E3Cu;
label_170e3c:
    // 0x170e3c: 0x0  nop
    ctx->pc = 0x170e3cu;
    // NOP
label_170e40:
    // 0x170e40: 0x3e00008  jr          $ra
label_170e44:
    if (ctx->pc == 0x170E44u) {
        ctx->pc = 0x170E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170E40u;
        // 0x170e44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170E48u;
        goto label_170e48;
    }
    ctx->pc = 0x170E40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x170E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170E40u;
        // 0x170e44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170E40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x170E48u;
label_170e48:
    // 0x170e48: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x170e48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_170e4c:
    // 0x170e4c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x170e4cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_170e50:
    // 0x170e50: 0x8c430318  lw          $v1, 0x318($v0)
    ctx->pc = 0x170e50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 792)));
label_170e54:
    // 0x170e54: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x170e54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_170e58:
    // 0x170e58: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
label_170e5c:
    if (ctx->pc == 0x170E5Cu) {
        ctx->pc = 0x170E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170E58u;
        // 0x170e5c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170E60u;
        goto label_170e60;
    }
    ctx->pc = 0x170E58u;
    {
        const bool branch_taken_0x170e58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x170E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170E58u;
        // 0x170e5c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170e58) {
            ctx->pc = 0x170E70u;
            goto label_170e70;
        }
    }
    ctx->pc = 0x170E60u;
label_170e60:
    // 0x170e60: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x170e60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_170e64:
    // 0x170e64: 0x8c430310  lw          $v1, 0x310($v0)
    ctx->pc = 0x170e64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 784)));
label_170e68:
    // 0x170e68: 0x18600007  blez        $v1, . + 4 + (0x7 << 2)
label_170e6c:
    if (ctx->pc == 0x170E6Cu) {
        ctx->pc = 0x170E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170E68u;
        // 0x170e6c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170E70u;
        goto label_170e70;
    }
    ctx->pc = 0x170E68u;
    {
        const bool branch_taken_0x170e68 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x170E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170E68u;
        // 0x170e6c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170e68) {
            ctx->pc = 0x170E88u;
            goto label_170e88;
        }
    }
    ctx->pc = 0x170E70u;
label_170e70:
    // 0x170e70: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x170e70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_170e74:
    // 0x170e74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x170e74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_170e78:
    // 0x170e78: 0x2484e0c8  addiu       $a0, $a0, -0x1F38
    ctx->pc = 0x170e78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959304));
label_170e7c:
    // 0x170e7c: 0x8057124  j           func_15C490
label_170e80:
    if (ctx->pc == 0x170E80u) {
        ctx->pc = 0x170E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170E7Cu;
        // 0x170e80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170E84u;
        goto label_170e84;
    }
    ctx->pc = 0x170E7Cu;
    ctx->pc = 0x170E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170E7Cu;
    // 0x170e80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    sub_0015C490_0x15c490(rdram, ctx, runtime); return;
    ctx->pc = 0x170E84u;
label_170e84:
    // 0x170e84: 0x0  nop
    ctx->pc = 0x170e84u;
    // NOP
label_170e88:
    // 0x170e88: 0x3e00008  jr          $ra
label_170e8c:
    if (ctx->pc == 0x170E8Cu) {
        ctx->pc = 0x170E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170E88u;
        // 0x170e8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170E90u;
        goto label_170e90;
    }
    ctx->pc = 0x170E88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x170E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170E88u;
        // 0x170e8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170E88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x170E90u;
label_170e90:
    // 0x170e90: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x170e90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_170e94:
    // 0x170e94: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x170e94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_170e98:
    // 0x170e98: 0x8c430318  lw          $v1, 0x318($v0)
    ctx->pc = 0x170e98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 792)));
label_170e9c:
    // 0x170e9c: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
label_170ea0:
    if (ctx->pc == 0x170EA0u) {
        ctx->pc = 0x170EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170E9Cu;
        // 0x170ea0: 0x3402bb80  ori         $v0, $zero, 0xBB80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48000);
        ctx->in_delay_slot = false;
        ctx->pc = 0x170EA4u;
        goto label_170ea4;
    }
    ctx->pc = 0x170E9Cu;
    {
        const bool branch_taken_0x170e9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x170EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170E9Cu;
        // 0x170ea0: 0x3402bb80  ori         $v0, $zero, 0xBB80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48000);
        ctx->in_delay_slot = false;
        if (branch_taken_0x170e9c) {
            ctx->pc = 0x170EB4u;
            goto label_170eb4;
        }
    }
    ctx->pc = 0x170EA4u;
label_170ea4:
    // 0x170ea4: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x170ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_170ea8:
    // 0x170ea8: 0x8c430310  lw          $v1, 0x310($v0)
    ctx->pc = 0x170ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 784)));
label_170eac:
    // 0x170eac: 0x18600003  blez        $v1, . + 4 + (0x3 << 2)
label_170eb0:
    if (ctx->pc == 0x170EB0u) {
        ctx->pc = 0x170EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170EACu;
        // 0x170eb0: 0x3402bb80  ori         $v0, $zero, 0xBB80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48000);
        ctx->in_delay_slot = false;
        ctx->pc = 0x170EB4u;
        goto label_170eb4;
    }
    ctx->pc = 0x170EACu;
    {
        const bool branch_taken_0x170eac = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x170EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170EACu;
        // 0x170eb0: 0x3402bb80  ori         $v0, $zero, 0xBB80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48000);
        ctx->in_delay_slot = false;
        if (branch_taken_0x170eac) {
            ctx->pc = 0x170EBCu;
            goto label_170ebc;
        }
    }
    ctx->pc = 0x170EB4u;
label_170eb4:
    // 0x170eb4: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x170eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
label_170eb8:
    // 0x170eb8: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x170eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_170ebc:
    // 0x170ebc: 0x3e00008  jr          $ra
label_170ec0:
    if (ctx->pc == 0x170EC0u) {
        ctx->pc = 0x170EC4u;
        goto label_170ec4;
    }
    ctx->pc = 0x170EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170EBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x170EC4u;
label_170ec4:
    // 0x170ec4: 0x0  nop
    ctx->pc = 0x170ec4u;
    // NOP
label_170ec8:
    // 0x170ec8: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x170ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_170ecc:
    // 0x170ecc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x170eccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_170ed0:
    // 0x170ed0: 0x8c430318  lw          $v1, 0x318($v0)
    ctx->pc = 0x170ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 792)));
label_170ed4:
    // 0x170ed4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x170ed4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_170ed8:
    // 0x170ed8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x170ed8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_170edc:
    // 0x170edc: 0x14650005  bne         $v1, $a1, . + 4 + (0x5 << 2)
label_170ee0:
    if (ctx->pc == 0x170EE0u) {
        ctx->pc = 0x170EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170EDCu;
        // 0x170ee0: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170EE4u;
        goto label_170ee4;
    }
    ctx->pc = 0x170EDCu;
    {
        const bool branch_taken_0x170edc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x170EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170EDCu;
        // 0x170ee0: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170edc) {
            ctx->pc = 0x170EF4u;
            goto label_170ef4;
        }
    }
    ctx->pc = 0x170EE4u;
label_170ee4:
    // 0x170ee4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x170ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_170ee8:
    // 0x170ee8: 0x8c830310  lw          $v1, 0x310($a0)
    ctx->pc = 0x170ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 784)));
label_170eec:
    // 0x170eec: 0x1860000c  blez        $v1, . + 4 + (0xC << 2)
label_170ef0:
    if (ctx->pc == 0x170EF0u) {
        ctx->pc = 0x170EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170EECu;
        // 0x170ef0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170EF4u;
        goto label_170ef4;
    }
    ctx->pc = 0x170EECu;
    {
        const bool branch_taken_0x170eec = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x170EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170EECu;
        // 0x170ef0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170eec) {
            ctx->pc = 0x170F20u;
            goto label_170f20;
        }
    }
    ctx->pc = 0x170EF4u;
label_170ef4:
    // 0x170ef4: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x170ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_170ef8:
    // 0x170ef8: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x170ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_170efc:
    // 0x170efc: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x170efcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_170f00:
    // 0x170f00: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x170f00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_170f04:
    // 0x170f04: 0x40f809  jalr        $v0
label_170f08:
    if (ctx->pc == 0x170F08u) {
        ctx->pc = 0x170F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170F04u;
        // 0x170f08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170F0Cu;
        goto label_170f0c;
    }
    ctx->pc = 0x170F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x170F0Cu);
        ctx->pc = 0x170F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170F04u;
        // 0x170f08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170F04u, 0x170F0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x170F0Cu;
label_170f0c:
    // 0x170f0c: 0x24034000  addiu       $v1, $zero, 0x4000
    ctx->pc = 0x170f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
label_170f10:
    // 0x170f10: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x170f10u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_170f14:
    // 0x170f14: 0x317c2  srl         $v0, $v1, 31
    ctx->pc = 0x170f14u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
label_170f18:
    // 0x170f18: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x170f18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_170f1c:
    // 0x170f1c: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x170f1cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
label_170f20:
    // 0x170f20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x170f20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_170f24:
    // 0x170f24: 0x3e00008  jr          $ra
label_170f28:
    if (ctx->pc == 0x170F28u) {
        ctx->pc = 0x170F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170F24u;
        // 0x170f28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170F2Cu;
        goto label_170f2c;
    }
    ctx->pc = 0x170F24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x170F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170F24u;
        // 0x170f28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170F24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x170F2Cu;
label_170f2c:
    // 0x170f2c: 0x0  nop
    ctx->pc = 0x170f2cu;
    // NOP
label_170f30:
    // 0x170f30: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x170f30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_170f34:
    // 0x170f34: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x170f34u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_170f38:
    // 0x170f38: 0x8c430318  lw          $v1, 0x318($v0)
    ctx->pc = 0x170f38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 792)));
label_170f3c:
    // 0x170f3c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x170f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_170f40:
    // 0x170f40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x170f40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_170f44:
    // 0x170f44: 0x14650005  bne         $v1, $a1, . + 4 + (0x5 << 2)
label_170f48:
    if (ctx->pc == 0x170F48u) {
        ctx->pc = 0x170F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170F44u;
        // 0x170f48: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170F4Cu;
        goto label_170f4c;
    }
    ctx->pc = 0x170F44u;
    {
        const bool branch_taken_0x170f44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x170F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170F44u;
        // 0x170f48: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170f44) {
            ctx->pc = 0x170F5Cu;
            goto label_170f5c;
        }
    }
    ctx->pc = 0x170F4Cu;
label_170f4c:
    // 0x170f4c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x170f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_170f50:
    // 0x170f50: 0x8c830310  lw          $v1, 0x310($a0)
    ctx->pc = 0x170f50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 784)));
label_170f54:
    // 0x170f54: 0x1860000a  blez        $v1, . + 4 + (0xA << 2)
label_170f58:
    if (ctx->pc == 0x170F58u) {
        ctx->pc = 0x170F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170F54u;
        // 0x170f58: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170F5Cu;
        goto label_170f5c;
    }
    ctx->pc = 0x170F54u;
    {
        const bool branch_taken_0x170f54 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x170F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170F54u;
        // 0x170f58: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170f54) {
            ctx->pc = 0x170F80u;
            goto label_170f80;
        }
    }
    ctx->pc = 0x170F5Cu;
label_170f5c:
    // 0x170f5c: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x170f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_170f60:
    // 0x170f60: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x170f60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_170f64:
    // 0x170f64: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x170f64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_170f68:
    // 0x170f68: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x170f68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_170f6c:
    // 0x170f6c: 0x40f809  jalr        $v0
label_170f70:
    if (ctx->pc == 0x170F70u) {
        ctx->pc = 0x170F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170F6Cu;
        // 0x170f70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170F74u;
        goto label_170f74;
    }
    ctx->pc = 0x170F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x170F74u);
        ctx->pc = 0x170F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170F6Cu;
        // 0x170f70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170F6Cu, 0x170F74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x170F74u;
label_170f74:
    // 0x170f74: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x170f74u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
label_170f78:
    // 0x170f78: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x170f78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_170f7c:
    // 0x170f7c: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x170f7cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
label_170f80:
    // 0x170f80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x170f80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_170f84:
    // 0x170f84: 0x3e00008  jr          $ra
label_170f88:
    if (ctx->pc == 0x170F88u) {
        ctx->pc = 0x170F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170F84u;
        // 0x170f88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170F8Cu;
        goto label_170f8c;
    }
    ctx->pc = 0x170F84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x170F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170F84u;
        // 0x170f88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170F84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x170F8Cu;
label_170f8c:
    // 0x170f8c: 0x0  nop
    ctx->pc = 0x170f8cu;
    // NOP
    ctx->pc = 0x170f90u;
}

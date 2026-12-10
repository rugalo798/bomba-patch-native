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

// Function: sub_002F3D00
// Address: 0x2f3d00 - 0x2f3ed0
void sub_002F3D00_0x2f3d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F3D00_0x2f3d00");
#endif

    switch (ctx->pc) {
        case 0x2f3dd8u: goto label_2f3dd8;
        case 0x2f3eb8u: goto label_2f3eb8;
        default: break;
    }

    ctx->pc = 0x2f3d00u;

    // 0x2f3d00: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f3d00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f3d04: 0x3e00008  jr          $ra
    ctx->pc = 0x2F3D04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F3D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3D04u;
        // 0x2f3d08: 0x90421914  lbu         $v0, 0x1914($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6420)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3D04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F3D0Cu;
    // 0x2f3d0c: 0x0  nop
    ctx->pc = 0x2f3d0cu;
    // NOP
    // 0x2f3d10: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2f3d10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2f3d14: 0x10600030  beqz        $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x2F3D14u;
    {
        const bool branch_taken_0x2f3d14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f3d14) {
            ctx->pc = 0x2F3DD8u;
            goto label_2f3dd8;
        }
    }
    ctx->pc = 0x2F3D1Cu;
    // 0x2f3d1c: 0x28610017  slti        $at, $v1, 0x17
    ctx->pc = 0x2f3d1cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x2f3d20: 0x1020002d  beqz        $at, . + 4 + (0x2D << 2)
    ctx->pc = 0x2F3D20u;
    {
        const bool branch_taken_0x2f3d20 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f3d20) {
            ctx->pc = 0x2F3DD8u;
            goto label_2f3dd8;
        }
    }
    ctx->pc = 0x2F3D28u;
    // 0x2f3d28: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f3d28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f3d2c: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F3D2Cu;
    {
        const bool branch_taken_0x2f3d2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f3d2c) {
            ctx->pc = 0x2F3D30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F3D2Cu;
            // 0x2f3d30: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F3D40u;
            goto label_2f3d40;
        }
    }
    ctx->pc = 0x2F3D34u;
    // 0x2f3d34: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f3d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f3d38: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f3d38u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f3d3c: 0x3010  mfhi        $a2
    ctx->pc = 0x2f3d3cu;
    SET_GPR_U64(ctx, 6, ctx->hi);
label_2f3d40:
    // 0x2f3d40: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f3d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f3d44: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F3D44u;
    {
        const bool branch_taken_0x2f3d44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f3d44) {
            ctx->pc = 0x2F3D48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F3D44u;
            // 0x2f3d48: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F3D58u;
            goto label_2f3d58;
        }
    }
    ctx->pc = 0x2F3D4Cu;
    // 0x2f3d4c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f3d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f3d50: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f3d50u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f3d54: 0x2010  mfhi        $a0
    ctx->pc = 0x2f3d54u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2f3d58:
    // 0x2f3d58: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x2f3d58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2f3d5c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2f3d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2f3d60: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2f3d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2f3d64: 0x2463dfc2  addiu       $v1, $v1, -0x203E
    ctx->pc = 0x2f3d64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959042));
    // 0x2f3d68: 0x22980  sll         $a1, $v0, 6
    ctx->pc = 0x2f3d68u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x2f3d6c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2f3d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2f3d70: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2f3d70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f3d74: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x2f3d74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2f3d78: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x2f3d78u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2f3d7c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2f3d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2f3d80: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x2f3d80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
    // 0x2f3d84: 0x21980  sll         $v1, $v0, 6
    ctx->pc = 0x2f3d84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x2f3d88: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f3d88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f3d8c: 0x2442dfc1  addiu       $v0, $v0, -0x203F
    ctx->pc = 0x2f3d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959041));
    // 0x2f3d90: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f3d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f3d94: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2f3d94u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2f3d98: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x2f3d98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2f3d9c: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x2f3d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f3da0: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x2f3da0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2f3da4: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x2f3da4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f3da8: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x2f3da8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2f3dac: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x2f3dacu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f3db0: 0x51200  sll         $v0, $a1, 8
    ctx->pc = 0x2f3db0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x2f3db4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2f3db4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2f3db8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2f3db8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2f3dbc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2f3dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f3dc0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2f3dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2f3dc4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2f3dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2f3dc8: 0x904200cf  lbu         $v0, 0xCF($v0)
    ctx->pc = 0x2f3dc8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 207)));
    // 0x2f3dcc: 0x217bc  dsll32      $v0, $v0, 30
    ctx->pc = 0x2f3dccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 30));
    // 0x2f3dd0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2F3DD0u;
    {
        const bool branch_taken_0x2f3dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F3DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3DD0u;
        // 0x2f3dd4: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3dd0) {
            ctx->pc = 0x2F3DDCu;
            goto label_2f3ddc;
        }
    }
    ctx->pc = 0x2F3DD8u;
label_2f3dd8:
    // 0x2f3dd8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2f3dd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f3ddc:
    // 0x2f3ddc: 0x3e00008  jr          $ra
    ctx->pc = 0x2F3DDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3DDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F3DE4u;
    // 0x2f3de4: 0x0  nop
    ctx->pc = 0x2f3de4u;
    // NOP
    // 0x2f3de8: 0x0  nop
    ctx->pc = 0x2f3de8u;
    // NOP
    // 0x2f3dec: 0x0  nop
    ctx->pc = 0x2f3decu;
    // NOP
    // 0x2f3df0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2f3df0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2f3df4: 0x10600030  beqz        $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x2F3DF4u;
    {
        const bool branch_taken_0x2f3df4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f3df4) {
            ctx->pc = 0x2F3EB8u;
            goto label_2f3eb8;
        }
    }
    ctx->pc = 0x2F3DFCu;
    // 0x2f3dfc: 0x28610017  slti        $at, $v1, 0x17
    ctx->pc = 0x2f3dfcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x2f3e00: 0x1020002d  beqz        $at, . + 4 + (0x2D << 2)
    ctx->pc = 0x2F3E00u;
    {
        const bool branch_taken_0x2f3e00 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f3e00) {
            ctx->pc = 0x2F3EB8u;
            goto label_2f3eb8;
        }
    }
    ctx->pc = 0x2F3E08u;
    // 0x2f3e08: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f3e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f3e0c: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F3E0Cu;
    {
        const bool branch_taken_0x2f3e0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f3e0c) {
            ctx->pc = 0x2F3E10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F3E0Cu;
            // 0x2f3e10: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F3E20u;
            goto label_2f3e20;
        }
    }
    ctx->pc = 0x2F3E14u;
    // 0x2f3e14: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f3e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f3e18: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f3e18u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f3e1c: 0x3010  mfhi        $a2
    ctx->pc = 0x2f3e1cu;
    SET_GPR_U64(ctx, 6, ctx->hi);
label_2f3e20:
    // 0x2f3e20: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f3e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f3e24: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F3E24u;
    {
        const bool branch_taken_0x2f3e24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f3e24) {
            ctx->pc = 0x2F3E28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F3E24u;
            // 0x2f3e28: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F3E38u;
            goto label_2f3e38;
        }
    }
    ctx->pc = 0x2F3E2Cu;
    // 0x2f3e2c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f3e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f3e30: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f3e30u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f3e34: 0x2010  mfhi        $a0
    ctx->pc = 0x2f3e34u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2f3e38:
    // 0x2f3e38: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x2f3e38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2f3e3c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2f3e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2f3e40: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2f3e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2f3e44: 0x2463dfc2  addiu       $v1, $v1, -0x203E
    ctx->pc = 0x2f3e44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959042));
    // 0x2f3e48: 0x22980  sll         $a1, $v0, 6
    ctx->pc = 0x2f3e48u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x2f3e4c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2f3e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2f3e50: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2f3e50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f3e54: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x2f3e54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2f3e58: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x2f3e58u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2f3e5c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2f3e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2f3e60: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x2f3e60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
    // 0x2f3e64: 0x21980  sll         $v1, $v0, 6
    ctx->pc = 0x2f3e64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x2f3e68: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f3e68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f3e6c: 0x2442dfc1  addiu       $v0, $v0, -0x203F
    ctx->pc = 0x2f3e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959041));
    // 0x2f3e70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f3e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f3e74: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2f3e74u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2f3e78: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x2f3e78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2f3e7c: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x2f3e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f3e80: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x2f3e80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2f3e84: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x2f3e84u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f3e88: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x2f3e88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2f3e8c: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x2f3e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f3e90: 0x51200  sll         $v0, $a1, 8
    ctx->pc = 0x2f3e90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x2f3e94: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2f3e94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2f3e98: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2f3e98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2f3e9c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2f3e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f3ea0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2f3ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2f3ea4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2f3ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2f3ea8: 0x904200cf  lbu         $v0, 0xCF($v0)
    ctx->pc = 0x2f3ea8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 207)));
    // 0x2f3eac: 0x216fc  dsll32      $v0, $v0, 27
    ctx->pc = 0x2f3eacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 27));
    // 0x2f3eb0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2F3EB0u;
    {
        const bool branch_taken_0x2f3eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F3EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3EB0u;
        // 0x2f3eb4: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3eb0) {
            ctx->pc = 0x2F3EBCu;
            goto label_2f3ebc;
        }
    }
    ctx->pc = 0x2F3EB8u;
label_2f3eb8:
    // 0x2f3eb8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2f3eb8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f3ebc:
    // 0x2f3ebc: 0x3e00008  jr          $ra
    ctx->pc = 0x2F3EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3EBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F3EC4u;
    // 0x2f3ec4: 0x0  nop
    ctx->pc = 0x2f3ec4u;
    // NOP
    // 0x2f3ec8: 0x0  nop
    ctx->pc = 0x2f3ec8u;
    // NOP
    // 0x2f3ecc: 0x0  nop
    ctx->pc = 0x2f3eccu;
    // NOP
    ctx->pc = 0x2f3ed0u;
}

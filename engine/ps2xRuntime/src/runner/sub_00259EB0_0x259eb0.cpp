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

// Function: sub_00259EB0
// Address: 0x259eb0 - 0x25a060
void sub_00259EB0_0x259eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00259EB0_0x259eb0");
#endif

    switch (ctx->pc) {
        case 0x259ec0u: goto label_259ec0;
        case 0x259f4cu: goto label_259f4c;
        case 0x259fecu: goto label_259fec;
        default: break;
    }

    ctx->pc = 0x259eb0u;

    // 0x259eb0: 0x27849f54  addiu       $a0, $gp, -0x60AC
    ctx->pc = 0x259eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942548));
    // 0x259eb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x259eb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259eb8: 0x806fbc0  j           func_1BEF00
    ctx->pc = 0x259EB8u;
    ctx->pc = 0x259EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259EB8u;
    // 0x259ebc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    sub_001BEF00_0x1bef00(rdram, ctx, runtime); return;
    ctx->pc = 0x259EC0u;
label_259ec0:
    // 0x259ec0: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x259ec0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x259ec4: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x259ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x259ec8: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x259ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x259ecc: 0x90420014  lbu         $v0, 0x14($v0)
    ctx->pc = 0x259eccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x259ed0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x259ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x259ed4: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x259ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x259ed8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x259ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x259edc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x259edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x259ee0: 0x3e00008  jr          $ra
    ctx->pc = 0x259EE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259EE0u;
        // 0x259ee4: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259EE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259EE8u;
    // 0x259ee8: 0x0  nop
    ctx->pc = 0x259ee8u;
    // NOP
    // 0x259eec: 0x0  nop
    ctx->pc = 0x259eecu;
    // NOP
    // 0x259ef0: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x259ef0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x259ef4: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x259ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x259ef8: 0xc43821  addu        $a3, $a2, $a0
    ctx->pc = 0x259ef8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x259efc: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x259efcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x259f00: 0x90e60014  lbu         $a2, 0x14($a3)
    ctx->pc = 0x259f00u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x259f04: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x259f04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x259f08: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x259f08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x259f0c: 0x662021  addu        $a0, $v1, $a2
    ctx->pc = 0x259f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x259f10: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x259f10u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x259f14: 0x90e40014  lbu         $a0, 0x14($a3)
    ctx->pc = 0x259f14u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x259f18: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x259f18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x259f1c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x259f1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x259f20: 0x2881000a  slti        $at, $a0, 0xA
    ctx->pc = 0x259f20u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x259f24: 0x1020003a  beqz        $at, . + 4 + (0x3A << 2)
    ctx->pc = 0x259F24u;
    {
        const bool branch_taken_0x259f24 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x259f24) {
            ctx->pc = 0x25A010u;
            goto label_25a010;
        }
    }
    ctx->pc = 0x259F2Cu;
    // 0x259f2c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x259f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x259f30: 0xa42823  subu        $a1, $a1, $a0
    ctx->pc = 0x259f30u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x259f34: 0x2ca10009  sltiu       $at, $a1, 0x9
    ctx->pc = 0x259f34u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x259f38: 0x14200029  bnez        $at, . + 4 + (0x29 << 2)
    ctx->pc = 0x259F38u;
    {
        const bool branch_taken_0x259f38 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x259f38) {
            ctx->pc = 0x259FE0u;
            goto label_259fe0;
        }
    }
    ctx->pc = 0x259F40u;
    // 0x259f40: 0x2c81000b  sltiu       $at, $a0, 0xB
    ctx->pc = 0x259f40u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x259f44: 0x10200026  beqz        $at, . + 4 + (0x26 << 2)
    ctx->pc = 0x259F44u;
    {
        const bool branch_taken_0x259f44 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x259f44) {
            ctx->pc = 0x259FE0u;
            goto label_259fe0;
        }
    }
    ctx->pc = 0x259F4Cu;
label_259f4c:
    // 0x259f4c: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x259f4cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x259f50: 0x24850001  addiu       $a1, $a0, 0x1
    ctx->pc = 0x259f50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x259f54: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x259f54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x259f58: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x259f58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x259f5c: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x259f5cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x259f60: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x259f60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x259f64: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x259f64u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x259f68: 0x24850002  addiu       $a1, $a0, 0x2
    ctx->pc = 0x259f68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x259f6c: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x259f6cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x259f70: 0x24850003  addiu       $a1, $a0, 0x3
    ctx->pc = 0x259f70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
    // 0x259f74: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x259f74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x259f78: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x259f78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x259f7c: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x259f7cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x259f80: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x259f80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x259f84: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x259f84u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x259f88: 0x24850004  addiu       $a1, $a0, 0x4
    ctx->pc = 0x259f88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x259f8c: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x259f8cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x259f90: 0x24850005  addiu       $a1, $a0, 0x5
    ctx->pc = 0x259f90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 5));
    // 0x259f94: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x259f94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x259f98: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x259f98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x259f9c: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x259f9cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x259fa0: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x259fa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x259fa4: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x259fa4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x259fa8: 0x24850006  addiu       $a1, $a0, 0x6
    ctx->pc = 0x259fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 6));
    // 0x259fac: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x259facu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x259fb0: 0x24850007  addiu       $a1, $a0, 0x7
    ctx->pc = 0x259fb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 7));
    // 0x259fb4: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x259fb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x259fb8: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x259fb8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x259fbc: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x259fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x259fc0: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x259fc0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x259fc4: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x259fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x259fc8: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x259fc8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x259fcc: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x259fccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x259fd0: 0x28850002  slti        $a1, $a0, 0x2
    ctx->pc = 0x259fd0u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x259fd4: 0x14a0ffdd  bnez        $a1, . + 4 + (-0x23 << 2)
    ctx->pc = 0x259FD4u;
    {
        const bool branch_taken_0x259fd4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x259fd4) {
            ctx->pc = 0x259F4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_259f4c;
        }
    }
    ctx->pc = 0x259FDCu;
    // 0x259fdc: 0x0  nop
    ctx->pc = 0x259fdcu;
    // NOP
label_259fe0:
    // 0x259fe0: 0x2881000a  slti        $at, $a0, 0xA
    ctx->pc = 0x259fe0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x259fe4: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x259FE4u;
    {
        const bool branch_taken_0x259fe4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x259fe4) {
            ctx->pc = 0x25A010u;
            goto label_25a010;
        }
    }
    ctx->pc = 0x259FECu;
label_259fec:
    // 0x259fec: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x259fecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x259ff0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x259ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x259ff4: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x259ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x259ff8: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x259ff8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x259ffc: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x259ffcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x25a000: 0x2885000a  slti        $a1, $a0, 0xA
    ctx->pc = 0x25a000u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x25a004: 0x14a0fff9  bnez        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x25A004u;
    {
        const bool branch_taken_0x25a004 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x25a004) {
            ctx->pc = 0x259FECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_259fec;
        }
    }
    ctx->pc = 0x25A00Cu;
    // 0x25a00c: 0x0  nop
    ctx->pc = 0x25a00cu;
    // NOP
label_25a010:
    // 0x25a010: 0x3e00008  jr          $ra
    ctx->pc = 0x25A010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25A018u;
    // 0x25a018: 0x0  nop
    ctx->pc = 0x25a018u;
    // NOP
    // 0x25a01c: 0x0  nop
    ctx->pc = 0x25a01cu;
    // NOP
    // 0x25a020: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x25a020u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x25a024: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x25a024u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x25a028: 0x90830014  lbu         $v1, 0x14($a0)
    ctx->pc = 0x25a028u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x25a02c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x25a02cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x25a030: 0x3e00008  jr          $ra
    ctx->pc = 0x25A030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25A034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A030u;
        // 0x25a034: 0xa0830014  sb          $v1, 0x14($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 20), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25A038u;
    // 0x25a038: 0x0  nop
    ctx->pc = 0x25a038u;
    // NOP
    // 0x25a03c: 0x0  nop
    ctx->pc = 0x25a03cu;
    // NOP
    // 0x25a040: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x25a040u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x25a044: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x25a044u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x25a048: 0x90830014  lbu         $v1, 0x14($a0)
    ctx->pc = 0x25a048u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x25a04c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x25a04cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x25a050: 0x3e00008  jr          $ra
    ctx->pc = 0x25A050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25A054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A050u;
        // 0x25a054: 0xa0830014  sb          $v1, 0x14($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 20), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A050u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25A058u;
    // 0x25a058: 0x0  nop
    ctx->pc = 0x25a058u;
    // NOP
    // 0x25a05c: 0x0  nop
    ctx->pc = 0x25a05cu;
    // NOP
    ctx->pc = 0x25a060u;
}

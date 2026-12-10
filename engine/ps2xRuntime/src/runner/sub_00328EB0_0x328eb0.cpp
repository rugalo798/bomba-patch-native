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

// Function: sub_00328EB0
// Address: 0x328eb0 - 0x329000
void sub_00328EB0_0x328eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00328EB0_0x328eb0");
#endif

    switch (ctx->pc) {
        case 0x328f24u: goto label_328f24;
        case 0x328f2cu: goto label_328f2c;
        case 0x328f3cu: goto label_328f3c;
        case 0x328f70u: goto label_328f70;
        case 0x328f7cu: goto label_328f7c;
        case 0x328f88u: goto label_328f88;
        case 0x328fd0u: goto label_328fd0;
        case 0x328fd8u: goto label_328fd8;
        case 0x328fe0u: goto label_328fe0;
        default: break;
    }

    ctx->pc = 0x328eb0u;

    // 0x328eb0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x328eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x328eb4: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x328eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x328eb8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x328eb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x328ebc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x328ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x328ec0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x328ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x328ec4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x328ec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x328ec8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x328ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x328ecc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x328eccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328ed0: 0x9044fbd9  lbu         $a0, -0x427($v0)
    ctx->pc = 0x328ed0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0xC7FBD9u));
    // 0x328ed4: 0x50830004  beql        $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x328ED4u;
    {
        const bool branch_taken_0x328ed4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x328ed4) {
            ctx->pc = 0x328ED8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x328ED4u;
            // 0x328ed8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x328EE8u;
            goto label_328ee8;
        }
    }
    ctx->pc = 0x328EDCu;
    // 0x328edc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x328edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x328ee0: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x328ee0u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x328ee4: 0x2010  mfhi        $a0
    ctx->pc = 0x328ee4u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_328ee8:
    // 0x328ee8: 0x8ca30074  lw          $v1, 0x74($a1)
    ctx->pc = 0x328ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 116)));
    // 0x328eec: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x328eecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x328ef0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x328ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x328ef4: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x328ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x328ef8: 0x2484dfb0  addiu       $a0, $a0, -0x2050
    ctx->pc = 0x328ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959024));
    // 0x328efc: 0x22980  sll         $a1, $v0, 6
    ctx->pc = 0x328efcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x328f00: 0x858021  addu        $s0, $a0, $a1
    ctx->pc = 0x328f00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x328f04: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x328f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x328f08: 0x9605002a  lhu         $a1, 0x2A($s0)
    ctx->pc = 0x328f08u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 42)));
    // 0x328f0c: 0x96040028  lhu         $a0, 0x28($s0)
    ctx->pc = 0x328f0cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x328f10: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x328f10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x328f14: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x328F14u;
    {
        const bool branch_taken_0x328f14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x328F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328F14u;
        // 0x328f18: 0x3092ffff  andi        $s2, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x328f14) {
            ctx->pc = 0x328F2Cu;
            goto label_328f2c;
        }
    }
    ctx->pc = 0x328F1Cu;
    // 0x328f1c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x328f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x328f20: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x328f20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_328f24:
    // 0x328f24: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x328F24u;
    {
        const bool branch_taken_0x328f24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x328F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328F24u;
        // 0x328f28: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328f24) {
            ctx->pc = 0x328FE0u;
            goto label_328fe0;
        }
    }
    ctx->pc = 0x328F2Cu;
label_328f2c:
    // 0x328f2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x328f2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328f30: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x328f30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x328f34: 0xc2e3630  jal         func_B8D8C0
    ctx->pc = 0x328F34u;
    SET_GPR_U32(ctx, 31, 0x328F3Cu);
    ctx->pc = 0x328F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328F34u;
    // 0x328f38: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB8D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB8D8C0u, 0x328F34u, 0x328F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328F3Cu;
label_328f3c:
    // 0x328f3c: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x328F3Cu;
    {
        const bool branch_taken_0x328f3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x328f3c) {
            ctx->pc = 0x328F40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x328F3Cu;
            // 0x328f40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x328F7Cu;
            goto label_328f7c;
        }
    }
    ctx->pc = 0x328F44u;
    // 0x328f44: 0x3242ffff  andi        $v0, $s2, 0xFFFF
    ctx->pc = 0x328f44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x328f48: 0x28416001  slti        $at, $v0, 0x6001
    ctx->pc = 0x328f48u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)24577) ? 1 : 0);
    // 0x328f4c: 0x14200008  bnez        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x328F4Cu;
    {
        const bool branch_taken_0x328f4c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x328f4c) {
            ctx->pc = 0x328F70u;
            goto label_328f70;
        }
    }
    ctx->pc = 0x328F54u;
    // 0x328f54: 0x3401a001  ori         $at, $zero, 0xA001
    ctx->pc = 0x328f54u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)40961);
    // 0x328f58: 0x41082a  slt         $at, $v0, $at
    ctx->pc = 0x328f58u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x328f5c: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x328F5Cu;
    {
        const bool branch_taken_0x328f5c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x328f5c) {
            ctx->pc = 0x328F70u;
            goto label_328f70;
        }
    }
    ctx->pc = 0x328F64u;
    // 0x328f64: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x328f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x328f68: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x328F68u;
    {
        const bool branch_taken_0x328f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x328F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328F68u;
        // 0x328f6c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328f68) {
            ctx->pc = 0x328F24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_328f24;
        }
    }
    ctx->pc = 0x328F70u;
label_328f70:
    // 0x328f70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x328f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x328f74: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x328F74u;
    {
        const bool branch_taken_0x328f74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x328F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328F74u;
        // 0x328f78: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328f74) {
            ctx->pc = 0x328F24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_328f24;
        }
    }
    ctx->pc = 0x328F7Cu;
label_328f7c:
    // 0x328f7c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x328f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x328f80: 0xc2e3630  jal         func_B8D8C0
    ctx->pc = 0x328F80u;
    SET_GPR_U32(ctx, 31, 0x328F88u);
    ctx->pc = 0x328F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328F80u;
    // 0x328f84: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB8D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB8D8C0u, 0x328F80u, 0x328F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328F88u;
label_328f88:
    // 0x328f88: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x328F88u;
    {
        const bool branch_taken_0x328f88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x328f88) {
            ctx->pc = 0x328F8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x328F88u;
            // 0x328f8c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x328FD8u;
            goto label_328fd8;
        }
    }
    ctx->pc = 0x328F90u;
    // 0x328f90: 0x92030013  lbu         $v1, 0x13($s0)
    ctx->pc = 0x328f90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 19)));
    // 0x328f94: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x328f94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x328f98: 0x24421890  addiu       $v0, $v0, 0x1890
    ctx->pc = 0x328f98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6288));
    // 0x328f9c: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x328f9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x328fa0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x328fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x328fa4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x328fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x328fa8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x328fa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x328fac: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x328facu;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x328fb0: 0xc60000e0  lwc1        $f0, 0xE0($s0)
    ctx->pc = 0x328fb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x328fb4: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x328fb4u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x328fb8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x328fb8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x328fbc: 0x45030004  bc1tl       . + 4 + (0x4 << 2)
    ctx->pc = 0x328FBCu;
    {
        const bool branch_taken_0x328fbc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x328fbc) {
            ctx->pc = 0x328FC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x328FBCu;
            // 0x328fc0: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x328FD0u;
            goto label_328fd0;
        }
    }
    ctx->pc = 0x328FC4u;
    // 0x328fc4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x328fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x328fc8: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x328FC8u;
    {
        const bool branch_taken_0x328fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x328FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328FC8u;
        // 0x328fcc: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328fc8) {
            ctx->pc = 0x328F24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_328f24;
        }
    }
    ctx->pc = 0x328FD0u;
label_328fd0:
    // 0x328fd0: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x328FD0u;
    {
        const bool branch_taken_0x328fd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x328FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328FD0u;
        // 0x328fd4: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328fd0) {
            ctx->pc = 0x328F24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_328f24;
        }
    }
    ctx->pc = 0x328FD8u;
label_328fd8:
    // 0x328fd8: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x328FD8u;
    {
        const bool branch_taken_0x328fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x328FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328FD8u;
        // 0x328fdc: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328fd8) {
            ctx->pc = 0x328F24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_328f24;
        }
    }
    ctx->pc = 0x328FE0u;
label_328fe0:
    // 0x328fe0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x328fe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x328fe4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x328fe4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x328fe8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x328fe8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x328fec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x328fecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x328ff0: 0x3e00008  jr          $ra
    ctx->pc = 0x328FF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x328FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328FF0u;
        // 0x328ff4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328FF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x328FF8u;
    // 0x328ff8: 0x0  nop
    ctx->pc = 0x328ff8u;
    // NOP
    // 0x328ffc: 0x0  nop
    ctx->pc = 0x328ffcu;
    // NOP
    ctx->pc = 0x329000u;
}

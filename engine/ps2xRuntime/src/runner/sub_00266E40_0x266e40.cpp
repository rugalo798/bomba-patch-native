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

// Function: sub_00266E40
// Address: 0x266e40 - 0x266ff0
void sub_00266E40_0x266e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00266E40_0x266e40");
#endif

    switch (ctx->pc) {
        case 0x266e54u: goto label_266e54;
        case 0x266e8cu: goto label_266e8c;
        case 0x266eccu: goto label_266ecc;
        case 0x266ee4u: goto label_266ee4;
        case 0x266f2cu: goto label_266f2c;
        case 0x266f38u: goto label_266f38;
        case 0x266f44u: goto label_266f44;
        case 0x266f4cu: goto label_266f4c;
        case 0x266f54u: goto label_266f54;
        case 0x266f5cu: goto label_266f5c;
        case 0x266f68u: goto label_266f68;
        case 0x266f70u: goto label_266f70;
        case 0x266f78u: goto label_266f78;
        case 0x266f84u: goto label_266f84;
        case 0x266f94u: goto label_266f94;
        case 0x266f9cu: goto label_266f9c;
        case 0x266fa4u: goto label_266fa4;
        case 0x266facu: goto label_266fac;
        case 0x266fb4u: goto label_266fb4;
        case 0x266fc4u: goto label_266fc4;
        case 0x266fccu: goto label_266fcc;
        case 0x266fd4u: goto label_266fd4;
        default: break;
    }

    ctx->pc = 0x266e40u;

    // 0x266e40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x266e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x266e44: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x266e44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x266e48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x266e48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x266e4c: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x266E4Cu;
    SET_GPR_U32(ctx, 31, 0x266E54u);
    ctx->pc = 0x266E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266E4Cu;
    // 0x266e50: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x266E4Cu, 0x266E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266E54u;
label_266e54:
    // 0x266e54: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x266e54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x266e58: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x266e58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x266e5c: 0x5083005b  beql        $a0, $v1, . + 4 + (0x5B << 2)
    ctx->pc = 0x266E5Cu;
    {
        const bool branch_taken_0x266e5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x266e5c) {
            ctx->pc = 0x266E60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x266E5Cu;
            // 0x266e60: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x266FCCu;
            goto label_266fcc;
        }
    }
    ctx->pc = 0x266E64u;
    // 0x266e64: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x266e64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x266e68: 0x1083004c  beq         $a0, $v1, . + 4 + (0x4C << 2)
    ctx->pc = 0x266E68u;
    {
        const bool branch_taken_0x266e68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x266e68) {
            ctx->pc = 0x266F9Cu;
            goto label_266f9c;
        }
    }
    ctx->pc = 0x266E70u;
    // 0x266e70: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x266e70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x266e74: 0x1083003e  beq         $a0, $v1, . + 4 + (0x3E << 2)
    ctx->pc = 0x266E74u;
    {
        const bool branch_taken_0x266e74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x266e74) {
            ctx->pc = 0x266F70u;
            goto label_266f70;
        }
    }
    ctx->pc = 0x266E7Cu;
    // 0x266e7c: 0x50800003  beql        $a0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x266E7Cu;
    {
        const bool branch_taken_0x266e7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x266e7c) {
            ctx->pc = 0x266E80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x266E7Cu;
            // 0x266e80: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x266E8Cu;
            goto label_266e8c;
        }
    }
    ctx->pc = 0x266E84u;
    // 0x266e84: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x266E84u;
    {
        const bool branch_taken_0x266e84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x266E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266E84u;
        // 0x266e88: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266e84) {
            ctx->pc = 0x266FD8u;
            goto label_266fd8;
        }
    }
    ctx->pc = 0x266E8Cu;
label_266e8c:
    // 0x266e8c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x266e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x266e90: 0x52020004  beql        $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x266E90u;
    {
        const bool branch_taken_0x266e90 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x266e90) {
            ctx->pc = 0x266E94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x266E90u;
            // 0x266e94: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x266EA4u;
            goto label_266ea4;
        }
    }
    ctx->pc = 0x266E98u;
    // 0x266e98: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x266e98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x266e9c: 0x202001a  div         $zero, $s0, $v0
    ctx->pc = 0x266e9cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x266ea0: 0x2010  mfhi        $a0
    ctx->pc = 0x266ea0u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_266ea4:
    // 0x266ea4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x266ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x266ea8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x266ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x266eac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x266eacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x266eb0: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x266eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x266eb4: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x266eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x266eb8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x266eb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266ebc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x266ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x266ec0: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x266ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x266ec4: 0xc0805d4  jal         func_201750
    ctx->pc = 0x266EC4u;
    SET_GPR_U32(ctx, 31, 0x266ECCu);
    ctx->pc = 0x266EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266EC4u;
    // 0x266ec8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x266EC4u, 0x266ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266ECCu;
label_266ecc:
    // 0x266ecc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x266eccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x266ed0: 0x2a020017  slti        $v0, $s0, 0x17
    ctx->pc = 0x266ed0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x266ed4: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x266ED4u;
    {
        const bool branch_taken_0x266ed4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x266ed4) {
            ctx->pc = 0x266E8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_266e8c;
        }
    }
    ctx->pc = 0x266EDCu;
    // 0x266edc: 0xc05e554  jal         func_179550
    ctx->pc = 0x266EDCu;
    SET_GPR_U32(ctx, 31, 0x266EE4u);
    ctx->pc = 0x266EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266EDCu;
    // 0x266ee0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179550u, 0x266EDCu, 0x266EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266EE4u;
label_266ee4:
    // 0x266ee4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x266ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x266ee8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x266ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x266eec: 0xa0431818  sb          $v1, 0x1818($v0)
    ctx->pc = 0x266eecu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x571818u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x571818u, _value); } while (0);
    // 0x266ef0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x266ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x266ef4: 0xa0401914  sb          $zero, 0x1914($v0)
    ctx->pc = 0x266ef4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x571914u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x571914u, _value); } while (0);
    // 0x266ef8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x266ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x266efc: 0x90431609  lbu         $v1, 0x1609($v0)
    ctx->pc = 0x266efcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
    // 0x266f00: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x266f00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x266f04: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x266F04u;
    {
        const bool branch_taken_0x266f04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x266f04) {
            ctx->pc = 0x266F5Cu;
            goto label_266f5c;
        }
    }
    ctx->pc = 0x266F0Cu;
    // 0x266f0c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x266f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x266f10: 0x5062000e  beql        $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x266F10u;
    {
        const bool branch_taken_0x266f10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x266f10) {
            ctx->pc = 0x266F14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x266F10u;
            // 0x266f14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x266F4Cu;
            goto label_266f4c;
        }
    }
    ctx->pc = 0x266F18u;
    // 0x266f18: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x266f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x266f1c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x266F1Cu;
    {
        const bool branch_taken_0x266f1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x266f1c) {
            ctx->pc = 0x266F2Cu;
            goto label_266f2c;
        }
    }
    ctx->pc = 0x266F24u;
    // 0x266f24: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x266F24u;
    {
        const bool branch_taken_0x266f24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x266F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266F24u;
        // 0x266f28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266f24) {
            ctx->pc = 0x266F60u;
            goto label_266f60;
        }
    }
    ctx->pc = 0x266F2Cu;
label_266f2c:
    // 0x266f2c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x266f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x266f30: 0xc09eea8  jal         func_27BAA0
    ctx->pc = 0x266F30u;
    SET_GPR_U32(ctx, 31, 0x266F38u);
    ctx->pc = 0x266F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266F30u;
    // 0x266f34: 0xa040192d  sb          $zero, 0x192D($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 6445), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27BAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27BAA0u, 0x266F30u, 0x266F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266F38u;
label_266f38:
    // 0x266f38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x266f38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266f3c: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x266F3Cu;
    SET_GPR_U32(ctx, 31, 0x266F44u);
    ctx->pc = 0x266F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266F3Cu;
    // 0x266f40: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x266F3Cu, 0x266F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266F44u;
label_266f44:
    // 0x266f44: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x266F44u;
    {
        const bool branch_taken_0x266f44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x266f44) {
            ctx->pc = 0x266FD4u;
            goto label_266fd4;
        }
    }
    ctx->pc = 0x266F4Cu;
label_266f4c:
    // 0x266f4c: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x266F4Cu;
    SET_GPR_U32(ctx, 31, 0x266F54u);
    ctx->pc = 0x266F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266F4Cu;
    // 0x266f50: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x266F4Cu, 0x266F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266F54u;
label_266f54:
    // 0x266f54: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x266F54u;
    {
        const bool branch_taken_0x266f54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x266f54) {
            ctx->pc = 0x266FD4u;
            goto label_266fd4;
        }
    }
    ctx->pc = 0x266F5Cu;
label_266f5c:
    // 0x266f5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x266f5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_266f60:
    // 0x266f60: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x266F60u;
    SET_GPR_U32(ctx, 31, 0x266F68u);
    ctx->pc = 0x266F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266F60u;
    // 0x266f64: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x266F60u, 0x266F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266F68u;
label_266f68:
    // 0x266f68: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x266F68u;
    {
        const bool branch_taken_0x266f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x266f68) {
            ctx->pc = 0x266FD4u;
            goto label_266fd4;
        }
    }
    ctx->pc = 0x266F70u;
label_266f70:
    // 0x266f70: 0xc2a7bc8  jal         func_A9EF20
    ctx->pc = 0x266F70u;
    SET_GPR_U32(ctx, 31, 0x266F78u);
    ctx->pc = 0xA9EF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xA9EF20u, 0x266F70u, 0x266F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266F78u;
label_266f78:
    // 0x266f78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x266f78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266f7c: 0xc05356c  jal         func_14D5B0
    ctx->pc = 0x266F7Cu;
    SET_GPR_U32(ctx, 31, 0x266F84u);
    ctx->pc = 0x266F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266F7Cu;
    // 0x266f80: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D5B0u, 0x266F7Cu, 0x266F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266F84u;
label_266f84:
    // 0x266f84: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x266F84u;
    {
        const bool branch_taken_0x266f84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x266f84) {
            ctx->pc = 0x266FD4u;
            goto label_266fd4;
        }
    }
    ctx->pc = 0x266F8Cu;
    // 0x266f8c: 0xc26d074  jal         func_9B41D0
    ctx->pc = 0x266F8Cu;
    SET_GPR_U32(ctx, 31, 0x266F94u);
    ctx->pc = 0x266F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266F8Cu;
    // 0x266f90: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41D0u, 0x266F8Cu, 0x266F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266F94u;
label_266f94:
    // 0x266f94: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x266F94u;
    {
        const bool branch_taken_0x266f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x266f94) {
            ctx->pc = 0x266FD4u;
            goto label_266fd4;
        }
    }
    ctx->pc = 0x266F9Cu;
label_266f9c:
    // 0x266f9c: 0xc2a7bc8  jal         func_A9EF20
    ctx->pc = 0x266F9Cu;
    SET_GPR_U32(ctx, 31, 0x266FA4u);
    ctx->pc = 0xA9EF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xA9EF20u, 0x266F9Cu, 0x266FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266FA4u;
label_266fa4:
    // 0x266fa4: 0xc099efc  jal         func_267BF0
    ctx->pc = 0x266FA4u;
    SET_GPR_U32(ctx, 31, 0x266FACu);
    ctx->pc = 0x266FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266FA4u;
    // 0x266fa8: 0x24040017  addiu       $a0, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x267BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267BF0u, 0x266FA4u, 0x266FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266FACu;
label_266fac:
    // 0x266fac: 0xc27b410  jal         func_9ED040
    ctx->pc = 0x266FACu;
    SET_GPR_U32(ctx, 31, 0x266FB4u);
    ctx->pc = 0x9ED040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9ED040u, 0x266FACu, 0x266FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266FB4u;
label_266fb4:
    // 0x266fb4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x266FB4u;
    {
        const bool branch_taken_0x266fb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x266fb4) {
            ctx->pc = 0x266FD4u;
            goto label_266fd4;
        }
    }
    ctx->pc = 0x266FBCu;
    // 0x266fbc: 0xc26d074  jal         func_9B41D0
    ctx->pc = 0x266FBCu;
    SET_GPR_U32(ctx, 31, 0x266FC4u);
    ctx->pc = 0x266FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266FBCu;
    // 0x266fc0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41D0u, 0x266FBCu, 0x266FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266FC4u;
label_266fc4:
    // 0x266fc4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x266FC4u;
    {
        const bool branch_taken_0x266fc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x266fc4) {
            ctx->pc = 0x266FD4u;
            goto label_266fd4;
        }
    }
    ctx->pc = 0x266FCCu;
label_266fcc:
    // 0x266fcc: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x266FCCu;
    SET_GPR_U32(ctx, 31, 0x266FD4u);
    ctx->pc = 0x266FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266FCCu;
    // 0x266fd0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x266FCCu, 0x266FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266FD4u;
label_266fd4:
    // 0x266fd4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x266fd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_266fd8:
    // 0x266fd8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x266fd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x266fdc: 0x3e00008  jr          $ra
    ctx->pc = 0x266FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266FDCu;
        // 0x266fe0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266FDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x266FE4u;
    // 0x266fe4: 0x0  nop
    ctx->pc = 0x266fe4u;
    // NOP
    // 0x266fe8: 0x0  nop
    ctx->pc = 0x266fe8u;
    // NOP
    // 0x266fec: 0x0  nop
    ctx->pc = 0x266fecu;
    // NOP
    ctx->pc = 0x266ff0u;
}

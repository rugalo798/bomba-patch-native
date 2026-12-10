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

// Function: sub_00312DD0
// Address: 0x312dd0 - 0x313170
void sub_00312DD0_0x312dd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00312DD0_0x312dd0");
#endif

    switch (ctx->pc) {
        case 0x312e14u: goto label_312e14;
        case 0x312e1cu: goto label_312e1c;
        case 0x312e5cu: goto label_312e5c;
        case 0x312e64u: goto label_312e64;
        case 0x312ea4u: goto label_312ea4;
        case 0x312eacu: goto label_312eac;
        case 0x312ef4u: goto label_312ef4;
        case 0x312efcu: goto label_312efc;
        case 0x312f04u: goto label_312f04;
        case 0x312f44u: goto label_312f44;
        case 0x312f88u: goto label_312f88;
        case 0x312f90u: goto label_312f90;
        case 0x312f98u: goto label_312f98;
        case 0x312fa4u: goto label_312fa4;
        case 0x312fd0u: goto label_312fd0;
        case 0x312fd8u: goto label_312fd8;
        case 0x312ffcu: goto label_312ffc;
        case 0x313004u: goto label_313004;
        case 0x313030u: goto label_313030;
        case 0x313050u: goto label_313050;
        case 0x313058u: goto label_313058;
        case 0x313080u: goto label_313080;
        case 0x313088u: goto label_313088;
        case 0x3130acu: goto label_3130ac;
        case 0x3130c0u: goto label_3130c0;
        case 0x3130c8u: goto label_3130c8;
        case 0x3130d4u: goto label_3130d4;
        case 0x3130dcu: goto label_3130dc;
        case 0x313100u: goto label_313100;
        case 0x313108u: goto label_313108;
        case 0x313110u: goto label_313110;
        case 0x31312cu: goto label_31312c;
        case 0x313134u: goto label_313134;
        case 0x31313cu: goto label_31313c;
        case 0x313144u: goto label_313144;
        case 0x31314cu: goto label_31314c;
        default: break;
    }

    ctx->pc = 0x312dd0u;

    // 0x312dd0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x312dd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x312dd4: 0x2ce10008  sltiu       $at, $a3, 0x8
    ctx->pc = 0x312dd4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x312dd8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x312dd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x312ddc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x312ddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x312de0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x312de0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x312de4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x312de4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x312de8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x312de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x312dec: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x312decu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x312df0: 0x1020006a  beqz        $at, . + 4 + (0x6A << 2)
    ctx->pc = 0x312DF0u;
    {
        const bool branch_taken_0x312df0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x312DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312DF0u;
        // 0x312df4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312df0) {
            ctx->pc = 0x312F9Cu;
            goto label_312f9c;
        }
    }
    ctx->pc = 0x312DF8u;
    // 0x312df8: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x312df8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x312dfc: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x312dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x312e00: 0x24632ab0  addiu       $v1, $v1, 0x2AB0
    ctx->pc = 0x312e00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10928));
    // 0x312e04: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x312e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x312e08: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x312e08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x312e0c: 0x400008  jr          $v0
    ctx->pc = 0x312E0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x312E14u: goto label_312e14;
            case 0x312E5Cu: goto label_312e5c;
            case 0x312EA4u: goto label_312ea4;
            case 0x312EF4u: goto label_312ef4;
            case 0x312F44u: goto label_312f44;
            case 0x312F88u: goto label_312f88;
            case 0x312F9Cu: goto label_312f9c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x312E0Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x312E14u;
label_312e14:
    // 0x312e14: 0xc0bcbc8  jal         func_2F2F20
    ctx->pc = 0x312E14u;
    SET_GPR_U32(ctx, 31, 0x312E1Cu);
    ctx->pc = 0x312E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312E14u;
    // 0x312e18: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2F20u, 0x312E14u, 0x312E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312E1Cu;
label_312e1c:
    // 0x312e1c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x312e1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x312e20: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x312e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x312e24: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x312E24u;
    {
        const bool branch_taken_0x312e24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x312e24) {
            ctx->pc = 0x312E28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x312E24u;
            // 0x312e28: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x312E38u;
            goto label_312e38;
        }
    }
    ctx->pc = 0x312E2Cu;
    // 0x312e2c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x312e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x312e30: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x312e30u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x312e34: 0x2010  mfhi        $a0
    ctx->pc = 0x312e34u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_312e38:
    // 0x312e38: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x312e38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x312e3c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x312e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x312e40: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x312e40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x312e44: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x312e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x312e48: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x312e48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x312e4c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x312e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x312e50: 0x90510011  lbu         $s1, 0x11($v0)
    ctx->pc = 0x312e50u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17)));
    // 0x312e54: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x312E54u;
    {
        const bool branch_taken_0x312e54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x312E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312E54u;
        // 0x312e58: 0x90500012  lbu         $s0, 0x12($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312e54) {
            ctx->pc = 0x312F9Cu;
            goto label_312f9c;
        }
    }
    ctx->pc = 0x312E5Cu;
label_312e5c:
    // 0x312e5c: 0xc0bcbc8  jal         func_2F2F20
    ctx->pc = 0x312E5Cu;
    SET_GPR_U32(ctx, 31, 0x312E64u);
    ctx->pc = 0x312E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312E5Cu;
    // 0x312e60: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2F20u, 0x312E5Cu, 0x312E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312E64u;
label_312e64:
    // 0x312e64: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x312e64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x312e68: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x312e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x312e6c: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x312E6Cu;
    {
        const bool branch_taken_0x312e6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x312e6c) {
            ctx->pc = 0x312E70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x312E6Cu;
            // 0x312e70: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x312E80u;
            goto label_312e80;
        }
    }
    ctx->pc = 0x312E74u;
    // 0x312e74: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x312e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x312e78: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x312e78u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x312e7c: 0x2010  mfhi        $a0
    ctx->pc = 0x312e7cu;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_312e80:
    // 0x312e80: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x312e80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x312e84: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x312e84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x312e88: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x312e88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x312e8c: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x312e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x312e90: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x312e90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x312e94: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x312e94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x312e98: 0x90510011  lbu         $s1, 0x11($v0)
    ctx->pc = 0x312e98u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17)));
    // 0x312e9c: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x312E9Cu;
    {
        const bool branch_taken_0x312e9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x312EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312E9Cu;
        // 0x312ea0: 0x90500012  lbu         $s0, 0x12($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312e9c) {
            ctx->pc = 0x312F9Cu;
            goto label_312f9c;
        }
    }
    ctx->pc = 0x312EA4u;
label_312ea4:
    // 0x312ea4: 0xc0c6424  jal         func_319090
    ctx->pc = 0x312EA4u;
    SET_GPR_U32(ctx, 31, 0x312EACu);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x312EA4u, 0x312EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312EACu;
label_312eac:
    // 0x312eac: 0x9043101c  lbu         $v1, 0x101C($v0)
    ctx->pc = 0x312eacu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4124)));
    // 0x312eb0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x312eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x312eb4: 0x50620084  beql        $v1, $v0, . + 4 + (0x84 << 2)
    ctx->pc = 0x312EB4u;
    {
        const bool branch_taken_0x312eb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x312eb4) {
            ctx->pc = 0x312EB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x312EB4u;
            // 0x312eb8: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3130C8u;
            goto label_3130c8;
        }
    }
    ctx->pc = 0x312EBCu;
    // 0x312ebc: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x312EBCu;
    {
        const bool branch_taken_0x312ebc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x312ebc) {
            ctx->pc = 0x312EC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x312EBCu;
            // 0x312ec0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x312ED0u;
            goto label_312ed0;
        }
    }
    ctx->pc = 0x312EC4u;
    // 0x312ec4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x312ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x312ec8: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x312ec8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x312ecc: 0x2010  mfhi        $a0
    ctx->pc = 0x312eccu;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_312ed0:
    // 0x312ed0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x312ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x312ed4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x312ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x312ed8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x312ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x312edc: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x312edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x312ee0: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x312ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x312ee4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x312ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x312ee8: 0x90510011  lbu         $s1, 0x11($v0)
    ctx->pc = 0x312ee8u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17)));
    // 0x312eec: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x312EECu;
    {
        const bool branch_taken_0x312eec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x312EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312EECu;
        // 0x312ef0: 0x90500012  lbu         $s0, 0x12($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312eec) {
            ctx->pc = 0x312F9Cu;
            goto label_312f9c;
        }
    }
    ctx->pc = 0x312EF4u;
label_312ef4:
    // 0x312ef4: 0xc0bcbc8  jal         func_2F2F20
    ctx->pc = 0x312EF4u;
    SET_GPR_U32(ctx, 31, 0x312EFCu);
    ctx->pc = 0x312EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312EF4u;
    // 0x312ef8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2F20u, 0x312EF4u, 0x312EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312EFCu;
label_312efc:
    // 0x312efc: 0xc0bd114  jal         func_2F4450
    ctx->pc = 0x312EFCu;
    SET_GPR_U32(ctx, 31, 0x312F04u);
    ctx->pc = 0x312F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312EFCu;
    // 0x312f00: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4450u, 0x312EFCu, 0x312F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312F04u;
label_312f04:
    // 0x312f04: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x312f04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x312f08: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x312f08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x312f0c: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x312F0Cu;
    {
        const bool branch_taken_0x312f0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x312f0c) {
            ctx->pc = 0x312F10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x312F0Cu;
            // 0x312f10: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x312F20u;
            goto label_312f20;
        }
    }
    ctx->pc = 0x312F14u;
    // 0x312f14: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x312f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x312f18: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x312f18u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x312f1c: 0x2010  mfhi        $a0
    ctx->pc = 0x312f1cu;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_312f20:
    // 0x312f20: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x312f20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x312f24: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x312f24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x312f28: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x312f28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x312f2c: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x312f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x312f30: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x312f30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x312f34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x312f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x312f38: 0x90510011  lbu         $s1, 0x11($v0)
    ctx->pc = 0x312f38u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17)));
    // 0x312f3c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x312F3Cu;
    {
        const bool branch_taken_0x312f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x312F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312F3Cu;
        // 0x312f40: 0x90500012  lbu         $s0, 0x12($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312f3c) {
            ctx->pc = 0x312F9Cu;
            goto label_312f9c;
        }
    }
    ctx->pc = 0x312F44u;
label_312f44:
    // 0x312f44: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x312f44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x312f48: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x312f48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x312f4c: 0x904488c4  lbu         $a0, -0x773C($v0)
    ctx->pc = 0x312f4cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0xC788C4u));
    // 0x312f50: 0x50830004  beql        $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x312F50u;
    {
        const bool branch_taken_0x312f50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x312f50) {
            ctx->pc = 0x312F54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x312F50u;
            // 0x312f54: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x312F64u;
            goto label_312f64;
        }
    }
    ctx->pc = 0x312F58u;
    // 0x312f58: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x312f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x312f5c: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x312f5cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x312f60: 0x2010  mfhi        $a0
    ctx->pc = 0x312f60u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_312f64:
    // 0x312f64: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x312f64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x312f68: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x312f68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x312f6c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x312f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x312f70: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x312f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x312f74: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x312f74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x312f78: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x312f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x312f7c: 0x90510011  lbu         $s1, 0x11($v0)
    ctx->pc = 0x312f7cu;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17)));
    // 0x312f80: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x312F80u;
    {
        const bool branch_taken_0x312f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x312F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312F80u;
        // 0x312f84: 0x90500012  lbu         $s0, 0x12($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312f80) {
            ctx->pc = 0x312F9Cu;
            goto label_312f9c;
        }
    }
    ctx->pc = 0x312F88u;
label_312f88:
    // 0x312f88: 0xc0c6424  jal         func_319090
    ctx->pc = 0x312F88u;
    SET_GPR_U32(ctx, 31, 0x312F90u);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x312F88u, 0x312F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312F90u;
label_312f90:
    // 0x312f90: 0xc0c6424  jal         func_319090
    ctx->pc = 0x312F90u;
    SET_GPR_U32(ctx, 31, 0x312F98u);
    ctx->pc = 0x312F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312F90u;
    // 0x312f94: 0x8c500ffc  lw          $s0, 0xFFC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4092)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x312F90u, 0x312F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312F98u;
label_312f98:
    // 0x312f98: 0x8c51101c  lw          $s1, 0x101C($v0)
    ctx->pc = 0x312f98u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4124)));
label_312f9c:
    // 0x312f9c: 0xc0863c0  jal         func_218F00
    ctx->pc = 0x312F9Cu;
    SET_GPR_U32(ctx, 31, 0x312FA4u);
    ctx->pc = 0x218F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218F00u, 0x312F9Cu, 0x312FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312FA4u;
label_312fa4:
    // 0x312fa4: 0x90430006  lbu         $v1, 0x6($v0)
    ctx->pc = 0x312fa4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x312fa8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x312fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x312fac: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x312FACu;
    {
        const bool branch_taken_0x312fac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x312fac) {
            ctx->pc = 0x312FFCu;
            goto label_312ffc;
        }
    }
    ctx->pc = 0x312FB4u;
    // 0x312fb4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x312fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x312fb8: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x312FB8u;
    {
        const bool branch_taken_0x312fb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x312fb8) {
            ctx->pc = 0x312FFCu;
            goto label_312ffc;
        }
    }
    ctx->pc = 0x312FC0u;
    // 0x312fc0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x312FC0u;
    {
        const bool branch_taken_0x312fc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x312fc0) {
            ctx->pc = 0x312FD0u;
            goto label_312fd0;
        }
    }
    ctx->pc = 0x312FC8u;
    // 0x312fc8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x312FC8u;
    {
        const bool branch_taken_0x312fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x312FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312FC8u;
        // 0x312fcc: 0x2402001c  addiu       $v0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312fc8) {
            ctx->pc = 0x313008u;
            goto label_313008;
        }
    }
    ctx->pc = 0x312FD0u;
label_312fd0:
    // 0x312fd0: 0xc0c6424  jal         func_319090
    ctx->pc = 0x312FD0u;
    SET_GPR_U32(ctx, 31, 0x312FD8u);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x312FD0u, 0x312FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312FD8u;
label_312fd8:
    // 0x312fd8: 0x8c420ffc  lw          $v0, 0xFFC($v0)
    ctx->pc = 0x312fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4092)));
    // 0x312fdc: 0x56020048  bnel        $s0, $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x312FDCu;
    {
        const bool branch_taken_0x312fdc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x312fdc) {
            ctx->pc = 0x312FE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x312FDCu;
            // 0x312fe0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x313100u;
            goto label_313100;
        }
    }
    ctx->pc = 0x312FE4u;
    // 0x312fe4: 0x2402001d  addiu       $v0, $zero, 0x1D
    ctx->pc = 0x312fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x312fe8: 0x1642003a  bne         $s2, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x312FE8u;
    {
        const bool branch_taken_0x312fe8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x312fe8) {
            ctx->pc = 0x3130D4u;
            goto label_3130d4;
        }
    }
    ctx->pc = 0x312FF0u;
    // 0x312ff0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x312ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x312ff4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x312FF4u;
    {
        const bool branch_taken_0x312ff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x312FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312FF4u;
        // 0x312ff8: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312ff4) {
            ctx->pc = 0x313004u;
            goto label_313004;
        }
    }
    ctx->pc = 0x312FFCu;
label_312ffc:
    // 0x312ffc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x312ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x313000: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x313000u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_313004:
    // 0x313004: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x313004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_313008:
    // 0x313008: 0x12420009  beq         $s2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x313008u;
    {
        const bool branch_taken_0x313008 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x313008) {
            ctx->pc = 0x313030u;
            goto label_313030;
        }
    }
    ctx->pc = 0x313010u;
    // 0x313010: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x313010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x313014: 0x12420006  beq         $s2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x313014u;
    {
        const bool branch_taken_0x313014 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x313014) {
            ctx->pc = 0x313030u;
            goto label_313030;
        }
    }
    ctx->pc = 0x31301Cu;
    // 0x31301c: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x31301cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x313020: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x313020u;
    {
        const bool branch_taken_0x313020 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x313020) {
            ctx->pc = 0x313030u;
            goto label_313030;
        }
    }
    ctx->pc = 0x313028u;
    // 0x313028: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x313028u;
    {
        const bool branch_taken_0x313028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x313028) {
            ctx->pc = 0x313108u;
            goto label_313108;
        }
    }
    ctx->pc = 0x313030u;
label_313030:
    // 0x313030: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x313030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x313034: 0x52420012  beql        $s2, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x313034u;
    {
        const bool branch_taken_0x313034 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x313034) {
            ctx->pc = 0x313038u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313034u;
            // 0x313038: 0x27a4005c  addiu       $a0, $sp, 0x5C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
            ctx->in_delay_slot = false;
            ctx->pc = 0x313080u;
            goto label_313080;
        }
    }
    ctx->pc = 0x31303Cu;
    // 0x31303c: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x31303cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x313040: 0x52420003  beql        $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x313040u;
    {
        const bool branch_taken_0x313040 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x313040) {
            ctx->pc = 0x313044u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313040u;
            // 0x313044: 0x27a4005c  addiu       $a0, $sp, 0x5C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
            ctx->in_delay_slot = false;
            ctx->pc = 0x313050u;
            goto label_313050;
        }
    }
    ctx->pc = 0x313048u;
    // 0x313048: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x313048u;
    {
        const bool branch_taken_0x313048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31304Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313048u;
        // 0x31304c: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313048) {
            ctx->pc = 0x3130B0u;
            goto label_3130b0;
        }
    }
    ctx->pc = 0x313050u;
label_313050:
    // 0x313050: 0xc0bd1f4  jal         func_2F47D0
    ctx->pc = 0x313050u;
    SET_GPR_U32(ctx, 31, 0x313058u);
    ctx->pc = 0x313054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313050u;
    // 0x313054: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F47D0u, 0x313050u, 0x313058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313058u;
label_313058:
    // 0x313058: 0x50400034  beql        $v0, $zero, . + 4 + (0x34 << 2)
    ctx->pc = 0x313058u;
    {
        const bool branch_taken_0x313058 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x313058) {
            ctx->pc = 0x31305Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313058u;
            // 0x31305c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31312Cu;
            goto label_31312c;
        }
    }
    ctx->pc = 0x313060u;
    // 0x313060: 0x8fa3005c  lw          $v1, 0x5C($sp)
    ctx->pc = 0x313060u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x313064: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x313064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x313068: 0x90630005  lbu         $v1, 0x5($v1)
    ctx->pc = 0x313068u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x31306c: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x31306Cu;
    {
        const bool branch_taken_0x31306c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x31306c) {
            ctx->pc = 0x3130ACu;
            goto label_3130ac;
        }
    }
    ctx->pc = 0x313074u;
    // 0x313074: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x313074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x313078: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x313078u;
    {
        const bool branch_taken_0x313078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31307Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313078u;
        // 0x31307c: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313078) {
            ctx->pc = 0x3130ACu;
            goto label_3130ac;
        }
    }
    ctx->pc = 0x313080u;
label_313080:
    // 0x313080: 0xc0bd1f4  jal         func_2F47D0
    ctx->pc = 0x313080u;
    SET_GPR_U32(ctx, 31, 0x313088u);
    ctx->pc = 0x313084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313080u;
    // 0x313084: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F47D0u, 0x313080u, 0x313088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313088u;
label_313088:
    // 0x313088: 0x5040002a  beql        $v0, $zero, . + 4 + (0x2A << 2)
    ctx->pc = 0x313088u;
    {
        const bool branch_taken_0x313088 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x313088) {
            ctx->pc = 0x31308Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313088u;
            // 0x31308c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x313134u;
            goto label_313134;
        }
    }
    ctx->pc = 0x313090u;
    // 0x313090: 0x8fa3005c  lw          $v1, 0x5C($sp)
    ctx->pc = 0x313090u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x313094: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x313094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x313098: 0x90630005  lbu         $v1, 0x5($v1)
    ctx->pc = 0x313098u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x31309c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x31309Cu;
    {
        const bool branch_taken_0x31309c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x31309c) {
            ctx->pc = 0x3130ACu;
            goto label_3130ac;
        }
    }
    ctx->pc = 0x3130A4u;
    // 0x3130a4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3130a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3130a8: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x3130a8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_3130ac:
    // 0x3130ac: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x3130acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_3130b0:
    // 0x3130b0: 0x401027  not         $v0, $v0
    ctx->pc = 0x3130b0u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 2) | GPR_U64(ctx, 0)));
    // 0x3130b4: 0x2882b  sltu        $s1, $zero, $v0
    ctx->pc = 0x3130b4u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3130b8: 0x56200020  bnel        $s1, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x3130B8u;
    {
        const bool branch_taken_0x3130b8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x3130b8) {
            ctx->pc = 0x3130BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3130B8u;
            // 0x3130bc: 0x325000ff  andi        $s0, $s2, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x31313Cu;
            goto label_31313c;
        }
    }
    ctx->pc = 0x3130C0u;
label_3130c0:
    // 0x3130c0: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x3130C0u;
    {
        const bool branch_taken_0x3130c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3130C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3130C0u;
        // 0x3130c4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3130c0) {
            ctx->pc = 0x31314Cu;
            goto label_31314c;
        }
    }
    ctx->pc = 0x3130C8u;
label_3130c8:
    // 0x3130c8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3130c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3130cc: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x3130CCu;
    {
        const bool branch_taken_0x3130cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3130D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3130CCu;
        // 0x3130d0: 0xae630000  sw          $v1, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3130cc) {
            ctx->pc = 0x31314Cu;
            goto label_31314c;
        }
    }
    ctx->pc = 0x3130D4u;
label_3130d4:
    // 0x3130d4: 0xc0c6424  jal         func_319090
    ctx->pc = 0x3130D4u;
    SET_GPR_U32(ctx, 31, 0x3130DCu);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x3130D4u, 0x3130DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3130DCu;
label_3130dc:
    // 0x3130dc: 0x1120c0  sll         $a0, $s1, 3
    ctx->pc = 0x3130dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x3130e0: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x3130e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x3130e4: 0x912023  subu        $a0, $a0, $s1
    ctx->pc = 0x3130e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x3130e8: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x3130e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x3130ec: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x3130ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x3130f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3130f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3130f4: 0x8c420124  lw          $v0, 0x124($v0)
    ctx->pc = 0x3130f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 292)));
    // 0x3130f8: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
    ctx->pc = 0x3130F8u;
    {
        const bool branch_taken_0x3130f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3130FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3130F8u;
        // 0x3130fc: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3130f8) {
            ctx->pc = 0x313004u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_313004;
        }
    }
    ctx->pc = 0x313100u;
label_313100:
    // 0x313100: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
    ctx->pc = 0x313100u;
    {
        const bool branch_taken_0x313100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313100u;
        // 0x313104: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313100) {
            ctx->pc = 0x313004u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_313004;
        }
    }
    ctx->pc = 0x313108u;
label_313108:
    // 0x313108: 0xc0c6424  jal         func_319090
    ctx->pc = 0x313108u;
    SET_GPR_U32(ctx, 31, 0x313110u);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x313108u, 0x313110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313110u;
label_313110:
    // 0x313110: 0x90421001  lbu         $v0, 0x1001($v0)
    ctx->pc = 0x313110u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4097)));
    // 0x313114: 0x1642ffc6  bne         $s2, $v0, . + 4 + (-0x3A << 2)
    ctx->pc = 0x313114u;
    {
        const bool branch_taken_0x313114 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x313114) {
            ctx->pc = 0x313030u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_313030;
        }
    }
    ctx->pc = 0x31311Cu;
    // 0x31311c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x31311cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x313120: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x313120u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x313124: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x313124u;
    {
        const bool branch_taken_0x313124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313124u;
        // 0x313128: 0xae630000  sw          $v1, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313124) {
            ctx->pc = 0x31314Cu;
            goto label_31314c;
        }
    }
    ctx->pc = 0x31312Cu;
label_31312c:
    // 0x31312c: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x31312Cu;
    {
        const bool branch_taken_0x31312c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31312Cu;
        // 0x313130: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31312c) {
            ctx->pc = 0x3130ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3130ac;
        }
    }
    ctx->pc = 0x313134u;
label_313134:
    // 0x313134: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x313134u;
    {
        const bool branch_taken_0x313134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313134u;
        // 0x313138: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313134) {
            ctx->pc = 0x3130ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3130ac;
        }
    }
    ctx->pc = 0x31313Cu;
label_31313c:
    // 0x31313c: 0xc0c6424  jal         func_319090
    ctx->pc = 0x31313Cu;
    SET_GPR_U32(ctx, 31, 0x313144u);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x31313Cu, 0x313144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313144u;
label_313144:
    // 0x313144: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x313144u;
    {
        const bool branch_taken_0x313144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313144u;
        // 0x313148: 0xa0501001  sb          $s0, 0x1001($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4097), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313144) {
            ctx->pc = 0x3130C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3130c0;
        }
    }
    ctx->pc = 0x31314Cu;
label_31314c:
    // 0x31314c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x31314cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x313150: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x313150u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x313154: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x313154u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x313158: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x313158u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31315c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x31315cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x313160: 0x3e00008  jr          $ra
    ctx->pc = 0x313160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x313164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313160u;
        // 0x313164: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x313160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x313168u;
    // 0x313168: 0x0  nop
    ctx->pc = 0x313168u;
    // NOP
    // 0x31316c: 0x0  nop
    ctx->pc = 0x31316cu;
    // NOP
    ctx->pc = 0x313170u;
}

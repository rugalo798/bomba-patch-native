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

// Function: sub_001F3A60
// Address: 0x1f3a60 - 0x1f4590
void sub_001F3A60_0x1f3a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F3A60_0x1f3a60");
#endif

    switch (ctx->pc) {
        case 0x1f3a9cu: goto label_1f3a9c;
        case 0x1f3aacu: goto label_1f3aac;
        case 0x1f3ac8u: goto label_1f3ac8;
        case 0x1f3b04u: goto label_1f3b04;
        case 0x1f3b20u: goto label_1f3b20;
        case 0x1f3b30u: goto label_1f3b30;
        case 0x1f3b40u: goto label_1f3b40;
        case 0x1f3b68u: goto label_1f3b68;
        case 0x1f3b90u: goto label_1f3b90;
        case 0x1f3ba0u: goto label_1f3ba0;
        case 0x1f3ba8u: goto label_1f3ba8;
        case 0x1f3bb0u: goto label_1f3bb0;
        case 0x1f3c00u: goto label_1f3c00;
        case 0x1f3c24u: goto label_1f3c24;
        case 0x1f3c2cu: goto label_1f3c2c;
        case 0x1f3c88u: goto label_1f3c88;
        case 0x1f3ce0u: goto label_1f3ce0;
        case 0x1f3d8cu: goto label_1f3d8c;
        case 0x1f3da4u: goto label_1f3da4;
        case 0x1f3dd0u: goto label_1f3dd0;
        case 0x1f3de4u: goto label_1f3de4;
        case 0x1f3e2cu: goto label_1f3e2c;
        case 0x1f3e34u: goto label_1f3e34;
        case 0x1f3e3cu: goto label_1f3e3c;
        case 0x1f3e7cu: goto label_1f3e7c;
        case 0x1f3e94u: goto label_1f3e94;
        case 0x1f3ec0u: goto label_1f3ec0;
        case 0x1f3ed4u: goto label_1f3ed4;
        case 0x1f3f1cu: goto label_1f3f1c;
        case 0x1f3f4cu: goto label_1f3f4c;
        case 0x1f3f88u: goto label_1f3f88;
        case 0x1f3fc4u: goto label_1f3fc4;
        case 0x1f4004u: goto label_1f4004;
        case 0x1f4064u: goto label_1f4064;
        case 0x1f40bcu: goto label_1f40bc;
        case 0x1f411cu: goto label_1f411c;
        case 0x1f413cu: goto label_1f413c;
        case 0x1f4144u: goto label_1f4144;
        case 0x1f4154u: goto label_1f4154;
        case 0x1f416cu: goto label_1f416c;
        case 0x1f4174u: goto label_1f4174;
        case 0x1f4180u: goto label_1f4180;
        case 0x1f41acu: goto label_1f41ac;
        case 0x1f41bcu: goto label_1f41bc;
        case 0x1f41e8u: goto label_1f41e8;
        case 0x1f4208u: goto label_1f4208;
        case 0x1f4234u: goto label_1f4234;
        case 0x1f424cu: goto label_1f424c;
        case 0x1f4258u: goto label_1f4258;
        case 0x1f4260u: goto label_1f4260;
        case 0x1f4268u: goto label_1f4268;
        case 0x1f426cu: goto label_1f426c;
        case 0x1f427cu: goto label_1f427c;
        case 0x1f428cu: goto label_1f428c;
        case 0x1f4294u: goto label_1f4294;
        case 0x1f42a4u: goto label_1f42a4;
        case 0x1f42b4u: goto label_1f42b4;
        case 0x1f42bcu: goto label_1f42bc;
        case 0x1f42c4u: goto label_1f42c4;
        case 0x1f42dcu: goto label_1f42dc;
        case 0x1f4314u: goto label_1f4314;
        case 0x1f434cu: goto label_1f434c;
        case 0x1f4358u: goto label_1f4358;
        case 0x1f436cu: goto label_1f436c;
        case 0x1f4394u: goto label_1f4394;
        case 0x1f43acu: goto label_1f43ac;
        case 0x1f43d8u: goto label_1f43d8;
        case 0x1f43ecu: goto label_1f43ec;
        case 0x1f4434u: goto label_1f4434;
        case 0x1f446cu: goto label_1f446c;
        case 0x1f44a4u: goto label_1f44a4;
        case 0x1f44acu: goto label_1f44ac;
        case 0x1f44b8u: goto label_1f44b8;
        case 0x1f44f0u: goto label_1f44f0;
        case 0x1f4528u: goto label_1f4528;
        case 0x1f4534u: goto label_1f4534;
        case 0x1f4544u: goto label_1f4544;
        case 0x1f454cu: goto label_1f454c;
        case 0x1f4554u: goto label_1f4554;
        default: break;
    }

    ctx->pc = 0x1f3a60u;

    // 0x1f3a60: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1f3a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1f3a64: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1f3a64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1f3a68: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1f3a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1f3a6c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1f3a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1f3a70: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1f3a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1f3a74: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1f3a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1f3a78: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1f3a78u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3a7c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1f3a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1f3a80: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1f3a80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1f3a84: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1f3a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1f3a88: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1f3a88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3a8c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1f3a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1f3a90: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1f3a90u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1f3a94: 0xc09ef18  jal         func_27BC60
    ctx->pc = 0x1F3A94u;
    SET_GPR_U32(ctx, 31, 0x1F3A9Cu);
    ctx->pc = 0x1F3A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3A94u;
    // 0x1f3a98: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x27BC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27BC60u, 0x1F3A94u, 0x1F3A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3A9Cu;
label_1f3a9c:
    // 0x1f3a9c: 0x3c024416  lui         $v0, 0x4416
    ctx->pc = 0x1f3a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17430 << 16));
    // 0x1f3aa0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1f3aa0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f3aa4: 0xc06827c  jal         func_1A09F0
    ctx->pc = 0x1F3AA4u;
    SET_GPR_U32(ctx, 31, 0x1F3AACu);
    ctx->pc = 0x1A09F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09F0u, 0x1F3AA4u, 0x1F3AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3AACu;
label_1f3aac:
    // 0x1f3aac: 0x24034000  addiu       $v1, $zero, 0x4000
    ctx->pc = 0x1f3aacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1f3ab0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f3ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f3ab4: 0xa443214a  sh          $v1, 0x214A($v0)
    ctx->pc = 0x1f3ab4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x57214Au, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x57214Au, _value); } while (0);
    // 0x1f3ab8: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x1f3ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1f3abc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f3abcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3ac0: 0x24842200  addiu       $a0, $a0, 0x2200
    ctx->pc = 0x1f3ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8704));
    // 0x1f3ac4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1f3ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1f3ac8:
    // 0x1f3ac8: 0x90820010  lbu         $v0, 0x10($a0)
    ctx->pc = 0x1f3ac8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1f3acc: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1F3ACCu;
    {
        const bool branch_taken_0x1f3acc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f3acc) {
            ctx->pc = 0x1F3B04u;
            goto label_1f3b04;
        }
    }
    ctx->pc = 0x1F3AD4u;
    // 0x1f3ad4: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x1f3ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1f3ad8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f3ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f3adc: 0x452021  addu        $a0, $v0, $a1
    ctx->pc = 0x1f3adcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1f3ae0: 0x24632210  addiu       $v1, $v1, 0x2210
    ctx->pc = 0x1f3ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8720));
    // 0x1f3ae4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f3ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f3ae8: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x1f3ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1f3aec: 0x24422200  addiu       $v0, $v0, 0x2200
    ctx->pc = 0x1f3aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8704));
    // 0x1f3af0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f3af0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f3af4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1f3af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1f3af8: 0x90560000  lbu         $s6, 0x0($v0)
    ctx->pc = 0x1f3af8u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f3afc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1F3AFCu;
    {
        const bool branch_taken_0x1f3afc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3AFCu;
        // 0x1f3b00: 0x90720000  lbu         $s2, 0x0($v1) (Delay Slot)
        SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3afc) {
            ctx->pc = 0x1F3B18u;
            goto label_1f3b18;
        }
    }
    ctx->pc = 0x1F3B04u;
label_1f3b04:
    // 0x1f3b04: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1f3b04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1f3b08: 0x2ca20008  sltiu       $v0, $a1, 0x8
    ctx->pc = 0x1f3b08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x1f3b0c: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1F3B0Cu;
    {
        const bool branch_taken_0x1f3b0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F3B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3B0Cu;
        // 0x1f3b10: 0x24840028  addiu       $a0, $a0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3b0c) {
            ctx->pc = 0x1F3AC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3ac8;
        }
    }
    ctx->pc = 0x1F3B14u;
    // 0x1f3b14: 0x0  nop
    ctx->pc = 0x1f3b14u;
    // NOP
label_1f3b18:
    // 0x1f3b18: 0xc262228  jal         func_9888A0
    ctx->pc = 0x1F3B18u;
    SET_GPR_U32(ctx, 31, 0x1F3B20u);
    ctx->pc = 0x9888A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9888A0u, 0x1F3B18u, 0x1F3B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3B20u;
label_1f3b20:
    // 0x1f3b20: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F3B20u;
    {
        const bool branch_taken_0x1f3b20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f3b20) {
            ctx->pc = 0x1F3B38u;
            goto label_1f3b38;
        }
    }
    ctx->pc = 0x1F3B28u;
    // 0x1f3b28: 0xc0996dc  jal         func_265B70
    ctx->pc = 0x1F3B28u;
    SET_GPR_U32(ctx, 31, 0x1F3B30u);
    ctx->pc = 0x265B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265B70u, 0x1F3B28u, 0x1F3B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3B30u;
label_1f3b30:
    // 0x1f3b30: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F3B30u;
    {
        const bool branch_taken_0x1f3b30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f3b30) {
            ctx->pc = 0x1F3B44u;
            goto label_1f3b44;
        }
    }
    ctx->pc = 0x1F3B38u;
label_1f3b38:
    // 0x1f3b38: 0xc2620cc  jal         func_988330
    ctx->pc = 0x1F3B38u;
    SET_GPR_U32(ctx, 31, 0x1F3B40u);
    ctx->pc = 0x988330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988330u, 0x1F3B38u, 0x1F3B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3B40u;
label_1f3b40:
    // 0x1f3b40: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x1f3b40u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1f3b44:
    // 0x1f3b44: 0x325500ff  andi        $s5, $s2, 0xFF
    ctx->pc = 0x1f3b44u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x1f3b48: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1f3b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1f3b4c: 0x12a20006  beq         $s5, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F3B4Cu;
    {
        const bool branch_taken_0x1f3b4c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f3b4c) {
            ctx->pc = 0x1F3B68u;
            goto label_1f3b68;
        }
    }
    ctx->pc = 0x1F3B54u;
    // 0x1f3b54: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1f3b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f3b58: 0x2a2001a  div         $zero, $s5, $v0
    ctx->pc = 0x1f3b58u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 21);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1f3b5c: 0x0  nop
    ctx->pc = 0x1f3b5cu;
    // NOP
    // 0x1f3b60: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F3B60u;
    {
        const bool branch_taken_0x1f3b60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3B60u;
        // 0x1f3b64: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3b60) {
            ctx->pc = 0x1F3B6Cu;
            goto label_1f3b6c;
        }
    }
    ctx->pc = 0x1F3B68u;
label_1f3b68:
    // 0x1f3b68: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f3b68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f3b6c:
    // 0x1f3b6c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1f3b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1f3b70: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f3b70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f3b74: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f3b74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f3b78: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x1f3b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x1f3b7c: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x1f3b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1f3b80: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1f3b80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1f3b84: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x1f3b84u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f3b88: 0xc0996cc  jal         func_265B30
    ctx->pc = 0x1F3B88u;
    SET_GPR_U32(ctx, 31, 0x1F3B90u);
    ctx->pc = 0x1F3B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3B88u;
    // 0x1f3b8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265B30u, 0x1F3B88u, 0x1F3B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3B90u;
label_1f3b90:
    // 0x1f3b90: 0xc7b500a0  lwc1        $f21, 0xA0($sp)
    ctx->pc = 0x1f3b90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1f3b94: 0xc7b400a8  lwc1        $f20, 0xA8($sp)
    ctx->pc = 0x1f3b94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1f3b98: 0xc0996c0  jal         func_265B00
    ctx->pc = 0x1F3B98u;
    SET_GPR_U32(ctx, 31, 0x1F3BA0u);
    ctx->pc = 0x1F3B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3B98u;
    // 0x1f3b9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265B00u, 0x1F3B98u, 0x1F3BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3BA0u;
label_1f3ba0:
    // 0x1f3ba0: 0xc262228  jal         func_9888A0
    ctx->pc = 0x1F3BA0u;
    SET_GPR_U32(ctx, 31, 0x1F3BA8u);
    ctx->pc = 0x1F3BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3BA0u;
    // 0x1f3ba4: 0x3050ffff  andi        $s0, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x9888A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9888A0u, 0x1F3BA0u, 0x1F3BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3BA8u;
label_1f3ba8:
    // 0x1f3ba8: 0x10400164  beqz        $v0, . + 4 + (0x164 << 2)
    ctx->pc = 0x1F3BA8u;
    {
        const bool branch_taken_0x1f3ba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f3ba8) {
            ctx->pc = 0x1F413Cu;
            goto label_1f413c;
        }
    }
    ctx->pc = 0x1F3BB0u;
label_1f3bb0:
    // 0x1f3bb0: 0x1640001c  bnez        $s2, . + 4 + (0x1C << 2)
    ctx->pc = 0x1F3BB0u;
    {
        const bool branch_taken_0x1f3bb0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f3bb0) {
            ctx->pc = 0x1F3C24u;
            goto label_1f3c24;
        }
    }
    ctx->pc = 0x1F3BB8u;
    // 0x1f3bb8: 0x87839cb4  lh          $v1, -0x634C($gp)
    ctx->pc = 0x1f3bb8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294941876)));
    // 0x1f3bbc: 0xc7ae00b0  lwc1        $f14, 0xB0($sp)
    ctx->pc = 0x1f3bbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1f3bc0: 0x27b300b8  addiu       $s3, $sp, 0xB8
    ctx->pc = 0x1f3bc0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x1f3bc4: 0xc66f0000  lwc1        $f15, 0x0($s3)
    ctx->pc = 0x1f3bc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x1f3bc8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f3bc8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f3bcc: 0x46007546  mov.s       $f21, $f14
    ctx->pc = 0x1f3bccu;
    ctx->f[21] = FPU_MOV_S(ctx->f[14]);
    // 0x1f3bd0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f3bd0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f3bd4: 0x460e0032  c.eq.s      $f0, $f14
    ctx->pc = 0x1f3bd4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[14])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f3bd8: 0x4500015e  bc1f        . + 4 + (0x15E << 2)
    ctx->pc = 0x1F3BD8u;
    {
        const bool branch_taken_0x1f3bd8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1F3BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3BD8u;
        // 0x1f3bdc: 0x46007d06  mov.s       $f20, $f15 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[15]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3bd8) {
            ctx->pc = 0x1F4154u;
            goto label_1f4154;
        }
    }
    ctx->pc = 0x1F3BE0u;
    // 0x1f3be0: 0x87829cb8  lh          $v0, -0x6348($gp)
    ctx->pc = 0x1f3be0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294941880)));
    // 0x1f3be4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f3be4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f3be8: 0x0  nop
    ctx->pc = 0x1f3be8u;
    // NOP
    // 0x1f3bec: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f3becu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f3bf0: 0x460f0032  c.eq.s      $f0, $f15
    ctx->pc = 0x1f3bf0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[15])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f3bf4: 0x45000157  bc1f        . + 4 + (0x157 << 2)
    ctx->pc = 0x1F3BF4u;
    {
        const bool branch_taken_0x1f3bf4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f3bf4) {
            ctx->pc = 0x1F4154u;
            goto label_1f4154;
        }
    }
    ctx->pc = 0x1F3BFCu;
    // 0x1f3bfc: 0x97909cbc  lhu         $s0, -0x6344($gp)
    ctx->pc = 0x1f3bfcu;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294941884)));
label_1f3c00:
    // 0x1f3c00: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x1f3c00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f3c04: 0xa7909cbc  sh          $s0, -0x6344($gp)
    ctx->pc = 0x1f3c04u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294941884), (uint16_t)GPR_U32(ctx, 16));
    // 0x1f3c08: 0xc7a100b0  lwc1        $f1, 0xB0($sp)
    ctx->pc = 0x1f3c08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f3c0c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f3c0cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1f3c10: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f3c10u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1f3c14: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x1f3c14u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1f3c18: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1f3c18u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1f3c1c: 0xa7839cb4  sh          $v1, -0x634C($gp)
    ctx->pc = 0x1f3c1cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294941876), (uint16_t)GPR_U32(ctx, 3));
    // 0x1f3c20: 0xa7829cb8  sh          $v0, -0x6348($gp)
    ctx->pc = 0x1f3c20u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294941880), (uint16_t)GPR_U32(ctx, 2));
label_1f3c24:
    // 0x1f3c24: 0xc07d164  jal         func_1F4590
    ctx->pc = 0x1F3C24u;
    SET_GPR_U32(ctx, 31, 0x1F3C2Cu);
    ctx->pc = 0x1F3C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3C24u;
    // 0x1f3c28: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F4590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F4590u, 0x1F3C24u, 0x1F3C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3C2Cu;
label_1f3c2c:
    // 0x1f3c2c: 0x10400249  beqz        $v0, . + 4 + (0x249 << 2)
    ctx->pc = 0x1F3C2Cu;
    {
        const bool branch_taken_0x1f3c2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f3c2c) {
            ctx->pc = 0x1F4554u;
            goto label_1f4554;
        }
    }
    ctx->pc = 0x1F3C34u;
    // 0x1f3c34: 0x92250012  lbu         $a1, 0x12($s1)
    ctx->pc = 0x1f3c34u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 18)));
    // 0x1f3c38: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x1f3c38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1f3c3c: 0x92230011  lbu         $v1, 0x11($s1)
    ctx->pc = 0x1f3c3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 17)));
    // 0x1f3c40: 0x24842478  addiu       $a0, $a0, 0x2478
    ctx->pc = 0x1f3c40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9336));
    // 0x1f3c44: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x1f3c44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1f3c48: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x1f3c48u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1f3c4c: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1f3c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1f3c50: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x1f3c50u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f3c54: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x1f3c54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1f3c58: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x1f3c58u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1f3c5c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1f3c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f3c60: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1f3c60u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f3c64: 0x51a00  sll         $v1, $a1, 8
    ctx->pc = 0x1f3c64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x1f3c68: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f3c68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f3c6c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1f3c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1f3c70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f3c70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f3c74: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1f3c74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f3c78: 0x1440013e  bnez        $v0, . + 4 + (0x13E << 2)
    ctx->pc = 0x1F3C78u;
    {
        const bool branch_taken_0x1f3c78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f3c78) {
            ctx->pc = 0x1F4174u;
            goto label_1f4174;
        }
    }
    ctx->pc = 0x1F3C80u;
    // 0x1f3c80: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x1F3C80u;
    SET_GPR_U32(ctx, 31, 0x1F3C88u);
    ctx->pc = 0x1F3C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3C80u;
    // 0x1f3c84: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x1F3C80u, 0x1F3C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3C88u;
label_1f3c88:
    // 0x1f3c88: 0x8f829ca4  lw          $v0, -0x635C($gp)
    ctx->pc = 0x1f3c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941860)));
    // 0x1f3c8c: 0x1440016f  bnez        $v0, . + 4 + (0x16F << 2)
    ctx->pc = 0x1F3C8Cu;
    {
        const bool branch_taken_0x1f3c8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F3C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3C8Cu;
        // 0x1f3c90: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3c8c) {
            ctx->pc = 0x1F424Cu;
            goto label_1f424c;
        }
    }
    ctx->pc = 0x1F3C94u;
    // 0x1f3c94: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f3c94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f3c98: 0x804217b5  lb          $v0, 0x17B5($v0)
    ctx->pc = 0x1f3c98u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x5717B5u));
    // 0x1f3c9c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1F3C9Cu;
    {
        const bool branch_taken_0x1f3c9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f3c9c) {
            ctx->pc = 0x1F3CA8u;
            goto label_1f3ca8;
        }
    }
    ctx->pc = 0x1F3CA4u;
    // 0x1f3ca4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1f3ca4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f3ca8:
    // 0x1f3ca8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f3ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f3cac: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1f3cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f3cb0: 0x90441924  lbu         $a0, 0x1924($v0)
    ctx->pc = 0x1f3cb0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571924u));
    // 0x1f3cb4: 0x10830168  beq         $a0, $v1, . + 4 + (0x168 << 2)
    ctx->pc = 0x1F3CB4u;
    {
        const bool branch_taken_0x1f3cb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f3cb4) {
            ctx->pc = 0x1F4258u;
            goto label_1f4258;
        }
    }
    ctx->pc = 0x1F3CBCu;
    // 0x1f3cbc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f3cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f3cc0: 0x10820165  beq         $a0, $v0, . + 4 + (0x165 << 2)
    ctx->pc = 0x1F3CC0u;
    {
        const bool branch_taken_0x1f3cc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f3cc0) {
            ctx->pc = 0x1F4258u;
            goto label_1f4258;
        }
    }
    ctx->pc = 0x1F3CC8u;
    // 0x1f3cc8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1f3cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f3ccc: 0x10820162  beq         $a0, $v0, . + 4 + (0x162 << 2)
    ctx->pc = 0x1F3CCCu;
    {
        const bool branch_taken_0x1f3ccc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f3ccc) {
            ctx->pc = 0x1F4258u;
            goto label_1f4258;
        }
    }
    ctx->pc = 0x1F3CD4u;
    // 0x1f3cd4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1f3cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f3cd8: 0x1082015f  beq         $a0, $v0, . + 4 + (0x15F << 2)
    ctx->pc = 0x1F3CD8u;
    {
        const bool branch_taken_0x1f3cd8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f3cd8) {
            ctx->pc = 0x1F4258u;
            goto label_1f4258;
        }
    }
    ctx->pc = 0x1F3CE0u;
label_1f3ce0:
    // 0x1f3ce0: 0x93829cac  lbu         $v0, -0x6354($gp)
    ctx->pc = 0x1f3ce0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941868)));
    // 0x1f3ce4: 0x12a20002  beq         $s5, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1F3CE4u;
    {
        const bool branch_taken_0x1f3ce4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f3ce4) {
            ctx->pc = 0x1F3CF0u;
            goto label_1f3cf0;
        }
    }
    ctx->pc = 0x1F3CECu;
    // 0x1f3cec: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1f3cecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f3cf0:
    // 0x1f3cf0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f3cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f3cf4: 0x9042184c  lbu         $v0, 0x184C($v0)
    ctx->pc = 0x1f3cf4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x57184Cu));
    // 0x1f3cf8: 0x10550050  beq         $v0, $s5, . + 4 + (0x50 << 2)
    ctx->pc = 0x1F3CF8u;
    {
        const bool branch_taken_0x1f3cf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        if (branch_taken_0x1f3cf8) {
            ctx->pc = 0x1F3E3Cu;
            goto label_1f3e3c;
        }
    }
    ctx->pc = 0x1F3D00u;
    // 0x1f3d00: 0x32c400ff  andi        $a0, $s6, 0xFF
    ctx->pc = 0x1f3d00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
    // 0x1f3d04: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x1f3d04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x1f3d08: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1f3d08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1f3d0c: 0x24428c38  addiu       $v0, $v0, -0x73C8
    ctx->pc = 0x1f3d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937656));
    // 0x1f3d10: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f3d10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f3d14: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f3d14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f3d18: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f3d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f3d1c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1f3d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f3d20: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x1f3d20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x1f3d24: 0x1040018c  beqz        $v0, . + 4 + (0x18C << 2)
    ctx->pc = 0x1F3D24u;
    {
        const bool branch_taken_0x1f3d24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f3d24) {
            ctx->pc = 0x1F4358u;
            goto label_1f4358;
        }
    }
    ctx->pc = 0x1F3D2Cu;
    // 0x1f3d2c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f3d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f3d30: 0x804217b5  lb          $v0, 0x17B5($v0)
    ctx->pc = 0x1f3d30u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x5717B5u));
    // 0x1f3d34: 0x14400188  bnez        $v0, . + 4 + (0x188 << 2)
    ctx->pc = 0x1F3D34u;
    {
        const bool branch_taken_0x1f3d34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f3d34) {
            ctx->pc = 0x1F4358u;
            goto label_1f4358;
        }
    }
    ctx->pc = 0x1F3D3Cu;
    // 0x1f3d3c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1f3d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1f3d40: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f3d40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f3d44: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f3d44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f3d48: 0x24422203  addiu       $v0, $v0, 0x2203
    ctx->pc = 0x1f3d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8707));
    // 0x1f3d4c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f3d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f3d50: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f3d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f3d54: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1f3d54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f3d58: 0x1440017f  bnez        $v0, . + 4 + (0x17F << 2)
    ctx->pc = 0x1F3D58u;
    {
        const bool branch_taken_0x1f3d58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f3d58) {
            ctx->pc = 0x1F4358u;
            goto label_1f4358;
        }
    }
    ctx->pc = 0x1F3D60u;
    // 0x1f3d60: 0x1260017a  beqz        $s3, . + 4 + (0x17A << 2)
    ctx->pc = 0x1F3D60u;
    {
        const bool branch_taken_0x1f3d60 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f3d60) {
            ctx->pc = 0x1F434Cu;
            goto label_1f434c;
        }
    }
    ctx->pc = 0x1F3D68u;
    // 0x1f3d68: 0x8f869cb0  lw          $a2, -0x6350($gp)
    ctx->pc = 0x1f3d68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941872)));
    // 0x1f3d6c: 0x3207ffff  andi        $a3, $s0, 0xFFFF
    ctx->pc = 0x1f3d6cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1f3d70: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1f3d70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1f3d74: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x1f3d74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x1f3d78: 0xc22823  subu        $a1, $a2, $v0
    ctx->pc = 0x1f3d78u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1f3d7c: 0x18a00003  blez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F3D7Cu;
    {
        const bool branch_taken_0x1f3d7c = (GPR_S64(ctx, 5) <= 0);
        if (branch_taken_0x1f3d7c) {
            ctx->pc = 0x1F3D8Cu;
            goto label_1f3d8c;
        }
    }
    ctx->pc = 0x1F3D84u;
    // 0x1f3d84: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F3D84u;
    {
        const bool branch_taken_0x1f3d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3D84u;
        // 0x1f3d88: 0xa0182d  daddu       $v1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3d84) {
            ctx->pc = 0x1F3D90u;
            goto label_1f3d90;
        }
    }
    ctx->pc = 0x1F3D8Cu;
label_1f3d8c:
    // 0x1f3d8c: 0x51823  negu        $v1, $a1
    ctx->pc = 0x1f3d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
label_1f3d90:
    // 0x1f3d90: 0xc74023  subu        $t0, $a2, $a3
    ctx->pc = 0x1f3d90u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x1f3d94: 0x19000003  blez        $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F3D94u;
    {
        const bool branch_taken_0x1f3d94 = (GPR_S64(ctx, 8) <= 0);
        if (branch_taken_0x1f3d94) {
            ctx->pc = 0x1F3DA4u;
            goto label_1f3da4;
        }
    }
    ctx->pc = 0x1F3D9Cu;
    // 0x1f3d9c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F3D9Cu;
    {
        const bool branch_taken_0x1f3d9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3D9Cu;
        // 0x1f3da0: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3d9c) {
            ctx->pc = 0x1F3DA8u;
            goto label_1f3da8;
        }
    }
    ctx->pc = 0x1F3DA4u;
label_1f3da4:
    // 0x1f3da4: 0x81023  negu        $v0, $t0
    ctx->pc = 0x1f3da4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 8)));
label_1f3da8:
    // 0x1f3da8: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x1f3da8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1f3dac: 0x1420014b  bnez        $at, . + 4 + (0x14B << 2)
    ctx->pc = 0x1F3DACu;
    {
        const bool branch_taken_0x1f3dac = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f3dac) {
            ctx->pc = 0x1F42DCu;
            goto label_1f42dc;
        }
    }
    ctx->pc = 0x1F3DB4u;
    // 0x1f3db4: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1f3db4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1f3db8: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x1f3db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1f3dbc: 0x472823  subu        $a1, $v0, $a3
    ctx->pc = 0x1f3dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1f3dc0: 0x18a00003  blez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F3DC0u;
    {
        const bool branch_taken_0x1f3dc0 = (GPR_S64(ctx, 5) <= 0);
        if (branch_taken_0x1f3dc0) {
            ctx->pc = 0x1F3DD0u;
            goto label_1f3dd0;
        }
    }
    ctx->pc = 0x1F3DC8u;
    // 0x1f3dc8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F3DC8u;
    {
        const bool branch_taken_0x1f3dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3DC8u;
        // 0x1f3dcc: 0xa0182d  daddu       $v1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3dc8) {
            ctx->pc = 0x1F3DD4u;
            goto label_1f3dd4;
        }
    }
    ctx->pc = 0x1F3DD0u;
label_1f3dd0:
    // 0x1f3dd0: 0x51823  negu        $v1, $a1
    ctx->pc = 0x1f3dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
label_1f3dd4:
    // 0x1f3dd4: 0x19000003  blez        $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F3DD4u;
    {
        const bool branch_taken_0x1f3dd4 = (GPR_S64(ctx, 8) <= 0);
        if (branch_taken_0x1f3dd4) {
            ctx->pc = 0x1F3DE4u;
            goto label_1f3de4;
        }
    }
    ctx->pc = 0x1F3DDCu;
    // 0x1f3ddc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F3DDCu;
    {
        const bool branch_taken_0x1f3ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3DDCu;
        // 0x1f3de0: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3ddc) {
            ctx->pc = 0x1F3DE8u;
            goto label_1f3de8;
        }
    }
    ctx->pc = 0x1F3DE4u;
label_1f3de4:
    // 0x1f3de4: 0x81023  negu        $v0, $t0
    ctx->pc = 0x1f3de4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 8)));
label_1f3de8:
    // 0x1f3de8: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x1f3de8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1f3dec: 0x14200149  bnez        $at, . + 4 + (0x149 << 2)
    ctx->pc = 0x1F3DECu;
    {
        const bool branch_taken_0x1f3dec = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f3dec) {
            ctx->pc = 0x1F4314u;
            goto label_1f4314;
        }
    }
    ctx->pc = 0x1F3DF4u;
    // 0x1f3df4: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x1f3df4u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f3df8: 0x3c0241c8  lui         $v0, 0x41C8
    ctx->pc = 0x1f3df8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16840 << 16));
    // 0x1f3dfc: 0x44880000  mtc1        $t0, $f0
    ctx->pc = 0x1f3dfcu;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f3e00: 0x0  nop
    ctx->pc = 0x1f3e00u;
    // NOP
    // 0x1f3e04: 0x468008a0  cvt.s.w     $f2, $f1
    ctx->pc = 0x1f3e04u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f3e08: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1f3e08u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f3e0c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f3e0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f3e10: 0x0  nop
    ctx->pc = 0x1f3e10u;
    // NOP
    // 0x1f3e14: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1f3e14u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1f3e18: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x1f3e18u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x1f3e1c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f3e1cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1f3e20: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1f3e20u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1f3e24: 0x0  nop
    ctx->pc = 0x1f3e24u;
    // NOP
    // 0x1f3e28: 0xaf829cb0  sw          $v0, -0x6350($gp)
    ctx->pc = 0x1f3e28u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941872), GPR_U32(ctx, 2));
label_1f3e2c:
    // 0x1f3e2c: 0xc053dd8  jal         func_14F760
    ctx->pc = 0x1F3E2Cu;
    SET_GPR_U32(ctx, 31, 0x1F3E34u);
    ctx->pc = 0x14F760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F760u, 0x1F3E2Cu, 0x1F3E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3E34u;
label_1f3e34:
    // 0x1f3e34: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x1F3E34u;
    {
        const bool branch_taken_0x1f3e34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3E34u;
        // 0x1f3e38: 0x8f829cb0  lw          $v0, -0x6350($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941872)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3e34) {
            ctx->pc = 0x1F3F20u;
            goto label_1f3f20;
        }
    }
    ctx->pc = 0x1F3E3Cu;
label_1f3e3c:
    // 0x1f3e3c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x1f3e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1f3e40: 0x24020059  addiu       $v0, $zero, 0x59
    ctx->pc = 0x1f3e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    // 0x1f3e44: 0x94630030  lhu         $v1, 0x30($v1)
    ctx->pc = 0x1f3e44u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x1f3e48: 0x10620198  beq         $v1, $v0, . + 4 + (0x198 << 2)
    ctx->pc = 0x1F3E48u;
    {
        const bool branch_taken_0x1f3e48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f3e48) {
            ctx->pc = 0x1F44ACu;
            goto label_1f44ac;
        }
    }
    ctx->pc = 0x1F3E50u;
    // 0x1f3e50: 0x126001b5  beqz        $s3, . + 4 + (0x1B5 << 2)
    ctx->pc = 0x1F3E50u;
    {
        const bool branch_taken_0x1f3e50 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f3e50) {
            ctx->pc = 0x1F4528u;
            goto label_1f4528;
        }
    }
    ctx->pc = 0x1F3E58u;
    // 0x1f3e58: 0x8f859cb0  lw          $a1, -0x6350($gp)
    ctx->pc = 0x1f3e58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941872)));
    // 0x1f3e5c: 0x3206ffff  andi        $a2, $s0, 0xFFFF
    ctx->pc = 0x1f3e5cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1f3e60: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1f3e60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1f3e64: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x1f3e64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1f3e68: 0xa22023  subu        $a0, $a1, $v0
    ctx->pc = 0x1f3e68u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1f3e6c: 0x18800003  blez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F3E6Cu;
    {
        const bool branch_taken_0x1f3e6c = (GPR_S64(ctx, 4) <= 0);
        if (branch_taken_0x1f3e6c) {
            ctx->pc = 0x1F3E7Cu;
            goto label_1f3e7c;
        }
    }
    ctx->pc = 0x1F3E74u;
    // 0x1f3e74: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F3E74u;
    {
        const bool branch_taken_0x1f3e74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3E74u;
        // 0x1f3e78: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3e74) {
            ctx->pc = 0x1F3E80u;
            goto label_1f3e80;
        }
    }
    ctx->pc = 0x1F3E7Cu;
label_1f3e7c:
    // 0x1f3e7c: 0x41823  negu        $v1, $a0
    ctx->pc = 0x1f3e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
label_1f3e80:
    // 0x1f3e80: 0xa63823  subu        $a3, $a1, $a2
    ctx->pc = 0x1f3e80u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1f3e84: 0x18e00003  blez        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F3E84u;
    {
        const bool branch_taken_0x1f3e84 = (GPR_S64(ctx, 7) <= 0);
        if (branch_taken_0x1f3e84) {
            ctx->pc = 0x1F3E94u;
            goto label_1f3e94;
        }
    }
    ctx->pc = 0x1F3E8Cu;
    // 0x1f3e8c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F3E8Cu;
    {
        const bool branch_taken_0x1f3e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3E8Cu;
        // 0x1f3e90: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3e8c) {
            ctx->pc = 0x1F3E98u;
            goto label_1f3e98;
        }
    }
    ctx->pc = 0x1F3E94u;
label_1f3e94:
    // 0x1f3e94: 0x71023  negu        $v0, $a3
    ctx->pc = 0x1f3e94u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 7)));
label_1f3e98:
    // 0x1f3e98: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x1f3e98u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1f3e9c: 0x14200186  bnez        $at, . + 4 + (0x186 << 2)
    ctx->pc = 0x1F3E9Cu;
    {
        const bool branch_taken_0x1f3e9c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f3e9c) {
            ctx->pc = 0x1F44B8u;
            goto label_1f44b8;
        }
    }
    ctx->pc = 0x1F3EA4u;
    // 0x1f3ea4: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1f3ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1f3ea8: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x1f3ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1f3eac: 0x462023  subu        $a0, $v0, $a2
    ctx->pc = 0x1f3eacu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1f3eb0: 0x18800003  blez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F3EB0u;
    {
        const bool branch_taken_0x1f3eb0 = (GPR_S64(ctx, 4) <= 0);
        if (branch_taken_0x1f3eb0) {
            ctx->pc = 0x1F3EC0u;
            goto label_1f3ec0;
        }
    }
    ctx->pc = 0x1F3EB8u;
    // 0x1f3eb8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F3EB8u;
    {
        const bool branch_taken_0x1f3eb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3EB8u;
        // 0x1f3ebc: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3eb8) {
            ctx->pc = 0x1F3EC4u;
            goto label_1f3ec4;
        }
    }
    ctx->pc = 0x1F3EC0u;
label_1f3ec0:
    // 0x1f3ec0: 0x41823  negu        $v1, $a0
    ctx->pc = 0x1f3ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
label_1f3ec4:
    // 0x1f3ec4: 0x18e00003  blez        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F3EC4u;
    {
        const bool branch_taken_0x1f3ec4 = (GPR_S64(ctx, 7) <= 0);
        if (branch_taken_0x1f3ec4) {
            ctx->pc = 0x1F3ED4u;
            goto label_1f3ed4;
        }
    }
    ctx->pc = 0x1F3ECCu;
    // 0x1f3ecc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F3ECCu;
    {
        const bool branch_taken_0x1f3ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3ECCu;
        // 0x1f3ed0: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3ecc) {
            ctx->pc = 0x1F3ED8u;
            goto label_1f3ed8;
        }
    }
    ctx->pc = 0x1F3ED4u;
label_1f3ed4:
    // 0x1f3ed4: 0x71023  negu        $v0, $a3
    ctx->pc = 0x1f3ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 7)));
label_1f3ed8:
    // 0x1f3ed8: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x1f3ed8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1f3edc: 0x14200184  bnez        $at, . + 4 + (0x184 << 2)
    ctx->pc = 0x1F3EDCu;
    {
        const bool branch_taken_0x1f3edc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f3edc) {
            ctx->pc = 0x1F44F0u;
            goto label_1f44f0;
        }
    }
    ctx->pc = 0x1F3EE4u;
    // 0x1f3ee4: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x1f3ee4u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f3ee8: 0x3c0241c8  lui         $v0, 0x41C8
    ctx->pc = 0x1f3ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16840 << 16));
    // 0x1f3eec: 0x44870000  mtc1        $a3, $f0
    ctx->pc = 0x1f3eecu;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f3ef0: 0x0  nop
    ctx->pc = 0x1f3ef0u;
    // NOP
    // 0x1f3ef4: 0x468008a0  cvt.s.w     $f2, $f1
    ctx->pc = 0x1f3ef4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f3ef8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1f3ef8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f3efc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f3efcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f3f00: 0x0  nop
    ctx->pc = 0x1f3f00u;
    // NOP
    // 0x1f3f04: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1f3f04u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1f3f08: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x1f3f08u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x1f3f0c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f3f0cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1f3f10: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1f3f10u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1f3f14: 0x0  nop
    ctx->pc = 0x1f3f14u;
    // NOP
    // 0x1f3f18: 0xaf829cb0  sw          $v0, -0x6350($gp)
    ctx->pc = 0x1f3f18u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941872), GPR_U32(ctx, 2));
label_1f3f1c:
    // 0x1f3f1c: 0x8f829cb0  lw          $v0, -0x6350($gp)
    ctx->pc = 0x1f3f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941872)));
label_1f3f20:
    // 0x1f3f20: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1f3f20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1f3f24: 0x34210001  ori         $at, $at, 0x1
    ctx->pc = 0x1f3f24u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)1);
    // 0x1f3f28: 0x41082a  slt         $at, $v0, $at
    ctx->pc = 0x1f3f28u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x1f3f2c: 0x10200181  beqz        $at, . + 4 + (0x181 << 2)
    ctx->pc = 0x1F3F2Cu;
    {
        const bool branch_taken_0x1f3f2c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f3f2c) {
            ctx->pc = 0x1F4534u;
            goto label_1f4534;
        }
    }
    ctx->pc = 0x1F3F34u;
    // 0x1f3f34: 0x4410005  bgez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F3F34u;
    {
        const bool branch_taken_0x1f3f34 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1f3f34) {
            ctx->pc = 0x1F3F4Cu;
            goto label_1f3f4c;
        }
    }
    ctx->pc = 0x1F3F3Cu;
    // 0x1f3f3c: 0x8f839cb0  lw          $v1, -0x6350($gp)
    ctx->pc = 0x1f3f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941872)));
    // 0x1f3f40: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1f3f40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1f3f44: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1f3f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1f3f48: 0xaf829cb0  sw          $v0, -0x6350($gp)
    ctx->pc = 0x1f3f48u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941872), GPR_U32(ctx, 2));
label_1f3f4c:
    // 0x1f3f4c: 0x3c024652  lui         $v0, 0x4652
    ctx->pc = 0x1f3f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18002 << 16));
    // 0x1f3f50: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x1f3f50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x1f3f54: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f3f54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f3f58: 0x0  nop
    ctx->pc = 0x1f3f58u;
    // NOP
    // 0x1f3f5c: 0x4600a836  c.le.s      $f21, $f0
    ctx->pc = 0x1f3f5cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f3f60: 0x45000178  bc1f        . + 4 + (0x178 << 2)
    ctx->pc = 0x1F3F60u;
    {
        const bool branch_taken_0x1f3f60 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f3f60) {
            ctx->pc = 0x1F4544u;
            goto label_1f4544;
        }
    }
    ctx->pc = 0x1F3F68u;
    // 0x1f3f68: 0x3c02c652  lui         $v0, 0xC652
    ctx->pc = 0x1f3f68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50770 << 16));
    // 0x1f3f6c: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x1f3f6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x1f3f70: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f3f70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f3f74: 0x0  nop
    ctx->pc = 0x1f3f74u;
    // NOP
    // 0x1f3f78: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x1f3f78u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f3f7c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1F3F7Cu;
    {
        const bool branch_taken_0x1f3f7c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f3f7c) {
            ctx->pc = 0x1F3F88u;
            goto label_1f3f88;
        }
    }
    ctx->pc = 0x1F3F84u;
    // 0x1f3f84: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x1f3f84u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
label_1f3f88:
    // 0x1f3f88: 0x3c024608  lui         $v0, 0x4608
    ctx->pc = 0x1f3f88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17928 << 16));
    // 0x1f3f8c: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x1f3f8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x1f3f90: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f3f90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f3f94: 0x0  nop
    ctx->pc = 0x1f3f94u;
    // NOP
    // 0x1f3f98: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x1f3f98u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f3f9c: 0x4500016b  bc1f        . + 4 + (0x16B << 2)
    ctx->pc = 0x1F3F9Cu;
    {
        const bool branch_taken_0x1f3f9c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f3f9c) {
            ctx->pc = 0x1F454Cu;
            goto label_1f454c;
        }
    }
    ctx->pc = 0x1F3FA4u;
    // 0x1f3fa4: 0x3c02c608  lui         $v0, 0xC608
    ctx->pc = 0x1f3fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50696 << 16));
    // 0x1f3fa8: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x1f3fa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x1f3fac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f3facu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f3fb0: 0x0  nop
    ctx->pc = 0x1f3fb0u;
    // NOP
    // 0x1f3fb4: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1f3fb4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f3fb8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1F3FB8u;
    {
        const bool branch_taken_0x1f3fb8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f3fb8) {
            ctx->pc = 0x1F3FC4u;
            goto label_1f3fc4;
        }
    }
    ctx->pc = 0x1F3FC0u;
    // 0x1f3fc0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1f3fc0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_1f3fc4:
    // 0x1f3fc4: 0x8f849cb0  lw          $a0, -0x6350($gp)
    ctx->pc = 0x1f3fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941872)));
    // 0x1f3fc8: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x1f3fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x1f3fcc: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x1f3fccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x1f3fd0: 0x3c034700  lui         $v1, 0x4700
    ctx->pc = 0x1f3fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18176 << 16));
    // 0x1f3fd4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f3fd4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f3fd8: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x1f3fd8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1f3fdc: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1f3fdcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f3fe0: 0xa41023  subu        $v0, $a1, $a0
    ctx->pc = 0x1f3fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1f3fe4: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1f3fe4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f3fe8: 0x0  nop
    ctx->pc = 0x1f3fe8u;
    // NOP
    // 0x1f3fec: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1f3fecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f3ff0: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x1f3ff0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x1f3ff4: 0x0  nop
    ctx->pc = 0x1f3ff4u;
    // NOP
    // 0x1f3ff8: 0x0  nop
    ctx->pc = 0x1f3ff8u;
    // NOP
    // 0x1f3ffc: 0xc04739a  jal         func_11CE68
    ctx->pc = 0x1F3FFCu;
    SET_GPR_U32(ctx, 31, 0x1F4004u);
    ctx->pc = 0x1F4000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3FFCu;
    // 0x1f4000: 0x46010302  mul.s       $f12, $f0, $f1 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE68u, 0x1F3FFCu, 0x1F4004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4004u;
label_1f4004:
    // 0x1f4004: 0x8f849cb0  lw          $a0, -0x6350($gp)
    ctx->pc = 0x1f4004u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941872)));
    // 0x1f4008: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1f4008u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f400c: 0x3c024515  lui         $v0, 0x4515
    ctx->pc = 0x1f400cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17685 << 16));
    // 0x1f4010: 0x3c034700  lui         $v1, 0x4700
    ctx->pc = 0x1f4010u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18176 << 16));
    // 0x1f4014: 0x46150818  adda.s      $f1, $f21
    ctx->pc = 0x1f4014u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[21]));
    // 0x1f4018: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x1f4018u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1f401c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1f401cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f4020: 0x3c06c461  lui         $a2, 0xC461
    ctx->pc = 0x1f4020u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)50273 << 16));
    // 0x1f4024: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1f4024u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f4028: 0x0  nop
    ctx->pc = 0x1f4028u;
    // NOP
    // 0x1f402c: 0x4600101d  msub.s      $f0, $f2, $f0
    ctx->pc = 0x1f402cu;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[0]));
    // 0x1f4030: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x1f4030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x1f4034: 0xa41823  subu        $v1, $a1, $a0
    ctx->pc = 0x1f4034u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1f4038: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x1f4038u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x1f403c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1f403cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f4040: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x1f4040u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x1f4044: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1f4044u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f4048: 0xae860004  sw          $a2, 0x4($s4)
    ctx->pc = 0x1f4048u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 6));
    // 0x1f404c: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x1f404cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x1f4050: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f4050u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f4054: 0x0  nop
    ctx->pc = 0x1f4054u;
    // NOP
    // 0x1f4058: 0x0  nop
    ctx->pc = 0x1f4058u;
    // NOP
    // 0x1f405c: 0xc047466  jal         func_11D198
    ctx->pc = 0x1F405Cu;
    SET_GPR_U32(ctx, 31, 0x1F4064u);
    ctx->pc = 0x1F4060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F405Cu;
    // 0x1f4060: 0x46010302  mul.s       $f12, $f0, $f1 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x1F405Cu, 0x1F4064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4064u;
label_1f4064:
    // 0x1f4064: 0x8f839cb0  lw          $v1, -0x6350($gp)
    ctx->pc = 0x1f4064u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941872)));
    // 0x1f4068: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x1f4068u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f406c: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x1f406cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1f4070: 0x3c024515  lui         $v0, 0x4515
    ctx->pc = 0x1f4070u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17685 << 16));
    // 0x1f4074: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x1f4074u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1f4078: 0x0  nop
    ctx->pc = 0x1f4078u;
    // NOP
    // 0x1f407c: 0x46141018  adda.s      $f2, $f20
    ctx->pc = 0x1f407cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[20]));
    // 0x1f4080: 0x3c024700  lui         $v0, 0x4700
    ctx->pc = 0x1f4080u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18176 << 16));
    // 0x1f4084: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f4084u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f4088: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x1f4088u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1f408c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1f408cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f4090: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x1f4090u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x1f4094: 0x4600181d  msub.s      $f0, $f3, $f0
    ctx->pc = 0x1f4094u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[0]));
    // 0x1f4098: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x1f4098u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x1f409c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1f409cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f40a0: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x1f40a0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x1f40a4: 0xe6800008  swc1        $f0, 0x8($s4)
    ctx->pc = 0x1f40a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 8), bits); }
    // 0x1f40a8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f40a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f40ac: 0x0  nop
    ctx->pc = 0x1f40acu;
    // NOP
    // 0x1f40b0: 0x0  nop
    ctx->pc = 0x1f40b0u;
    // NOP
    // 0x1f40b4: 0xc04739a  jal         func_11CE68
    ctx->pc = 0x1F40B4u;
    SET_GPR_U32(ctx, 31, 0x1F40BCu);
    ctx->pc = 0x1F40B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F40B4u;
    // 0x1f40b8: 0x46010302  mul.s       $f12, $f0, $f1 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE68u, 0x1F40B4u, 0x1F40BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F40BCu;
label_1f40bc:
    // 0x1f40bc: 0x8f849cb0  lw          $a0, -0x6350($gp)
    ctx->pc = 0x1f40bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941872)));
    // 0x1f40c0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1f40c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f40c4: 0x3c024510  lui         $v0, 0x4510
    ctx->pc = 0x1f40c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17680 << 16));
    // 0x1f40c8: 0x3c034700  lui         $v1, 0x4700
    ctx->pc = 0x1f40c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18176 << 16));
    // 0x1f40cc: 0x46150818  adda.s      $f1, $f21
    ctx->pc = 0x1f40ccu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[21]));
    // 0x1f40d0: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x1f40d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1f40d4: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1f40d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f40d8: 0x3c06c0a0  lui         $a2, 0xC0A0
    ctx->pc = 0x1f40d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)49312 << 16));
    // 0x1f40dc: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1f40dcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f40e0: 0x0  nop
    ctx->pc = 0x1f40e0u;
    // NOP
    // 0x1f40e4: 0x4600101c  madd.s      $f0, $f2, $f0
    ctx->pc = 0x1f40e4u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[0]));
    // 0x1f40e8: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x1f40e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x1f40ec: 0xa41823  subu        $v1, $a1, $a0
    ctx->pc = 0x1f40ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1f40f0: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x1f40f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x1f40f4: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1f40f4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f40f8: 0xe6800010  swc1        $f0, 0x10($s4)
    ctx->pc = 0x1f40f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 16), bits); }
    // 0x1f40fc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1f40fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f4100: 0xae860014  sw          $a2, 0x14($s4)
    ctx->pc = 0x1f4100u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 6));
    // 0x1f4104: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x1f4104u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x1f4108: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f4108u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f410c: 0x0  nop
    ctx->pc = 0x1f410cu;
    // NOP
    // 0x1f4110: 0x0  nop
    ctx->pc = 0x1f4110u;
    // NOP
    // 0x1f4114: 0xc047466  jal         func_11D198
    ctx->pc = 0x1F4114u;
    SET_GPR_U32(ctx, 31, 0x1F411Cu);
    ctx->pc = 0x1F4118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4114u;
    // 0x1f4118: 0x46010302  mul.s       $f12, $f0, $f1 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x1F4114u, 0x1F411Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F411Cu;
label_1f411c:
    // 0x1f411c: 0x3c034510  lui         $v1, 0x4510
    ctx->pc = 0x1f411cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17680 << 16));
    // 0x1f4120: 0xa3929cac  sb          $s2, -0x6354($gp)
    ctx->pc = 0x1f4120u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941868), (uint8_t)GPR_U32(ctx, 18));
    // 0x1f4124: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1f4124u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f4128: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1f4128u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f412c: 0x46140818  adda.s      $f1, $f20
    ctx->pc = 0x1f412cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[20]));
    // 0x1f4130: 0x4600101c  madd.s      $f0, $f2, $f0
    ctx->pc = 0x1f4130u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[0]));
    // 0x1f4134: 0x10000107  b           . + 4 + (0x107 << 2)
    ctx->pc = 0x1F4134u;
    {
        const bool branch_taken_0x1f4134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4134u;
        // 0x1f4138: 0xe6800018  swc1        $f0, 0x18($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4134) {
            ctx->pc = 0x1F4554u;
            goto label_1f4554;
        }
    }
    ctx->pc = 0x1F413Cu;
label_1f413c:
    // 0x1f413c: 0xc0996dc  jal         func_265B70
    ctx->pc = 0x1F413Cu;
    SET_GPR_U32(ctx, 31, 0x1F4144u);
    ctx->pc = 0x265B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265B70u, 0x1F413Cu, 0x1F4144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4144u;
label_1f4144:
    // 0x1f4144: 0x1040feb7  beqz        $v0, . + 4 + (-0x149 << 2)
    ctx->pc = 0x1F4144u;
    {
        const bool branch_taken_0x1f4144 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f4144) {
            ctx->pc = 0x1F3C24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3c24;
        }
    }
    ctx->pc = 0x1F414Cu;
    // 0x1f414c: 0x1000fe98  b           . + 4 + (-0x168 << 2)
    ctx->pc = 0x1F414Cu;
    {
        const bool branch_taken_0x1f414c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f414c) {
            ctx->pc = 0x1F3BB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3bb0;
        }
    }
    ctx->pc = 0x1F4154u;
label_1f4154:
    // 0x1f4154: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f4154u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f4158: 0x87829cb8  lh          $v0, -0x6348($gp)
    ctx->pc = 0x1f4158u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294941880)));
    // 0x1f415c: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x1f415cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1f4160: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f4160u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f4164: 0xc261ddc  jal         func_987770
    ctx->pc = 0x1F4164u;
    SET_GPR_U32(ctx, 31, 0x1F416Cu);
    ctx->pc = 0x1F4168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4164u;
    // 0x1f4168: 0x46800360  cvt.s.w     $f13, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x987770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987770u, 0x1F4164u, 0x1F416Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F416Cu;
label_1f416c:
    // 0x1f416c: 0x1000fea4  b           . + 4 + (-0x15C << 2)
    ctx->pc = 0x1F416Cu;
    {
        const bool branch_taken_0x1f416c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F416Cu;
        // 0x1f4170: 0x3050ffff  andi        $s0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f416c) {
            ctx->pc = 0x1F3C00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3c00;
        }
    }
    ctx->pc = 0x1F4174u;
label_1f4174:
    // 0x1f4174: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f4174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4178: 0xc0996cc  jal         func_265B30
    ctx->pc = 0x1F4178u;
    SET_GPR_U32(ctx, 31, 0x1F4180u);
    ctx->pc = 0x1F417Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4178u;
    // 0x1f417c: 0x27a50090  addiu       $a1, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265B30u, 0x1F4178u, 0x1F4180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4180u;
label_1f4180:
    // 0x1f4180: 0x27b00098  addiu       $s0, $sp, 0x98
    ctx->pc = 0x1f4180u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x1f4184: 0x3c024608  lui         $v0, 0x4608
    ctx->pc = 0x1f4184u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17928 << 16));
    // 0x1f4188: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x1f4188u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f418c: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x1f418cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x1f4190: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f4190u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f4194: 0x0  nop
    ctx->pc = 0x1f4194u;
    // NOP
    // 0x1f4198: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1f4198u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f419c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1F419Cu;
    {
        const bool branch_taken_0x1f419c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f419c) {
            ctx->pc = 0x1F41ACu;
            goto label_1f41ac;
        }
    }
    ctx->pc = 0x1F41A4u;
    // 0x1f41a4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F41A4u;
    {
        const bool branch_taken_0x1f41a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F41A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F41A4u;
        // 0x1f41a8: 0x24114000  addiu       $s1, $zero, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f41a4) {
            ctx->pc = 0x1F41B0u;
            goto label_1f41b0;
        }
    }
    ctx->pc = 0x1F41ACu;
label_1f41ac:
    // 0x1f41ac: 0x3411c000  ori         $s1, $zero, 0xC000
    ctx->pc = 0x1f41acu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49152);
label_1f41b0:
    // 0x1f41b0: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x1f41b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x1f41b4: 0xc2e1a6c  jal         func_B869B0
    ctx->pc = 0x1F41B4u;
    SET_GPR_U32(ctx, 31, 0x1F41BCu);
    ctx->pc = 0x1F41B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F41B4u;
    // 0x1f41b8: 0x24050800  addiu       $a1, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB869B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB869B0u, 0x1F41B4u, 0x1F41BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F41BCu;
label_1f41bc:
    // 0x1f41bc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f41bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f41c0: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x1f41c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x1f41c4: 0xc7a00090  lwc1        $f0, 0x90($sp)
    ctx->pc = 0x1f41c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f41c8: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x1f41c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1f41cc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f41ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f41d0: 0x3c02c276  lui         $v0, 0xC276
    ctx->pc = 0x1f41d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49782 << 16));
    // 0x1f41d4: 0x344247ae  ori         $v0, $v0, 0x47AE
    ctx->pc = 0x1f41d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18350);
    // 0x1f41d8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1f41d8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1f41dc: 0xe6800010  swc1        $f0, 0x10($s4)
    ctx->pc = 0x1f41dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 16), bits); }
    // 0x1f41e0: 0xc2e1a78  jal         func_B869E0
    ctx->pc = 0x1F41E0u;
    SET_GPR_U32(ctx, 31, 0x1F41E8u);
    ctx->pc = 0x1F41E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F41E0u;
    // 0x1f41e4: 0xae820014  sw          $v0, 0x14($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB869E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB869E0u, 0x1F41E0u, 0x1F41E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F41E8u;
label_1f41e8:
    // 0x1f41e8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f41e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f41ec: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x1f41ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x1f41f0: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x1f41f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f41f4: 0x24050450  addiu       $a1, $zero, 0x450
    ctx->pc = 0x1f41f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1104));
    // 0x1f41f8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f41f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f41fc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1f41fcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1f4200: 0xc2e1a6c  jal         func_B869B0
    ctx->pc = 0x1F4200u;
    SET_GPR_U32(ctx, 31, 0x1F4208u);
    ctx->pc = 0x1F4204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4200u;
    // 0x1f4204: 0xe6800018  swc1        $f0, 0x18($s4) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 24), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0xB869B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB869B0u, 0x1F4200u, 0x1F4208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4208u;
label_1f4208:
    // 0x1f4208: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f4208u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f420c: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x1f420cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x1f4210: 0xc7a00090  lwc1        $f0, 0x90($sp)
    ctx->pc = 0x1f4210u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f4214: 0x24050450  addiu       $a1, $zero, 0x450
    ctx->pc = 0x1f4214u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1104));
    // 0x1f4218: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f4218u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f421c: 0x3c02c449  lui         $v0, 0xC449
    ctx->pc = 0x1f421cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50249 << 16));
    // 0x1f4220: 0x3442a47b  ori         $v0, $v0, 0xA47B
    ctx->pc = 0x1f4220u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)42107);
    // 0x1f4224: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1f4224u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1f4228: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x1f4228u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x1f422c: 0xc2e1a78  jal         func_B869E0
    ctx->pc = 0x1F422Cu;
    SET_GPR_U32(ctx, 31, 0x1F4234u);
    ctx->pc = 0x1F4230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F422Cu;
    // 0x1f4230: 0xae820004  sw          $v0, 0x4($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB869E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB869E0u, 0x1F422Cu, 0x1F4234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4234u;
label_1f4234:
    // 0x1f4234: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f4234u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f4238: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x1f4238u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f423c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f423cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f4240: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1f4240u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1f4244: 0x100000c3  b           . + 4 + (0xC3 << 2)
    ctx->pc = 0x1F4244u;
    {
        const bool branch_taken_0x1f4244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4244u;
        // 0x1f4248: 0xe6800008  swc1        $f0, 0x8($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4244) {
            ctx->pc = 0x1F4554u;
            goto label_1f4554;
        }
    }
    ctx->pc = 0x1F424Cu;
label_1f424c:
    // 0x1f424c: 0xaf809ca4  sw          $zero, -0x635C($gp)
    ctx->pc = 0x1f424cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941860), GPR_U32(ctx, 0));
    // 0x1f4250: 0x1000fea3  b           . + 4 + (-0x15D << 2)
    ctx->pc = 0x1F4250u;
    {
        const bool branch_taken_0x1f4250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4250u;
        // 0x1f4254: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4250) {
            ctx->pc = 0x1F3CE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3ce0;
        }
    }
    ctx->pc = 0x1F4258u;
label_1f4258:
    // 0x1f4258: 0xc262228  jal         func_9888A0
    ctx->pc = 0x1F4258u;
    SET_GPR_U32(ctx, 31, 0x1F4260u);
    ctx->pc = 0x9888A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9888A0u, 0x1F4258u, 0x1F4260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4260u;
label_1f4260:
    // 0x1f4260: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1F4260u;
    {
        const bool branch_taken_0x1f4260 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f4260) {
            ctx->pc = 0x1F428Cu;
            goto label_1f428c;
        }
    }
    ctx->pc = 0x1F4268u;
label_1f4268:
    // 0x1f4268: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1f4268u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f426c:
    // 0x1f426c: 0x1040fe9c  beqz        $v0, . + 4 + (-0x164 << 2)
    ctx->pc = 0x1F426Cu;
    {
        const bool branch_taken_0x1f426c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f426c) {
            ctx->pc = 0x1F3CE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3ce0;
        }
    }
    ctx->pc = 0x1F4274u;
    // 0x1f4274: 0xc07bc08  jal         func_1EF020
    ctx->pc = 0x1F4274u;
    SET_GPR_U32(ctx, 31, 0x1F427Cu);
    ctx->pc = 0x1EF020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF020u, 0x1F4274u, 0x1F427Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F427Cu;
label_1f427c:
    // 0x1f427c: 0x1440fe98  bnez        $v0, . + 4 + (-0x168 << 2)
    ctx->pc = 0x1F427Cu;
    {
        const bool branch_taken_0x1f427c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f427c) {
            ctx->pc = 0x1F3CE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3ce0;
        }
    }
    ctx->pc = 0x1F4284u;
    // 0x1f4284: 0x1000fe96  b           . + 4 + (-0x16A << 2)
    ctx->pc = 0x1F4284u;
    {
        const bool branch_taken_0x1f4284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4284u;
        // 0x1f4288: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4284) {
            ctx->pc = 0x1F3CE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3ce0;
        }
    }
    ctx->pc = 0x1F428Cu;
label_1f428c:
    // 0x1f428c: 0xc0996dc  jal         func_265B70
    ctx->pc = 0x1F428Cu;
    SET_GPR_U32(ctx, 31, 0x1F4294u);
    ctx->pc = 0x265B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265B70u, 0x1F428Cu, 0x1F4294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4294u;
label_1f4294:
    // 0x1f4294: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1F4294u;
    {
        const bool branch_taken_0x1f4294 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f4294) {
            ctx->pc = 0x1F4268u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4268;
        }
    }
    ctx->pc = 0x1F429Cu;
    // 0x1f429c: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x1F429Cu;
    SET_GPR_U32(ctx, 31, 0x1F42A4u);
    ctx->pc = 0x1F42A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F429Cu;
    // 0x1f42a0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x1F429Cu, 0x1F42A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F42A4u;
label_1f42a4:
    // 0x1f42a4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1f42a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f42a8: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x1f42a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1f42ac: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F42ACu;
    {
        const bool branch_taken_0x1f42ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f42ac) {
            ctx->pc = 0x1F42BCu;
            goto label_1f42bc;
        }
    }
    ctx->pc = 0x1F42B4u;
label_1f42b4:
    // 0x1f42b4: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x1F42B4u;
    {
        const bool branch_taken_0x1f42b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F42B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F42B4u;
        // 0x1f42b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f42b4) {
            ctx->pc = 0x1F426Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f426c;
        }
    }
    ctx->pc = 0x1F42BCu;
label_1f42bc:
    // 0x1f42bc: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x1F42BCu;
    SET_GPR_U32(ctx, 31, 0x1F42C4u);
    ctx->pc = 0x1F42C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F42BCu;
    // 0x1f42c0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x1F42BCu, 0x1F42C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F42C4u;
label_1f42c4:
    // 0x1f42c4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1f42c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f42c8: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1f42c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1f42cc: 0x1462fff9  bne         $v1, $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1F42CCu;
    {
        const bool branch_taken_0x1f42cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1f42cc) {
            ctx->pc = 0x1F42B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f42b4;
        }
    }
    ctx->pc = 0x1F42D4u;
    // 0x1f42d4: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x1F42D4u;
    {
        const bool branch_taken_0x1f42d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F42D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F42D4u;
        // 0x1f42d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f42d4) {
            ctx->pc = 0x1F426Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f426c;
        }
    }
    ctx->pc = 0x1F42DCu;
label_1f42dc:
    // 0x1f42dc: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x1f42dcu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f42e0: 0x3c0241c8  lui         $v0, 0x41C8
    ctx->pc = 0x1f42e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16840 << 16));
    // 0x1f42e4: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1f42e4u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f42e8: 0x0  nop
    ctx->pc = 0x1f42e8u;
    // NOP
    // 0x1f42ec: 0x468008a0  cvt.s.w     $f2, $f1
    ctx->pc = 0x1f42ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f42f0: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1f42f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f42f4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f42f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f42f8: 0x0  nop
    ctx->pc = 0x1f42f8u;
    // NOP
    // 0x1f42fc: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1f42fcu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1f4300: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x1f4300u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x1f4304: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f4304u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1f4308: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1f4308u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1f430c: 0x1000fec7  b           . + 4 + (-0x139 << 2)
    ctx->pc = 0x1F430Cu;
    {
        const bool branch_taken_0x1f430c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F430Cu;
        // 0x1f4310: 0xaf829cb0  sw          $v0, -0x6350($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941872), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f430c) {
            ctx->pc = 0x1F3E2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3e2c;
        }
    }
    ctx->pc = 0x1F4314u;
label_1f4314:
    // 0x1f4314: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x1f4314u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f4318: 0x3c0241c8  lui         $v0, 0x41C8
    ctx->pc = 0x1f4318u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16840 << 16));
    // 0x1f431c: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1f431cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f4320: 0x0  nop
    ctx->pc = 0x1f4320u;
    // NOP
    // 0x1f4324: 0x468008a0  cvt.s.w     $f2, $f1
    ctx->pc = 0x1f4324u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f4328: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1f4328u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f432c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f432cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f4330: 0x0  nop
    ctx->pc = 0x1f4330u;
    // NOP
    // 0x1f4334: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1f4334u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1f4338: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x1f4338u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x1f433c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f433cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1f4340: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1f4340u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1f4344: 0x1000feb9  b           . + 4 + (-0x147 << 2)
    ctx->pc = 0x1F4344u;
    {
        const bool branch_taken_0x1f4344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4344u;
        // 0x1f4348: 0xaf829cb0  sw          $v0, -0x6350($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941872), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4344) {
            ctx->pc = 0x1F3E2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3e2c;
        }
    }
    ctx->pc = 0x1F434Cu;
label_1f434c:
    // 0x1f434c: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x1f434cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1f4350: 0x1000feb6  b           . + 4 + (-0x14A << 2)
    ctx->pc = 0x1F4350u;
    {
        const bool branch_taken_0x1f4350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4350u;
        // 0x1f4354: 0xaf829cb0  sw          $v0, -0x6350($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941872), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4350) {
            ctx->pc = 0x1F3E2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3e2c;
        }
    }
    ctx->pc = 0x1F4358u;
label_1f4358:
    // 0x1f4358: 0xc7ae00b0  lwc1        $f14, 0xB0($sp)
    ctx->pc = 0x1f4358u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1f435c: 0xc7af00b8  lwc1        $f15, 0xB8($sp)
    ctx->pc = 0x1f435cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x1f4360: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1f4360u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1f4364: 0xc261ddc  jal         func_987770
    ctx->pc = 0x1F4364u;
    SET_GPR_U32(ctx, 31, 0x1F436Cu);
    ctx->pc = 0x1F4368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4364u;
    // 0x1f4368: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x987770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987770u, 0x1F4364u, 0x1F436Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F436Cu;
label_1f436c:
    // 0x1f436c: 0x1260004d  beqz        $s3, . + 4 + (0x4D << 2)
    ctx->pc = 0x1F436Cu;
    {
        const bool branch_taken_0x1f436c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F436Cu;
        // 0x1f4370: 0x3046ffff  andi        $a2, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f436c) {
            ctx->pc = 0x1F44A4u;
            goto label_1f44a4;
        }
    }
    ctx->pc = 0x1F4374u;
    // 0x1f4374: 0x8f859cb0  lw          $a1, -0x6350($gp)
    ctx->pc = 0x1f4374u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941872)));
    // 0x1f4378: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1f4378u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1f437c: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x1f437cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1f4380: 0xa22023  subu        $a0, $a1, $v0
    ctx->pc = 0x1f4380u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1f4384: 0x18800003  blez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F4384u;
    {
        const bool branch_taken_0x1f4384 = (GPR_S64(ctx, 4) <= 0);
        if (branch_taken_0x1f4384) {
            ctx->pc = 0x1F4394u;
            goto label_1f4394;
        }
    }
    ctx->pc = 0x1F438Cu;
    // 0x1f438c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F438Cu;
    {
        const bool branch_taken_0x1f438c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F438Cu;
        // 0x1f4390: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f438c) {
            ctx->pc = 0x1F4398u;
            goto label_1f4398;
        }
    }
    ctx->pc = 0x1F4394u;
label_1f4394:
    // 0x1f4394: 0x41823  negu        $v1, $a0
    ctx->pc = 0x1f4394u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
label_1f4398:
    // 0x1f4398: 0xa63823  subu        $a3, $a1, $a2
    ctx->pc = 0x1f4398u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1f439c: 0x18e00003  blez        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F439Cu;
    {
        const bool branch_taken_0x1f439c = (GPR_S64(ctx, 7) <= 0);
        if (branch_taken_0x1f439c) {
            ctx->pc = 0x1F43ACu;
            goto label_1f43ac;
        }
    }
    ctx->pc = 0x1F43A4u;
    // 0x1f43a4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F43A4u;
    {
        const bool branch_taken_0x1f43a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F43A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F43A4u;
        // 0x1f43a8: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f43a4) {
            ctx->pc = 0x1F43B0u;
            goto label_1f43b0;
        }
    }
    ctx->pc = 0x1F43ACu;
label_1f43ac:
    // 0x1f43ac: 0x71023  negu        $v0, $a3
    ctx->pc = 0x1f43acu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 7)));
label_1f43b0:
    // 0x1f43b0: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x1f43b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1f43b4: 0x1420001f  bnez        $at, . + 4 + (0x1F << 2)
    ctx->pc = 0x1F43B4u;
    {
        const bool branch_taken_0x1f43b4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f43b4) {
            ctx->pc = 0x1F4434u;
            goto label_1f4434;
        }
    }
    ctx->pc = 0x1F43BCu;
    // 0x1f43bc: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1f43bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1f43c0: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x1f43c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1f43c4: 0x462023  subu        $a0, $v0, $a2
    ctx->pc = 0x1f43c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1f43c8: 0x18800003  blez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F43C8u;
    {
        const bool branch_taken_0x1f43c8 = (GPR_S64(ctx, 4) <= 0);
        if (branch_taken_0x1f43c8) {
            ctx->pc = 0x1F43D8u;
            goto label_1f43d8;
        }
    }
    ctx->pc = 0x1F43D0u;
    // 0x1f43d0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F43D0u;
    {
        const bool branch_taken_0x1f43d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F43D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F43D0u;
        // 0x1f43d4: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f43d0) {
            ctx->pc = 0x1F43DCu;
            goto label_1f43dc;
        }
    }
    ctx->pc = 0x1F43D8u;
label_1f43d8:
    // 0x1f43d8: 0x41823  negu        $v1, $a0
    ctx->pc = 0x1f43d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
label_1f43dc:
    // 0x1f43dc: 0x18e00003  blez        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F43DCu;
    {
        const bool branch_taken_0x1f43dc = (GPR_S64(ctx, 7) <= 0);
        if (branch_taken_0x1f43dc) {
            ctx->pc = 0x1F43ECu;
            goto label_1f43ec;
        }
    }
    ctx->pc = 0x1F43E4u;
    // 0x1f43e4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F43E4u;
    {
        const bool branch_taken_0x1f43e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F43E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F43E4u;
        // 0x1f43e8: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f43e4) {
            ctx->pc = 0x1F43F0u;
            goto label_1f43f0;
        }
    }
    ctx->pc = 0x1F43ECu;
label_1f43ec:
    // 0x1f43ec: 0x71023  negu        $v0, $a3
    ctx->pc = 0x1f43ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 7)));
label_1f43f0:
    // 0x1f43f0: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x1f43f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1f43f4: 0x1420001d  bnez        $at, . + 4 + (0x1D << 2)
    ctx->pc = 0x1F43F4u;
    {
        const bool branch_taken_0x1f43f4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f43f4) {
            ctx->pc = 0x1F446Cu;
            goto label_1f446c;
        }
    }
    ctx->pc = 0x1F43FCu;
    // 0x1f43fc: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x1f43fcu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f4400: 0x3c0241c8  lui         $v0, 0x41C8
    ctx->pc = 0x1f4400u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16840 << 16));
    // 0x1f4404: 0x44870000  mtc1        $a3, $f0
    ctx->pc = 0x1f4404u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f4408: 0x0  nop
    ctx->pc = 0x1f4408u;
    // NOP
    // 0x1f440c: 0x468008a0  cvt.s.w     $f2, $f1
    ctx->pc = 0x1f440cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f4410: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1f4410u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f4414: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f4414u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f4418: 0x0  nop
    ctx->pc = 0x1f4418u;
    // NOP
    // 0x1f441c: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1f441cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1f4420: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x1f4420u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x1f4424: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f4424u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1f4428: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1f4428u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1f442c: 0x1000febb  b           . + 4 + (-0x145 << 2)
    ctx->pc = 0x1F442Cu;
    {
        const bool branch_taken_0x1f442c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F442Cu;
        // 0x1f4430: 0xaf829cb0  sw          $v0, -0x6350($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941872), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f442c) {
            ctx->pc = 0x1F3F1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3f1c;
        }
    }
    ctx->pc = 0x1F4434u;
label_1f4434:
    // 0x1f4434: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x1f4434u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f4438: 0x3c0241c8  lui         $v0, 0x41C8
    ctx->pc = 0x1f4438u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16840 << 16));
    // 0x1f443c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1f443cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f4440: 0x0  nop
    ctx->pc = 0x1f4440u;
    // NOP
    // 0x1f4444: 0x468008a0  cvt.s.w     $f2, $f1
    ctx->pc = 0x1f4444u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f4448: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1f4448u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f444c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f444cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f4450: 0x0  nop
    ctx->pc = 0x1f4450u;
    // NOP
    // 0x1f4454: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1f4454u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1f4458: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x1f4458u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x1f445c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f445cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1f4460: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1f4460u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1f4464: 0x1000fead  b           . + 4 + (-0x153 << 2)
    ctx->pc = 0x1F4464u;
    {
        const bool branch_taken_0x1f4464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4464u;
        // 0x1f4468: 0xaf829cb0  sw          $v0, -0x6350($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941872), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4464) {
            ctx->pc = 0x1F3F1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3f1c;
        }
    }
    ctx->pc = 0x1F446Cu;
label_1f446c:
    // 0x1f446c: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x1f446cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f4470: 0x3c0241c8  lui         $v0, 0x41C8
    ctx->pc = 0x1f4470u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16840 << 16));
    // 0x1f4474: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1f4474u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f4478: 0x0  nop
    ctx->pc = 0x1f4478u;
    // NOP
    // 0x1f447c: 0x468008a0  cvt.s.w     $f2, $f1
    ctx->pc = 0x1f447cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f4480: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1f4480u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f4484: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f4484u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f4488: 0x0  nop
    ctx->pc = 0x1f4488u;
    // NOP
    // 0x1f448c: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1f448cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1f4490: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x1f4490u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x1f4494: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f4494u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1f4498: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1f4498u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1f449c: 0x1000fe9f  b           . + 4 + (-0x161 << 2)
    ctx->pc = 0x1F449Cu;
    {
        const bool branch_taken_0x1f449c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F44A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F449Cu;
        // 0x1f44a0: 0xaf829cb0  sw          $v0, -0x6350($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941872), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f449c) {
            ctx->pc = 0x1F3F1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3f1c;
        }
    }
    ctx->pc = 0x1F44A4u;
label_1f44a4:
    // 0x1f44a4: 0x1000fe9d  b           . + 4 + (-0x163 << 2)
    ctx->pc = 0x1F44A4u;
    {
        const bool branch_taken_0x1f44a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F44A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F44A4u;
        // 0x1f44a8: 0xaf869cb0  sw          $a2, -0x6350($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941872), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f44a4) {
            ctx->pc = 0x1F3F1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3f1c;
        }
    }
    ctx->pc = 0x1F44ACu;
label_1f44ac:
    // 0x1f44ac: 0x9622002e  lhu         $v0, 0x2E($s1)
    ctx->pc = 0x1f44acu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 46)));
    // 0x1f44b0: 0x1000fe9a  b           . + 4 + (-0x166 << 2)
    ctx->pc = 0x1F44B0u;
    {
        const bool branch_taken_0x1f44b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F44B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F44B0u;
        // 0x1f44b4: 0xaf829cb0  sw          $v0, -0x6350($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941872), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f44b0) {
            ctx->pc = 0x1F3F1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3f1c;
        }
    }
    ctx->pc = 0x1F44B8u;
label_1f44b8:
    // 0x1f44b8: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x1f44b8u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f44bc: 0x3c0241c8  lui         $v0, 0x41C8
    ctx->pc = 0x1f44bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16840 << 16));
    // 0x1f44c0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1f44c0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f44c4: 0x0  nop
    ctx->pc = 0x1f44c4u;
    // NOP
    // 0x1f44c8: 0x468008a0  cvt.s.w     $f2, $f1
    ctx->pc = 0x1f44c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f44cc: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1f44ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f44d0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f44d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f44d4: 0x0  nop
    ctx->pc = 0x1f44d4u;
    // NOP
    // 0x1f44d8: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1f44d8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1f44dc: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x1f44dcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x1f44e0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f44e0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1f44e4: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1f44e4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1f44e8: 0x1000fe8c  b           . + 4 + (-0x174 << 2)
    ctx->pc = 0x1F44E8u;
    {
        const bool branch_taken_0x1f44e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F44ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F44E8u;
        // 0x1f44ec: 0xaf829cb0  sw          $v0, -0x6350($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941872), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f44e8) {
            ctx->pc = 0x1F3F1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3f1c;
        }
    }
    ctx->pc = 0x1F44F0u;
label_1f44f0:
    // 0x1f44f0: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x1f44f0u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f44f4: 0x3c0241c8  lui         $v0, 0x41C8
    ctx->pc = 0x1f44f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16840 << 16));
    // 0x1f44f8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1f44f8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f44fc: 0x0  nop
    ctx->pc = 0x1f44fcu;
    // NOP
    // 0x1f4500: 0x468008a0  cvt.s.w     $f2, $f1
    ctx->pc = 0x1f4500u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f4504: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1f4504u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f4508: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f4508u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f450c: 0x0  nop
    ctx->pc = 0x1f450cu;
    // NOP
    // 0x1f4510: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1f4510u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1f4514: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x1f4514u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x1f4518: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f4518u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1f451c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1f451cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1f4520: 0x1000fe7e  b           . + 4 + (-0x182 << 2)
    ctx->pc = 0x1F4520u;
    {
        const bool branch_taken_0x1f4520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4520u;
        // 0x1f4524: 0xaf829cb0  sw          $v0, -0x6350($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941872), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4520) {
            ctx->pc = 0x1F3F1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3f1c;
        }
    }
    ctx->pc = 0x1F4528u;
label_1f4528:
    // 0x1f4528: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x1f4528u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1f452c: 0x1000fe7b  b           . + 4 + (-0x185 << 2)
    ctx->pc = 0x1F452Cu;
    {
        const bool branch_taken_0x1f452c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F452Cu;
        // 0x1f4530: 0xaf829cb0  sw          $v0, -0x6350($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941872), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f452c) {
            ctx->pc = 0x1F3F1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3f1c;
        }
    }
    ctx->pc = 0x1F4534u;
label_1f4534:
    // 0x1f4534: 0x24428000  addiu       $v0, $v0, -0x8000
    ctx->pc = 0x1f4534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934528));
    // 0x1f4538: 0x24428000  addiu       $v0, $v0, -0x8000
    ctx->pc = 0x1f4538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934528));
    // 0x1f453c: 0x1000fe83  b           . + 4 + (-0x17D << 2)
    ctx->pc = 0x1F453Cu;
    {
        const bool branch_taken_0x1f453c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F453Cu;
        // 0x1f4540: 0xaf829cb0  sw          $v0, -0x6350($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941872), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f453c) {
            ctx->pc = 0x1F3F4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3f4c;
        }
    }
    ctx->pc = 0x1F4544u;
label_1f4544:
    // 0x1f4544: 0x1000fe90  b           . + 4 + (-0x170 << 2)
    ctx->pc = 0x1F4544u;
    {
        const bool branch_taken_0x1f4544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4544u;
        // 0x1f4548: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4544) {
            ctx->pc = 0x1F3F88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3f88;
        }
    }
    ctx->pc = 0x1F454Cu;
label_1f454c:
    // 0x1f454c: 0x1000fe9d  b           . + 4 + (-0x163 << 2)
    ctx->pc = 0x1F454Cu;
    {
        const bool branch_taken_0x1f454c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F454Cu;
        // 0x1f4550: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f454c) {
            ctx->pc = 0x1F3FC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3fc4;
        }
    }
    ctx->pc = 0x1F4554u;
label_1f4554:
    // 0x1f4554: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1f4554u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1f4558: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1f4558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1f455c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1f455cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f4560: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1f4560u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1f4564: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1f4564u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f4568: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1f4568u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f456c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1f456cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f4570: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1f4570u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f4574: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1f4574u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f4578: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1f4578u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f457c: 0x3e00008  jr          $ra
    ctx->pc = 0x1F457Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F4580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F457Cu;
        // 0x1f4580: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F457Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F4584u;
    // 0x1f4584: 0x0  nop
    ctx->pc = 0x1f4584u;
    // NOP
    // 0x1f4588: 0x0  nop
    ctx->pc = 0x1f4588u;
    // NOP
    // 0x1f458c: 0x0  nop
    ctx->pc = 0x1f458cu;
    // NOP
    ctx->pc = 0x1f4590u;
}

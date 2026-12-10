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

// Function: sub_00198B20
// Address: 0x198b20 - 0x198ca0
void sub_00198B20_0x198b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00198B20_0x198b20");
#endif

    switch (ctx->pc) {
        case 0x198b50u: goto label_198b50;
        case 0x198b84u: goto label_198b84;
        case 0x198b9cu: goto label_198b9c;
        case 0x198bb4u: goto label_198bb4;
        case 0x198bdcu: goto label_198bdc;
        case 0x198bf4u: goto label_198bf4;
        case 0x198c0cu: goto label_198c0c;
        case 0x198c34u: goto label_198c34;
        case 0x198c4cu: goto label_198c4c;
        case 0x198c64u: goto label_198c64;
        default: break;
    }

    ctx->pc = 0x198b20u;

    // 0x198b20: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x198b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x198b24: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x198b24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x198b28: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x198b28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x198b2c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x198b2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x198b30: 0x8c63fd58  lw          $v1, -0x2A8($v1)
    ctx->pc = 0x198b30u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFD58u));
    // 0x198b34: 0x14600056  bnez        $v1, . + 4 + (0x56 << 2)
    ctx->pc = 0x198B34u;
    {
        const bool branch_taken_0x198b34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x198b34) {
            ctx->pc = 0x198C90u;
            goto label_198c90;
        }
    }
    ctx->pc = 0x198B3Cu;
    // 0x198b3c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x198b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x198b40: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x198b40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x198b44: 0x8444fa32  lh          $a0, -0x5CE($v0)
    ctx->pc = 0x198b44u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x4FFA32u));
    // 0x198b48: 0xc053d08  jal         func_14F420
    ctx->pc = 0x198B48u;
    SET_GPR_U32(ctx, 31, 0x198B50u);
    ctx->pc = 0x198B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198B48u;
    // 0x198b4c: 0x346528b0  ori         $a1, $v1, 0x28B0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)10416);
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x198B48u, 0x198B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198B50u;
label_198b50:
    // 0x198b50: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x198b50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x198b54: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x198b54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x198b58: 0xac82fd58  sw          $v0, -0x2A8($a0)
    ctx->pc = 0x198b58u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x4FFD58u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFD58u, _value); } while (0);
    // 0x198b5c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x198b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x198b60: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x198b60u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x198b64: 0x3c043e32  lui         $a0, 0x3E32
    ctx->pc = 0x198b64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)15922 << 16));
    // 0x198b68: 0x8c63fd58  lw          $v1, -0x2A8($v1)
    ctx->pc = 0x198b68u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFD58u));
    // 0x198b6c: 0x3482b8c2  ori         $v0, $a0, 0xB8C2
    ctx->pc = 0x198b6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)47298);
    // 0x198b70: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x198b70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x198b74: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x198b74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x198b78: 0x24a58250  addiu       $a1, $a1, -0x7DB0
    ctx->pc = 0x198b78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    // 0x198b7c: 0xc040ffe  jal         func_103FF8
    ctx->pc = 0x198B7Cu;
    SET_GPR_U32(ctx, 31, 0x198B84u);
    ctx->pc = 0x198B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198B7Cu;
    // 0x198b80: 0x24700010  addiu       $s0, $v1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103FF8u, 0x198B7Cu, 0x198B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198B84u;
label_198b84:
    // 0x198b84: 0x3c023dfa  lui         $v0, 0x3DFA
    ctx->pc = 0x198b84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15866 << 16));
    // 0x198b88: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x198b88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x198b8c: 0x344235dd  ori         $v0, $v0, 0x35DD
    ctx->pc = 0x198b8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13789);
    // 0x198b90: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x198b90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x198b94: 0xc041028  jal         func_1040A0
    ctx->pc = 0x198B94u;
    SET_GPR_U32(ctx, 31, 0x198B9Cu);
    ctx->pc = 0x198B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198B94u;
    // 0x198b98: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1040A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1040A0u, 0x198B94u, 0x198B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198B9Cu;
label_198b9c:
    // 0x198b9c: 0x3c023e7a  lui         $v0, 0x3E7A
    ctx->pc = 0x198b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15994 << 16));
    // 0x198ba0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x198ba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198ba4: 0x344235dd  ori         $v0, $v0, 0x35DD
    ctx->pc = 0x198ba4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13789);
    // 0x198ba8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x198ba8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x198bac: 0xc040fd4  jal         func_103F50
    ctx->pc = 0x198BACu;
    SET_GPR_U32(ctx, 31, 0x198BB4u);
    ctx->pc = 0x198BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198BACu;
    // 0x198bb0: 0x27a500a0  addiu       $a1, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103F50u, 0x198BACu, 0x198BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198BB4u;
label_198bb4:
    // 0x198bb4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x198bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x198bb8: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x198bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x198bbc: 0x8c46fd58  lw          $a2, -0x2A8($v0)
    ctx->pc = 0x198bbcu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4FFD58u));
    // 0x198bc0: 0x3c033e06  lui         $v1, 0x3E06
    ctx->pc = 0x198bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15878 << 16));
    // 0x198bc4: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x198bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x198bc8: 0x24a58250  addiu       $a1, $a1, -0x7DB0
    ctx->pc = 0x198bc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    // 0x198bcc: 0x34620a92  ori         $v0, $v1, 0xA92
    ctx->pc = 0x198bccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2706);
    // 0x198bd0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x198bd0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x198bd4: 0xc040ffe  jal         func_103FF8
    ctx->pc = 0x198BD4u;
    SET_GPR_U32(ctx, 31, 0x198BDCu);
    ctx->pc = 0x198BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198BD4u;
    // 0x198bd8: 0x24d00050  addiu       $s0, $a2, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103FF8u, 0x198BD4u, 0x198BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198BDCu;
label_198bdc:
    // 0x198bdc: 0x3c023dbb  lui         $v0, 0x3DBB
    ctx->pc = 0x198bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15803 << 16));
    // 0x198be0: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x198be0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x198be4: 0x3442a866  ori         $v0, $v0, 0xA866
    ctx->pc = 0x198be4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43110);
    // 0x198be8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x198be8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x198bec: 0xc041028  jal         func_1040A0
    ctx->pc = 0x198BECu;
    SET_GPR_U32(ctx, 31, 0x198BF4u);
    ctx->pc = 0x198BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198BECu;
    // 0x198bf0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1040A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1040A0u, 0x198BECu, 0x198BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198BF4u;
label_198bf4:
    // 0x198bf4: 0x3c02be3b  lui         $v0, 0xBE3B
    ctx->pc = 0x198bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48699 << 16));
    // 0x198bf8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x198bf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198bfc: 0x3442a866  ori         $v0, $v0, 0xA866
    ctx->pc = 0x198bfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43110);
    // 0x198c00: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x198c00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x198c04: 0xc040fd4  jal         func_103F50
    ctx->pc = 0x198C04u;
    SET_GPR_U32(ctx, 31, 0x198C0Cu);
    ctx->pc = 0x198C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198C04u;
    // 0x198c08: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103F50u, 0x198C04u, 0x198C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198C0Cu;
label_198c0c:
    // 0x198c0c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x198c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x198c10: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x198c10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x198c14: 0x8c46fd58  lw          $a2, -0x2A8($v0)
    ctx->pc = 0x198c14u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4FFD58u));
    // 0x198c18: 0x3c03bdb2  lui         $v1, 0xBDB2
    ctx->pc = 0x198c18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48562 << 16));
    // 0x198c1c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x198c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x198c20: 0x24a58250  addiu       $a1, $a1, -0x7DB0
    ctx->pc = 0x198c20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    // 0x198c24: 0x3462b8c2  ori         $v0, $v1, 0xB8C2
    ctx->pc = 0x198c24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)47298);
    // 0x198c28: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x198c28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x198c2c: 0xc040ffe  jal         func_103FF8
    ctx->pc = 0x198C2Cu;
    SET_GPR_U32(ctx, 31, 0x198C34u);
    ctx->pc = 0x198C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198C2Cu;
    // 0x198c30: 0x24d00090  addiu       $s0, $a2, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103FF8u, 0x198C2Cu, 0x198C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198C34u;
label_198c34:
    // 0x198c34: 0x3c023d7a  lui         $v0, 0x3D7A
    ctx->pc = 0x198c34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15738 << 16));
    // 0x198c38: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x198c38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x198c3c: 0x344235dd  ori         $v0, $v0, 0x35DD
    ctx->pc = 0x198c3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13789);
    // 0x198c40: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x198c40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x198c44: 0xc041028  jal         func_1040A0
    ctx->pc = 0x198C44u;
    SET_GPR_U32(ctx, 31, 0x198C4Cu);
    ctx->pc = 0x198C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198C44u;
    // 0x198c48: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1040A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1040A0u, 0x198C44u, 0x198C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198C4Cu;
label_198c4c:
    // 0x198c4c: 0x3c023dfa  lui         $v0, 0x3DFA
    ctx->pc = 0x198c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15866 << 16));
    // 0x198c50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x198c50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198c54: 0x344235dd  ori         $v0, $v0, 0x35DD
    ctx->pc = 0x198c54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13789);
    // 0x198c58: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x198c58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x198c5c: 0xc040fd4  jal         func_103F50
    ctx->pc = 0x198C5Cu;
    SET_GPR_U32(ctx, 31, 0x198C64u);
    ctx->pc = 0x198C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198C5Cu;
    // 0x198c60: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103F50u, 0x198C5Cu, 0x198C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198C64u;
label_198c64:
    // 0x198c64: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x198c64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x198c68: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x198c68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x198c6c: 0x8c65fd58  lw          $a1, -0x2A8($v1)
    ctx->pc = 0x198c6cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFD58u));
    // 0x198c70: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x198c70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x198c74: 0xa4a600d0  sh          $a2, 0xD0($a1)
    ctx->pc = 0x198c74u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 208), (uint16_t)GPR_U32(ctx, 6));
    // 0x198c78: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x198c78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x198c7c: 0x8c85fd58  lw          $a1, -0x2A8($a0)
    ctx->pc = 0x198c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFD58u));
    // 0x198c80: 0x24a43e4c  addiu       $a0, $a1, 0x3E4C
    ctx->pc = 0x198c80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 15948));
    // 0x198c84: 0xaca400d8  sw          $a0, 0xD8($a1)
    ctx->pc = 0x198c84u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 216), GPR_U32(ctx, 4));
    // 0x198c88: 0x8c63fd58  lw          $v1, -0x2A8($v1)
    ctx->pc = 0x198c88u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFD58u));
    // 0x198c8c: 0xac6000dc  sw          $zero, 0xDC($v1)
    ctx->pc = 0x198c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 220), GPR_U32(ctx, 0));
label_198c90:
    // 0x198c90: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x198c90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x198c94: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x198c94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x198c98: 0x3e00008  jr          $ra
    ctx->pc = 0x198C98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198C98u;
        // 0x198c9c: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198C98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198CA0u;
}

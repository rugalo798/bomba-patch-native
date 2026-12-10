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

// Function: sub_001D4CB0
// Address: 0x1d4cb0 - 0x1d4de0
void sub_001D4CB0_0x1d4cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D4CB0_0x1d4cb0");
#endif

    switch (ctx->pc) {
        case 0x1d4ce0u: goto label_1d4ce0;
        case 0x1d4cf4u: goto label_1d4cf4;
        case 0x1d4d10u: goto label_1d4d10;
        case 0x1d4d18u: goto label_1d4d18;
        case 0x1d4d60u: goto label_1d4d60;
        case 0x1d4d68u: goto label_1d4d68;
        case 0x1d4d70u: goto label_1d4d70;
        case 0x1d4d78u: goto label_1d4d78;
        case 0x1d4d84u: goto label_1d4d84;
        case 0x1d4dacu: goto label_1d4dac;
        case 0x1d4dc0u: goto label_1d4dc0;
        case 0x1d4dc8u: goto label_1d4dc8;
        default: break;
    }

    ctx->pc = 0x1d4cb0u;

    // 0x1d4cb0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1d4cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1d4cb4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d4cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d4cb8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1d4cb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1d4cbc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d4cbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4cc0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d4cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d4cc4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d4cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d4cc8: 0x8c44a8b4  lw          $a0, -0x574C($v0)
    ctx->pc = 0x1d4cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x50A8B4u));
    // 0x1d4ccc: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x1d4cccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x1d4cd0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d4cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d4cd4: 0x8c46a8ac  lw          $a2, -0x5754($v0)
    ctx->pc = 0x1d4cd4u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x50A8ACu));
    // 0x1d4cd8: 0xc0757ac  jal         func_1D5EB0
    ctx->pc = 0x1D4CD8u;
    SET_GPR_U32(ctx, 31, 0x1D4CE0u);
    ctx->pc = 0x1D4CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4CD8u;
    // 0x1d4cdc: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5EB0u, 0x1D4CD8u, 0x1D4CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4CE0u;
label_1d4ce0:
    // 0x1d4ce0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d4ce0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4ce4: 0x3c050051  lui         $a1, 0x51
    ctx->pc = 0x1d4ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)81 << 16));
    // 0x1d4ce8: 0x24a5a8a4  addiu       $a1, $a1, -0x575C
    ctx->pc = 0x1d4ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944932));
    // 0x1d4cec: 0xc075558  jal         func_1D5560
    ctx->pc = 0x1D4CECu;
    SET_GPR_U32(ctx, 31, 0x1D4CF4u);
    ctx->pc = 0x1D4CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4CECu;
    // 0x1d4cf0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5560u, 0x1D4CECu, 0x1D4CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4CF4u;
label_1d4cf4:
    // 0x1d4cf4: 0x3c027f7f  lui         $v0, 0x7F7F
    ctx->pc = 0x1d4cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32639 << 16));
    // 0x1d4cf8: 0x3443ffff  ori         $v1, $v0, 0xFFFF
    ctx->pc = 0x1d4cf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1d4cfc: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d4cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d4d00: 0xc44ca8bc  lwc1        $f12, -0x5744($v0)
    ctx->pc = 0x1d4d00u;
    { uint32_t bits = FAST_READ32(0x50A8BCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d4d04: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x1d4d04u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d4d08: 0xc075680  jal         func_1D5A00
    ctx->pc = 0x1D4D08u;
    SET_GPR_U32(ctx, 31, 0x1D4D10u);
    ctx->pc = 0x1D4D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4D08u;
    // 0x1d4d0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5A00u, 0x1D4D08u, 0x1D4D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4D10u;
label_1d4d10:
    // 0x1d4d10: 0xc0764c8  jal         func_1D9320
    ctx->pc = 0x1D4D10u;
    SET_GPR_U32(ctx, 31, 0x1D4D18u);
    ctx->pc = 0x1D4D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4D10u;
    // 0x1d4d14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D9320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9320u, 0x1D4D10u, 0x1D4D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4D18u;
label_1d4d18:
    // 0x1d4d18: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d4d18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d4d1c: 0x3c060051  lui         $a2, 0x51
    ctx->pc = 0x1d4d1cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)81 << 16));
    // 0x1d4d20: 0x8c47a8f8  lw          $a3, -0x5708($v0)
    ctx->pc = 0x1d4d20u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x50A8F8u));
    // 0x1d4d24: 0x3c050051  lui         $a1, 0x51
    ctx->pc = 0x1d4d24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)81 << 16));
    // 0x1d4d28: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d4d28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d4d2c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d4d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d4d30: 0xc441a8f0  lwc1        $f1, -0x5710($v0)
    ctx->pc = 0x1d4d30u;
    { uint32_t bits = FAST_READ32(0x50A8F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d4d34: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d4d34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d4d38: 0xc440a8f4  lwc1        $f0, -0x570C($v0)
    ctx->pc = 0x1d4d38u;
    { uint32_t bits = FAST_READ32(0x50A8F4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d4d3c: 0xe4a1a8d8  swc1        $f1, -0x5728($a1)
    ctx->pc = 0x1d4d3cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x50A8D8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A8D8u, _value); } while (0); }
    // 0x1d4d40: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d4d40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d4d44: 0x9044a8c0  lbu         $a0, -0x5740($v0)
    ctx->pc = 0x1d4d44u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x50A8C0u));
    // 0x1d4d48: 0x24e2ffff  addiu       $v0, $a3, -0x1
    ctx->pc = 0x1d4d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x1d4d4c: 0xa0c2a8c1  sb          $v0, -0x573F($a2)
    ctx->pc = 0x1d4d4cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x50A8C1u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x50A8C1u, _value); } while (0);
    // 0x1d4d50: 0x87102a  slt         $v0, $a0, $a3
    ctx->pc = 0x1d4d50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x1d4d54: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D4D54u;
    {
        const bool branch_taken_0x1d4d54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D4D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4D54u;
        // 0x1d4d58: 0xe460a8cc  swc1        $f0, -0x5734($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294944972), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4d54) {
            ctx->pc = 0x1D4D78u;
            goto label_1d4d78;
        }
    }
    ctx->pc = 0x1D4D5Cu;
    // 0x1d4d5c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1d4d5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d4d60:
    // 0x1d4d60: 0xc0764b0  jal         func_1D92C0
    ctx->pc = 0x1D4D60u;
    SET_GPR_U32(ctx, 31, 0x1D4D68u);
    ctx->pc = 0x1D92C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D92C0u, 0x1D4D60u, 0x1D4D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4D68u;
label_1d4d68:
    // 0x1d4d68: 0xc075728  jal         func_1D5CA0
    ctx->pc = 0x1D4D68u;
    SET_GPR_U32(ctx, 31, 0x1D4D70u);
    ctx->pc = 0x1D4D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4D68u;
    // 0x1d4d6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5CA0u, 0x1D4D68u, 0x1D4D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4D70u;
label_1d4d70:
    // 0x1d4d70: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1D4D70u;
    {
        const bool branch_taken_0x1d4d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4D70u;
        // 0x1d4d74: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4d70) {
            ctx->pc = 0x1D4DC8u;
            goto label_1d4dc8;
        }
    }
    ctx->pc = 0x1D4D78u;
label_1d4d78:
    // 0x1d4d78: 0x27a5003c  addiu       $a1, $sp, 0x3C
    ctx->pc = 0x1d4d78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x1d4d7c: 0xc07647c  jal         func_1D91F0
    ctx->pc = 0x1D4D7Cu;
    SET_GPR_U32(ctx, 31, 0x1D4D84u);
    ctx->pc = 0x1D4D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4D7Cu;
    // 0x1d4d80: 0x27a60038  addiu       $a2, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D91F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D91F0u, 0x1D4D7Cu, 0x1D4D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4D84u;
label_1d4d84:
    // 0x1d4d84: 0x8fa6003c  lw          $a2, 0x3C($sp)
    ctx->pc = 0x1d4d84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1d4d88: 0x50c0fff5  beql        $a2, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x1D4D88u;
    {
        const bool branch_taken_0x1d4d88 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4d88) {
            ctx->pc = 0x1D4D8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D4D88u;
            // 0x1d4d8c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D4D60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4d60;
        }
    }
    ctx->pc = 0x1D4D90u;
    // 0x1d4d90: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x1d4d90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1d4d94: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d4d94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d4d98: 0x8c44a8b0  lw          $a0, -0x5750($v0)
    ctx->pc = 0x1d4d98u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x50A8B0u));
    // 0x1d4d9c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d4d9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4da0: 0x668823  subu        $s1, $v1, $a2
    ctx->pc = 0x1d4da0u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1d4da4: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1D4DA4u;
    SET_GPR_U32(ctx, 31, 0x1D4DACu);
    ctx->pc = 0x1D4DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4DA4u;
    // 0x1d4da8: 0x26260001  addiu       $a2, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1D4DA4u, 0x1D4DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4DACu;
label_1d4dac:
    // 0x1d4dac: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d4dacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d4db0: 0x8fa5003c  lw          $a1, 0x3C($sp)
    ctx->pc = 0x1d4db0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1d4db4: 0x8c44a8b0  lw          $a0, -0x5750($v0)
    ctx->pc = 0x1d4db4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x50A8B0u));
    // 0x1d4db8: 0xc0705f0  jal         func_1C17C0
    ctx->pc = 0x1D4DB8u;
    SET_GPR_U32(ctx, 31, 0x1D4DC0u);
    ctx->pc = 0x1D4DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4DB8u;
    // 0x1d4dbc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C17C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C17C0u, 0x1D4DB8u, 0x1D4DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4DC0u;
label_1d4dc0:
    // 0x1d4dc0: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x1D4DC0u;
    {
        const bool branch_taken_0x1d4dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4DC0u;
        // 0x1d4dc4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4dc0) {
            ctx->pc = 0x1D4D60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4d60;
        }
    }
    ctx->pc = 0x1D4DC8u;
label_1d4dc8:
    // 0x1d4dc8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1d4dc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d4dcc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d4dccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d4dd0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d4dd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d4dd4: 0x3e00008  jr          $ra
    ctx->pc = 0x1D4DD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D4DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4DD4u;
        // 0x1d4dd8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4DD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4DDCu;
    // 0x1d4ddc: 0x0  nop
    ctx->pc = 0x1d4ddcu;
    // NOP
    ctx->pc = 0x1d4de0u;
}

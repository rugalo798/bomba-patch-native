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

// Function: sub_001D4DE0
// Address: 0x1d4de0 - 0x1d4f10
void sub_001D4DE0_0x1d4de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D4DE0_0x1d4de0");
#endif

    switch (ctx->pc) {
        case 0x1d4e00u: goto label_1d4e00;
        case 0x1d4e34u: goto label_1d4e34;
        case 0x1d4e48u: goto label_1d4e48;
        case 0x1d4e64u: goto label_1d4e64;
        case 0x1d4e78u: goto label_1d4e78;
        case 0x1d4ed0u: goto label_1d4ed0;
        case 0x1d4ee4u: goto label_1d4ee4;
        case 0x1d4ef0u: goto label_1d4ef0;
        default: break;
    }

    ctx->pc = 0x1d4de0u;

    // 0x1d4de0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1d4de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1d4de4: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1d4de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1d4de8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1d4de8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1d4dec: 0x27a30038  addiu       $v1, $sp, 0x38
    ctx->pc = 0x1d4decu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1d4df0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d4df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d4df4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d4df4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d4df8: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D4DF8u;
    {
        const bool branch_taken_0x1d4df8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4DF8u;
        // 0x1d4dfc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4df8) {
            ctx->pc = 0x1D4E1Cu;
            goto label_1d4e1c;
        }
    }
    ctx->pc = 0x1D4E00u;
label_1d4e00:
    // 0x1d4e00: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1d4e00u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d4e04: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1d4e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1d4e08: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1d4e08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1d4e0c: 0x0  nop
    ctx->pc = 0x1d4e0cu;
    // NOP
    // 0x1d4e10: 0x0  nop
    ctx->pc = 0x1d4e10u;
    // NOP
    // 0x1d4e14: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D4E14u;
    {
        const bool branch_taken_0x1d4e14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d4e14) {
            ctx->pc = 0x1D4E00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4e00;
        }
    }
    ctx->pc = 0x1D4E1Cu;
label_1d4e1c:
    // 0x1d4e1c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d4e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d4e20: 0x8c44a8b4  lw          $a0, -0x574C($v0)
    ctx->pc = 0x1d4e20u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x50A8B4u));
    // 0x1d4e24: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d4e24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d4e28: 0x8c46a8ac  lw          $a2, -0x5754($v0)
    ctx->pc = 0x1d4e28u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x50A8ACu));
    // 0x1d4e2c: 0xc0757ac  jal         func_1D5EB0
    ctx->pc = 0x1D4E2Cu;
    SET_GPR_U32(ctx, 31, 0x1D4E34u);
    ctx->pc = 0x1D4E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4E2Cu;
    // 0x1d4e30: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5EB0u, 0x1D4E2Cu, 0x1D4E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4E34u;
label_1d4e34:
    // 0x1d4e34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d4e34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4e38: 0x3c050051  lui         $a1, 0x51
    ctx->pc = 0x1d4e38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)81 << 16));
    // 0x1d4e3c: 0x24a5a8a4  addiu       $a1, $a1, -0x575C
    ctx->pc = 0x1d4e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944932));
    // 0x1d4e40: 0xc075558  jal         func_1D5560
    ctx->pc = 0x1D4E40u;
    SET_GPR_U32(ctx, 31, 0x1D4E48u);
    ctx->pc = 0x1D4E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4E40u;
    // 0x1d4e44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5560u, 0x1D4E40u, 0x1D4E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4E48u;
label_1d4e48:
    // 0x1d4e48: 0x3c027f7f  lui         $v0, 0x7F7F
    ctx->pc = 0x1d4e48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32639 << 16));
    // 0x1d4e4c: 0x3443ffff  ori         $v1, $v0, 0xFFFF
    ctx->pc = 0x1d4e4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1d4e50: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d4e50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d4e54: 0xc44ca8bc  lwc1        $f12, -0x5744($v0)
    ctx->pc = 0x1d4e54u;
    { uint32_t bits = FAST_READ32(0x50A8BCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d4e58: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x1d4e58u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d4e5c: 0xc075680  jal         func_1D5A00
    ctx->pc = 0x1D4E5Cu;
    SET_GPR_U32(ctx, 31, 0x1D4E64u);
    ctx->pc = 0x1D4E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4E5Cu;
    // 0x1d4e60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5A00u, 0x1D4E5Cu, 0x1D4E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4E64u;
label_1d4e64:
    // 0x1d4e64: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d4e64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d4e68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d4e68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4e6c: 0x9045a8c0  lbu         $a1, -0x5740($v0)
    ctx->pc = 0x1d4e6cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x50A8C0u));
    // 0x1d4e70: 0xc0761b0  jal         func_1D86C0
    ctx->pc = 0x1D4E70u;
    SET_GPR_U32(ctx, 31, 0x1D4E78u);
    ctx->pc = 0x1D4E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4E70u;
    // 0x1d4e74: 0x27a60038  addiu       $a2, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D86C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D86C0u, 0x1D4E70u, 0x1D4E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4E78u;
label_1d4e78:
    // 0x1d4e78: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d4e78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d4e7c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d4e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d4e80: 0x8c47a8f8  lw          $a3, -0x5708($v0)
    ctx->pc = 0x1d4e80u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x50A8F8u));
    // 0x1d4e84: 0xc460a8f4  lwc1        $f0, -0x570C($v1)
    ctx->pc = 0x1d4e84u;
    { uint32_t bits = FAST_READ32(0x50A8F4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d4e88: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x1d4e88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1d4e8c: 0x3c050051  lui         $a1, 0x51
    ctx->pc = 0x1d4e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)81 << 16));
    // 0x1d4e90: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1d4e90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1d4e94: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d4e94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d4e98: 0x24e3ffff  addiu       $v1, $a3, -0x1
    ctx->pc = 0x1d4e98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x1d4e9c: 0xc441a8f0  lwc1        $f1, -0x5710($v0)
    ctx->pc = 0x1d4e9cu;
    { uint32_t bits = FAST_READ32(0x50A8F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d4ea0: 0xa0a3a8c1  sb          $v1, -0x573F($a1)
    ctx->pc = 0x1d4ea0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x50A8C1u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x50A8C1u, _value); } while (0);
    // 0x1d4ea4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d4ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d4ea8: 0xe481a8d8  swc1        $f1, -0x5728($a0)
    ctx->pc = 0x1d4ea8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x50A8D8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A8D8u, _value); } while (0); }
    // 0x1d4eac: 0x10c0000e  beqz        $a2, . + 4 + (0xE << 2)
    ctx->pc = 0x1D4EACu;
    {
        const bool branch_taken_0x1d4eac = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4EACu;
        // 0x1d4eb0: 0xe440a8cc  swc1        $f0, -0x5734($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4294944972), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4eac) {
            ctx->pc = 0x1D4EE8u;
            goto label_1d4ee8;
        }
    }
    ctx->pc = 0x1D4EB4u;
    // 0x1d4eb4: 0x8fa3003c  lw          $v1, 0x3C($sp)
    ctx->pc = 0x1d4eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1d4eb8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d4eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d4ebc: 0x8c44a8b0  lw          $a0, -0x5750($v0)
    ctx->pc = 0x1d4ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x50A8B0u));
    // 0x1d4ec0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d4ec0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4ec4: 0x668823  subu        $s1, $v1, $a2
    ctx->pc = 0x1d4ec4u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1d4ec8: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1D4EC8u;
    SET_GPR_U32(ctx, 31, 0x1D4ED0u);
    ctx->pc = 0x1D4ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4EC8u;
    // 0x1d4ecc: 0x26260001  addiu       $a2, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1D4EC8u, 0x1D4ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4ED0u;
label_1d4ed0:
    // 0x1d4ed0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d4ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d4ed4: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x1d4ed4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1d4ed8: 0x8c44a8b0  lw          $a0, -0x5750($v0)
    ctx->pc = 0x1d4ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x50A8B0u));
    // 0x1d4edc: 0xc0705f0  jal         func_1C17C0
    ctx->pc = 0x1D4EDCu;
    SET_GPR_U32(ctx, 31, 0x1D4EE4u);
    ctx->pc = 0x1D4EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4EDCu;
    // 0x1d4ee0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C17C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C17C0u, 0x1D4EDCu, 0x1D4EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4EE4u;
label_1d4ee4:
    // 0x1d4ee4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1d4ee4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d4ee8:
    // 0x1d4ee8: 0xc075728  jal         func_1D5CA0
    ctx->pc = 0x1D4EE8u;
    SET_GPR_U32(ctx, 31, 0x1D4EF0u);
    ctx->pc = 0x1D4EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4EE8u;
    // 0x1d4eec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5CA0u, 0x1D4EE8u, 0x1D4EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4EF0u;
label_1d4ef0:
    // 0x1d4ef0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1d4ef0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4ef4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1d4ef4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d4ef8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d4ef8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d4efc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d4efcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d4f00: 0x3e00008  jr          $ra
    ctx->pc = 0x1D4F00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D4F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4F00u;
        // 0x1d4f04: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4F00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4F08u;
    // 0x1d4f08: 0x0  nop
    ctx->pc = 0x1d4f08u;
    // NOP
    // 0x1d4f0c: 0x0  nop
    ctx->pc = 0x1d4f0cu;
    // NOP
    ctx->pc = 0x1d4f10u;
}

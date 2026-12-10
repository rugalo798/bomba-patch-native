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

// Function: sub_001D4990
// Address: 0x1d4990 - 0x1d4cb0
void sub_001D4990_0x1d4990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D4990_0x1d4990");
#endif

    switch (ctx->pc) {
        case 0x1d49c0u: goto label_1d49c0;
        case 0x1d49dcu: goto label_1d49dc;
        case 0x1d49e4u: goto label_1d49e4;
        case 0x1d4a00u: goto label_1d4a00;
        case 0x1d4a2cu: goto label_1d4a2c;
        case 0x1d4a30u: goto label_1d4a30;
        case 0x1d4a40u: goto label_1d4a40;
        case 0x1d4a48u: goto label_1d4a48;
        case 0x1d4a50u: goto label_1d4a50;
        case 0x1d4a70u: goto label_1d4a70;
        case 0x1d4a9cu: goto label_1d4a9c;
        case 0x1d4ac4u: goto label_1d4ac4;
        case 0x1d4ad8u: goto label_1d4ad8;
        case 0x1d4ae0u: goto label_1d4ae0;
        case 0x1d4ae8u: goto label_1d4ae8;
        case 0x1d4b10u: goto label_1d4b10;
        case 0x1d4b58u: goto label_1d4b58;
        case 0x1d4b74u: goto label_1d4b74;
        case 0x1d4b7cu: goto label_1d4b7c;
        case 0x1d4b98u: goto label_1d4b98;
        case 0x1d4bc4u: goto label_1d4bc4;
        case 0x1d4bc8u: goto label_1d4bc8;
        case 0x1d4bd8u: goto label_1d4bd8;
        case 0x1d4be0u: goto label_1d4be0;
        case 0x1d4be8u: goto label_1d4be8;
        case 0x1d4c08u: goto label_1d4c08;
        case 0x1d4c30u: goto label_1d4c30;
        case 0x1d4c58u: goto label_1d4c58;
        case 0x1d4c6cu: goto label_1d4c6c;
        case 0x1d4c74u: goto label_1d4c74;
        case 0x1d4c7cu: goto label_1d4c7c;
        default: break;
    }

    ctx->pc = 0x1d4990u;

    // 0x1d4990: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1d4990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1d4994: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1d4994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1d4998: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d4998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d499c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d499cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d49a0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1d49a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d49a4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d49a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d49a8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1d49a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d49ac: 0x12400024  beqz        $s2, . + 4 + (0x24 << 2)
    ctx->pc = 0x1D49ACu;
    {
        const bool branch_taken_0x1d49ac = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D49B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D49ACu;
        // 0x1d49b0: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d49ac) {
            ctx->pc = 0x1D4A40u;
            goto label_1d4a40;
        }
    }
    ctx->pc = 0x1D49B4u;
    // 0x1d49b4: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x1d49b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x1d49b8: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x1D49B8u;
    SET_GPR_U32(ctx, 31, 0x1D49C0u);
    ctx->pc = 0x1D49BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D49B8u;
    // 0x1d49bc: 0x24a54630  addiu       $a1, $a1, 0x4630 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x1D49B8u, 0x1D49C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D49C0u;
label_1d49c0:
    // 0x1d49c0: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1D49C0u;
    {
        const bool branch_taken_0x1d49c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d49c0) {
            ctx->pc = 0x1D4A40u;
            goto label_1d4a40;
        }
    }
    ctx->pc = 0x1D49C8u;
    // 0x1d49c8: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1d49c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1d49cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d49ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d49d0: 0x2484a8a0  addiu       $a0, $a0, -0x5760
    ctx->pc = 0x1d49d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944928));
    // 0x1d49d4: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1D49D4u;
    SET_GPR_U32(ctx, 31, 0x1D49DCu);
    ctx->pc = 0x1D49D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D49D4u;
    // 0x1d49d8: 0x2406003c  addiu       $a2, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1D49D4u, 0x1D49DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D49DCu;
label_1d49dc:
    // 0x1d49dc: 0xc074e60  jal         func_1D3980
    ctx->pc = 0x1D49DCu;
    SET_GPR_U32(ctx, 31, 0x1D49E4u);
    ctx->pc = 0x1D49E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D49DCu;
    // 0x1d49e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3980u, 0x1D49DCu, 0x1D49E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D49E4u;
label_1d49e4:
    // 0x1d49e4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d49e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d49e8: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1D49E8u;
    {
        const bool branch_taken_0x1d49e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D49ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D49E8u;
        // 0x1d49ec: 0xac62a8a0  sw          $v0, -0x5760($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294944928), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d49e8) {
            ctx->pc = 0x1D4A48u;
            goto label_1d4a48;
        }
    }
    ctx->pc = 0x1D49F0u;
    // 0x1d49f0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d49f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d49f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d49f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d49f8: 0xc07aa8c  jal         func_1EAA30
    ctx->pc = 0x1D49F8u;
    SET_GPR_U32(ctx, 31, 0x1D4A00u);
    ctx->pc = 0x1D49FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D49F8u;
    // 0x1d49fc: 0xac51a8b8  sw          $s1, -0x5748($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294944952), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAA30u, 0x1D49F8u, 0x1D4A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4A00u;
label_1d4a00:
    // 0x1d4a00: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1D4A00u;
    {
        const bool branch_taken_0x1d4a00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4a00) {
            ctx->pc = 0x1D4A50u;
            goto label_1d4a50;
        }
    }
    ctx->pc = 0x1D4A08u;
    // 0x1d4a08: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x1d4a08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d4a0c: 0x3c050051  lui         $a1, 0x51
    ctx->pc = 0x1d4a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)81 << 16));
    // 0x1d4a10: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1d4a10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1d4a14: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d4a14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d4a18: 0xaca6a8b4  sw          $a2, -0x574C($a1)
    ctx->pc = 0x1d4a18u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x50A8B4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A8B4u, _value); } while (0);
    // 0x1d4a1c: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x1d4a1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d4a20: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x1d4a20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d4a24: 0xe481a8a4  swc1        $f1, -0x575C($a0)
    ctx->pc = 0x1d4a24u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x50A8A4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A8A4u, _value); } while (0); }
    // 0x1d4a28: 0xe460a8a8  swc1        $f0, -0x5758($v1)
    ctx->pc = 0x1d4a28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x50A8A8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A8A8u, _value); } while (0); }
label_1d4a2c:
    // 0x1d4a2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d4a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d4a30:
    // 0x1d4a30: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1D4A30u;
    {
        const bool branch_taken_0x1d4a30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d4a30) {
            ctx->pc = 0x1D4A70u;
            goto label_1d4a70;
        }
    }
    ctx->pc = 0x1D4A38u;
    // 0x1d4a38: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x1D4A38u;
    {
        const bool branch_taken_0x1d4a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4A38u;
        // 0x1d4a3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4a38) {
            ctx->pc = 0x1D4AF8u;
            goto label_1d4af8;
        }
    }
    ctx->pc = 0x1D4A40u;
label_1d4a40:
    // 0x1d4a40: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1D4A40u;
    {
        const bool branch_taken_0x1d4a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4A40u;
        // 0x1d4a44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4a40) {
            ctx->pc = 0x1D4A30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4a30;
        }
    }
    ctx->pc = 0x1D4A48u;
label_1d4a48:
    // 0x1d4a48: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x1D4A48u;
    {
        const bool branch_taken_0x1d4a48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4A48u;
        // 0x1d4a4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4a48) {
            ctx->pc = 0x1D4A30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4a30;
        }
    }
    ctx->pc = 0x1D4A50u;
label_1d4a50:
    // 0x1d4a50: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d4a50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d4a54: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1d4a54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1d4a58: 0xac51a8b4  sw          $s1, -0x574C($v0)
    ctx->pc = 0x1d4a58u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x50A8B4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A8B4u, _value); } while (0);
    // 0x1d4a5c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d4a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d4a60: 0xac43a8a4  sw          $v1, -0x575C($v0)
    ctx->pc = 0x1d4a60u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x50A8A4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A8A4u, _value); } while (0);
    // 0x1d4a64: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d4a64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d4a68: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x1D4A68u;
    {
        const bool branch_taken_0x1d4a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4A68u;
        // 0x1d4a6c: 0xac43a8a8  sw          $v1, -0x5758($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294944936), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4a68) {
            ctx->pc = 0x1D4A2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4a2c;
        }
    }
    ctx->pc = 0x1D4A70u;
label_1d4a70:
    // 0x1d4a70: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d4a70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d4a74: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d4a74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d4a78: 0xac72a8ac  sw          $s2, -0x5754($v1)
    ctx->pc = 0x1d4a78u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x50A8ACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A8ACu, _value); } while (0);
    // 0x1d4a7c: 0xac40a8b0  sw          $zero, -0x5750($v0)
    ctx->pc = 0x1d4a7cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x50A8B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A8B0u, _value); } while (0);
    // 0x1d4a80: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1d4a80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1d4a84: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d4a84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d4a88: 0x6000004  bltz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D4A88u;
    {
        const bool branch_taken_0x1d4a88 = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x1D4A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4A88u;
        // 0x1d4a8c: 0xa043a8c0  sb          $v1, -0x5740($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4294944960), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4a88) {
            ctx->pc = 0x1D4A9Cu;
            goto label_1d4a9c;
        }
    }
    ctx->pc = 0x1D4A90u;
    // 0x1d4a90: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x1d4a90u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d4a94: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D4A94u;
    {
        const bool branch_taken_0x1d4a94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4A94u;
        // 0x1d4a98: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4a94) {
            ctx->pc = 0x1D4AB8u;
            goto label_1d4ab8;
        }
    }
    ctx->pc = 0x1D4A9Cu;
label_1d4a9c:
    // 0x1d4a9c: 0x101842  srl         $v1, $s0, 1
    ctx->pc = 0x1d4a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x1d4aa0: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x1d4aa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x1d4aa4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1d4aa4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1d4aa8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d4aa8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d4aac: 0x0  nop
    ctx->pc = 0x1d4aacu;
    // NOP
    // 0x1d4ab0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d4ab0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d4ab4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1d4ab4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1d4ab8:
    // 0x1d4ab8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d4ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d4abc: 0xc0753c4  jal         func_1D4F10
    ctx->pc = 0x1D4ABCu;
    SET_GPR_U32(ctx, 31, 0x1D4AC4u);
    ctx->pc = 0x1D4AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4ABCu;
    // 0x1d4ac0: 0xe440a8bc  swc1        $f0, -0x5744($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4294944956), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4F10u, 0x1D4ABCu, 0x1D4AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4AC4u;
label_1d4ac4:
    // 0x1d4ac4: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1d4ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1d4ac8: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D4AC8u;
    {
        const bool branch_taken_0x1d4ac8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d4ac8) {
            ctx->pc = 0x1D4AE0u;
            goto label_1d4ae0;
        }
    }
    ctx->pc = 0x1D4AD0u;
    // 0x1d4ad0: 0xc075378  jal         func_1D4DE0
    ctx->pc = 0x1D4AD0u;
    SET_GPR_U32(ctx, 31, 0x1D4AD8u);
    ctx->pc = 0x1D4DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4DE0u, 0x1D4AD0u, 0x1D4AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4AD8u;
label_1d4ad8:
    // 0x1d4ad8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D4AD8u;
    {
        const bool branch_taken_0x1d4ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4ad8) {
            ctx->pc = 0x1D4AE8u;
            goto label_1d4ae8;
        }
    }
    ctx->pc = 0x1D4AE0u;
label_1d4ae0:
    // 0x1d4ae0: 0xc07532c  jal         func_1D4CB0
    ctx->pc = 0x1D4AE0u;
    SET_GPR_U32(ctx, 31, 0x1D4AE8u);
    ctx->pc = 0x1D4CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4CB0u, 0x1D4AE0u, 0x1D4AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4AE8u;
label_1d4ae8:
    // 0x1d4ae8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d4ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d4aec: 0x9042a8c1  lbu         $v0, -0x573F($v0)
    ctx->pc = 0x1d4aecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x50A8C1u));
    // 0x1d4af0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d4af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d4af4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d4af4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1d4af8:
    // 0x1d4af8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1d4af8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d4afc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d4afcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d4b00: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d4b00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d4b04: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d4b04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d4b08: 0x3e00008  jr          $ra
    ctx->pc = 0x1D4B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D4B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4B08u;
        // 0x1d4b0c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4B08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4B10u;
label_1d4b10:
    // 0x1d4b10: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1d4b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1d4b14: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1d4b14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1d4b18: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1d4b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1d4b1c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1d4b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1d4b20: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1d4b20u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4b24: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1d4b24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1d4b28: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1d4b28u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4b2c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d4b2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d4b30: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1d4b30u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4b34: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d4b34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d4b38: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x1d4b38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4b3c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d4b3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d4b40: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x1d4b40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4b44: 0x12a00024  beqz        $s5, . + 4 + (0x24 << 2)
    ctx->pc = 0x1D4B44u;
    {
        const bool branch_taken_0x1d4b44 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4B44u;
        // 0x1d4b48: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4b44) {
            ctx->pc = 0x1D4BD8u;
            goto label_1d4bd8;
        }
    }
    ctx->pc = 0x1D4B4Cu;
    // 0x1d4b4c: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x1d4b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x1d4b50: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x1D4B50u;
    SET_GPR_U32(ctx, 31, 0x1D4B58u);
    ctx->pc = 0x1D4B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4B50u;
    // 0x1d4b54: 0x24a54630  addiu       $a1, $a1, 0x4630 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x1D4B50u, 0x1D4B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4B58u;
label_1d4b58:
    // 0x1d4b58: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1D4B58u;
    {
        const bool branch_taken_0x1d4b58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4b58) {
            ctx->pc = 0x1D4BD8u;
            goto label_1d4bd8;
        }
    }
    ctx->pc = 0x1D4B60u;
    // 0x1d4b60: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1d4b60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1d4b64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d4b64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4b68: 0x2484a8a0  addiu       $a0, $a0, -0x5760
    ctx->pc = 0x1d4b68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944928));
    // 0x1d4b6c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1D4B6Cu;
    SET_GPR_U32(ctx, 31, 0x1D4B74u);
    ctx->pc = 0x1D4B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4B6Cu;
    // 0x1d4b70: 0x2406003c  addiu       $a2, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1D4B6Cu, 0x1D4B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4B74u;
label_1d4b74:
    // 0x1d4b74: 0xc074e60  jal         func_1D3980
    ctx->pc = 0x1D4B74u;
    SET_GPR_U32(ctx, 31, 0x1D4B7Cu);
    ctx->pc = 0x1D4B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4B74u;
    // 0x1d4b78: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3980u, 0x1D4B74u, 0x1D4B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4B7Cu;
label_1d4b7c:
    // 0x1d4b7c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d4b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d4b80: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1D4B80u;
    {
        const bool branch_taken_0x1d4b80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4B80u;
        // 0x1d4b84: 0xac62a8a0  sw          $v0, -0x5760($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294944928), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4b80) {
            ctx->pc = 0x1D4BE0u;
            goto label_1d4be0;
        }
    }
    ctx->pc = 0x1D4B88u;
    // 0x1d4b88: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d4b88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d4b8c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1d4b8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4b90: 0xc07aa8c  jal         func_1EAA30
    ctx->pc = 0x1D4B90u;
    SET_GPR_U32(ctx, 31, 0x1D4B98u);
    ctx->pc = 0x1D4B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4B90u;
    // 0x1d4b94: 0xac53a8b8  sw          $s3, -0x5748($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294944952), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAA30u, 0x1D4B90u, 0x1D4B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4B98u;
label_1d4b98:
    // 0x1d4b98: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1D4B98u;
    {
        const bool branch_taken_0x1d4b98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4b98) {
            ctx->pc = 0x1D4BE8u;
            goto label_1d4be8;
        }
    }
    ctx->pc = 0x1D4BA0u;
    // 0x1d4ba0: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x1d4ba0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d4ba4: 0x3c050051  lui         $a1, 0x51
    ctx->pc = 0x1d4ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)81 << 16));
    // 0x1d4ba8: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1d4ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1d4bac: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d4bacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d4bb0: 0xaca6a8b4  sw          $a2, -0x574C($a1)
    ctx->pc = 0x1d4bb0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x50A8B4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A8B4u, _value); } while (0);
    // 0x1d4bb4: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x1d4bb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d4bb8: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x1d4bb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d4bbc: 0xe481a8a4  swc1        $f1, -0x575C($a0)
    ctx->pc = 0x1d4bbcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x50A8A4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A8A4u, _value); } while (0); }
    // 0x1d4bc0: 0xe460a8a8  swc1        $f0, -0x5758($v1)
    ctx->pc = 0x1d4bc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x50A8A8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A8A8u, _value); } while (0); }
label_1d4bc4:
    // 0x1d4bc4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d4bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d4bc8:
    // 0x1d4bc8: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1D4BC8u;
    {
        const bool branch_taken_0x1d4bc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d4bc8) {
            ctx->pc = 0x1D4C08u;
            goto label_1d4c08;
        }
    }
    ctx->pc = 0x1D4BD0u;
    // 0x1d4bd0: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x1D4BD0u;
    {
        const bool branch_taken_0x1d4bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4BD0u;
        // 0x1d4bd4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4bd0) {
            ctx->pc = 0x1D4C8Cu;
            goto label_1d4c8c;
        }
    }
    ctx->pc = 0x1D4BD8u;
label_1d4bd8:
    // 0x1d4bd8: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1D4BD8u;
    {
        const bool branch_taken_0x1d4bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4BD8u;
        // 0x1d4bdc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4bd8) {
            ctx->pc = 0x1D4BC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4bc8;
        }
    }
    ctx->pc = 0x1D4BE0u;
label_1d4be0:
    // 0x1d4be0: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x1D4BE0u;
    {
        const bool branch_taken_0x1d4be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4BE0u;
        // 0x1d4be4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4be0) {
            ctx->pc = 0x1D4BC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4bc8;
        }
    }
    ctx->pc = 0x1D4BE8u;
label_1d4be8:
    // 0x1d4be8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d4be8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d4bec: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1d4becu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1d4bf0: 0xac53a8b4  sw          $s3, -0x574C($v0)
    ctx->pc = 0x1d4bf0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x50A8B4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A8B4u, _value); } while (0);
    // 0x1d4bf4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d4bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d4bf8: 0xac43a8a4  sw          $v1, -0x575C($v0)
    ctx->pc = 0x1d4bf8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x50A8A4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A8A4u, _value); } while (0);
    // 0x1d4bfc: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d4bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d4c00: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x1D4C00u;
    {
        const bool branch_taken_0x1d4c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4C00u;
        // 0x1d4c04: 0xac43a8a8  sw          $v1, -0x5758($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294944936), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4c00) {
            ctx->pc = 0x1D4BC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4bc4;
        }
    }
    ctx->pc = 0x1D4C08u;
label_1d4c08:
    // 0x1d4c08: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d4c08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d4c0c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d4c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d4c10: 0xac55a8ac  sw          $s5, -0x5754($v0)
    ctx->pc = 0x1d4c10u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 21)); ps2TraceGuestWrite(rdram, 0x50A8ACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A8ACu, _value); } while (0);
    // 0x1d4c14: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d4c14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d4c18: 0xac74a8b0  sw          $s4, -0x5750($v1)
    ctx->pc = 0x1d4c18u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 20)); ps2TraceGuestWrite(rdram, 0x50A8B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A8B0u, _value); } while (0);
    // 0x1d4c1c: 0x6200004  bltz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D4C1Cu;
    {
        const bool branch_taken_0x1d4c1c = (GPR_S64(ctx, 17) < 0);
        ctx->pc = 0x1D4C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4C1Cu;
        // 0x1d4c20: 0xa052a8c0  sb          $s2, -0x5740($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4294944960), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4c1c) {
            ctx->pc = 0x1D4C30u;
            goto label_1d4c30;
        }
    }
    ctx->pc = 0x1D4C24u;
    // 0x1d4c24: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x1d4c24u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d4c28: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D4C28u;
    {
        const bool branch_taken_0x1d4c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4C28u;
        // 0x1d4c2c: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4c28) {
            ctx->pc = 0x1D4C4Cu;
            goto label_1d4c4c;
        }
    }
    ctx->pc = 0x1D4C30u;
label_1d4c30:
    // 0x1d4c30: 0x111842  srl         $v1, $s1, 1
    ctx->pc = 0x1d4c30u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
    // 0x1d4c34: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x1d4c34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x1d4c38: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1d4c38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1d4c3c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d4c3cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d4c40: 0x0  nop
    ctx->pc = 0x1d4c40u;
    // NOP
    // 0x1d4c44: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d4c44u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d4c48: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1d4c48u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1d4c4c:
    // 0x1d4c4c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d4c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d4c50: 0xc0753c4  jal         func_1D4F10
    ctx->pc = 0x1D4C50u;
    SET_GPR_U32(ctx, 31, 0x1D4C58u);
    ctx->pc = 0x1D4C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4C50u;
    // 0x1d4c54: 0xe440a8bc  swc1        $f0, -0x5744($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4294944956), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4F10u, 0x1D4C50u, 0x1D4C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4C58u;
label_1d4c58:
    // 0x1d4c58: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1d4c58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1d4c5c: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D4C5Cu;
    {
        const bool branch_taken_0x1d4c5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d4c5c) {
            ctx->pc = 0x1D4C74u;
            goto label_1d4c74;
        }
    }
    ctx->pc = 0x1D4C64u;
    // 0x1d4c64: 0xc075378  jal         func_1D4DE0
    ctx->pc = 0x1D4C64u;
    SET_GPR_U32(ctx, 31, 0x1D4C6Cu);
    ctx->pc = 0x1D4DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4DE0u, 0x1D4C64u, 0x1D4C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4C6Cu;
label_1d4c6c:
    // 0x1d4c6c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D4C6Cu;
    {
        const bool branch_taken_0x1d4c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4c6c) {
            ctx->pc = 0x1D4C7Cu;
            goto label_1d4c7c;
        }
    }
    ctx->pc = 0x1D4C74u;
label_1d4c74:
    // 0x1d4c74: 0xc07532c  jal         func_1D4CB0
    ctx->pc = 0x1D4C74u;
    SET_GPR_U32(ctx, 31, 0x1D4C7Cu);
    ctx->pc = 0x1D4CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4CB0u, 0x1D4C74u, 0x1D4C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4C7Cu;
label_1d4c7c:
    // 0x1d4c7c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D4C7Cu;
    {
        const bool branch_taken_0x1d4c7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4c7c) {
            ctx->pc = 0x1D4C88u;
            goto label_1d4c88;
        }
    }
    ctx->pc = 0x1D4C84u;
    // 0x1d4c84: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x1d4c84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1d4c88:
    // 0x1d4c88: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1d4c88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1d4c8c:
    // 0x1d4c8c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1d4c8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1d4c90: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1d4c90u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d4c94: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1d4c94u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d4c98: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1d4c98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d4c9c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d4c9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d4ca0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d4ca0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d4ca4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d4ca4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d4ca8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D4CA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D4CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4CA8u;
        // 0x1d4cac: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4CA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4CB0u;
}

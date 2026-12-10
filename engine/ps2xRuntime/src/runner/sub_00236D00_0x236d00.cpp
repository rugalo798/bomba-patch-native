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

// Function: sub_00236D00
// Address: 0x236d00 - 0x236e30
void sub_00236D00_0x236d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00236D00_0x236d00");
#endif

    switch (ctx->pc) {
        case 0x236d28u: goto label_236d28;
        case 0x236d30u: goto label_236d30;
        case 0x236d38u: goto label_236d38;
        case 0x236d40u: goto label_236d40;
        case 0x236d48u: goto label_236d48;
        case 0x236d50u: goto label_236d50;
        case 0x236d58u: goto label_236d58;
        case 0x236d60u: goto label_236d60;
        case 0x236d6cu: goto label_236d6c;
        case 0x236d74u: goto label_236d74;
        case 0x236d80u: goto label_236d80;
        case 0x236d88u: goto label_236d88;
        case 0x236d94u: goto label_236d94;
        case 0x236d9cu: goto label_236d9c;
        case 0x236da8u: goto label_236da8;
        case 0x236db0u: goto label_236db0;
        case 0x236dccu: goto label_236dcc;
        case 0x236ddcu: goto label_236ddc;
        case 0x236decu: goto label_236dec;
        case 0x236dfcu: goto label_236dfc;
        case 0x236e04u: goto label_236e04;
        case 0x236e10u: goto label_236e10;
        case 0x236e1cu: goto label_236e1c;
        default: break;
    }

    ctx->pc = 0x236d00u;

    // 0x236d00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x236d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x236d04: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x236d04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x236d08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x236d08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x236d0c: 0xc461c680  lwc1        $f1, -0x3980($v1)
    ctx->pc = 0x236d0cu;
    { uint32_t bits = FAST_READ32(0x38C680u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x236d10: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x236d10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x236d14: 0xc460c684  lwc1        $f0, -0x397C($v1)
    ctx->pc = 0x236d14u;
    { uint32_t bits = FAST_READ32(0x38C684u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x236d18: 0xe7a10018  swc1        $f1, 0x18($sp)
    ctx->pc = 0x236d18u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x236d1c: 0x8f839da8  lw          $v1, -0x6258($gp)
    ctx->pc = 0x236d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942120)));
    // 0x236d20: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x236D20u;
    {
        const bool branch_taken_0x236d20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x236D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236D20u;
        // 0x236d24: 0xe7a0001c  swc1        $f0, 0x1C($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x236d20) {
            ctx->pc = 0x236D30u;
            goto label_236d30;
        }
    }
    ctx->pc = 0x236D28u;
label_236d28:
    // 0x236d28: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x236D28u;
    {
        const bool branch_taken_0x236d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x236D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236D28u;
        // 0x236d2c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236d28) {
            ctx->pc = 0x236E1Cu;
            goto label_236e1c;
        }
    }
    ctx->pc = 0x236D30u;
label_236d30:
    // 0x236d30: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x236D30u;
    SET_GPR_U32(ctx, 31, 0x236D38u);
    ctx->pc = 0x236D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236D30u;
    // 0x236d34: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x236D30u, 0x236D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236D38u;
label_236d38:
    // 0x236d38: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x236D38u;
    SET_GPR_U32(ctx, 31, 0x236D40u);
    ctx->pc = 0x236D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236D38u;
    // 0x236d3c: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x236D38u, 0x236D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236D40u;
label_236d40:
    // 0x236d40: 0xc0ae6f4  jal         func_2B9BD0
    ctx->pc = 0x236D40u;
    SET_GPR_U32(ctx, 31, 0x236D48u);
    ctx->pc = 0x236D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236D40u;
    // 0x236d44: 0x24040017  addiu       $a0, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9BD0u, 0x236D40u, 0x236D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236D48u;
label_236d48:
    // 0x236d48: 0xc0ae6f4  jal         func_2B9BD0
    ctx->pc = 0x236D48u;
    SET_GPR_U32(ctx, 31, 0x236D50u);
    ctx->pc = 0x236D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236D48u;
    // 0x236d4c: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9BD0u, 0x236D48u, 0x236D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236D50u;
label_236d50:
    // 0x236d50: 0xc07cc38  jal         func_1F30E0
    ctx->pc = 0x236D50u;
    SET_GPR_U32(ctx, 31, 0x236D58u);
    ctx->pc = 0x236D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236D50u;
    // 0x236d54: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30E0u, 0x236D50u, 0x236D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236D58u;
label_236d58:
    // 0x236d58: 0xc07cc38  jal         func_1F30E0
    ctx->pc = 0x236D58u;
    SET_GPR_U32(ctx, 31, 0x236D60u);
    ctx->pc = 0x236D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236D58u;
    // 0x236d5c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30E0u, 0x236D58u, 0x236D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236D60u;
label_236d60:
    // 0x236d60: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x236d60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x236d64: 0xc074ef0  jal         func_1D3BC0
    ctx->pc = 0x236D64u;
    SET_GPR_U32(ctx, 31, 0x236D6Cu);
    ctx->pc = 0x236D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236D64u;
    // 0x236d68: 0x27a50018  addiu       $a1, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3BC0u, 0x236D64u, 0x236D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236D6Cu;
label_236d6c:
    // 0x236d6c: 0xc0856dc  jal         func_215B70
    ctx->pc = 0x236D6Cu;
    SET_GPR_U32(ctx, 31, 0x236D74u);
    ctx->pc = 0x236D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236D6Cu;
    // 0x236d70: 0x2404013a  addiu       $a0, $zero, 0x13A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 314));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215B70u, 0x236D6Cu, 0x236D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236D74u;
label_236d74:
    // 0x236d74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x236d74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236d78: 0xc077630  jal         func_1DD8C0
    ctx->pc = 0x236D78u;
    SET_GPR_U32(ctx, 31, 0x236D80u);
    ctx->pc = 0x236D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236D78u;
    // 0x236d7c: 0x27a50018  addiu       $a1, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD8C0u, 0x236D78u, 0x236D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236D80u;
label_236d80:
    // 0x236d80: 0xc0856dc  jal         func_215B70
    ctx->pc = 0x236D80u;
    SET_GPR_U32(ctx, 31, 0x236D88u);
    ctx->pc = 0x236D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236D80u;
    // 0x236d84: 0x24040133  addiu       $a0, $zero, 0x133 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 307));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215B70u, 0x236D80u, 0x236D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236D88u;
label_236d88:
    // 0x236d88: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x236d88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236d8c: 0xc077630  jal         func_1DD8C0
    ctx->pc = 0x236D8Cu;
    SET_GPR_U32(ctx, 31, 0x236D94u);
    ctx->pc = 0x236D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236D8Cu;
    // 0x236d90: 0x27a50018  addiu       $a1, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD8C0u, 0x236D8Cu, 0x236D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236D94u;
label_236d94:
    // 0x236d94: 0xc0856dc  jal         func_215B70
    ctx->pc = 0x236D94u;
    SET_GPR_U32(ctx, 31, 0x236D9Cu);
    ctx->pc = 0x236D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236D94u;
    // 0x236d98: 0x24040134  addiu       $a0, $zero, 0x134 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 308));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215B70u, 0x236D94u, 0x236D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236D9Cu;
label_236d9c:
    // 0x236d9c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x236d9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236da0: 0xc077630  jal         func_1DD8C0
    ctx->pc = 0x236DA0u;
    SET_GPR_U32(ctx, 31, 0x236DA8u);
    ctx->pc = 0x236DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236DA0u;
    // 0x236da4: 0x27a50018  addiu       $a1, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD8C0u, 0x236DA0u, 0x236DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236DA8u;
label_236da8:
    // 0x236da8: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x236DA8u;
    SET_GPR_U32(ctx, 31, 0x236DB0u);
    ctx->pc = 0x236DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236DA8u;
    // 0x236dac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x236DA8u, 0x236DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236DB0u;
label_236db0:
    // 0x236db0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x236db0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x236db4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x236db4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x236db8: 0x2442c690  addiu       $v0, $v0, -0x3970
    ctx->pc = 0x236db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952592));
    // 0x236dbc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x236dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x236dc0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x236dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x236dc4: 0xc073078  jal         func_1CC1E0
    ctx->pc = 0x236DC4u;
    SET_GPR_U32(ctx, 31, 0x236DCCu);
    ctx->pc = 0x236DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236DC4u;
    // 0x236dc8: 0x27a50018  addiu       $a1, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC1E0u, 0x236DC4u, 0x236DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236DCCu;
label_236dcc:
    // 0x236dcc: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x236dccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x236dd0: 0x27a50018  addiu       $a1, $sp, 0x18
    ctx->pc = 0x236dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x236dd4: 0xc0730d0  jal         func_1CC340
    ctx->pc = 0x236DD4u;
    SET_GPR_U32(ctx, 31, 0x236DDCu);
    ctx->pc = 0x236DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236DD4u;
    // 0x236dd8: 0x34440028  ori         $a0, $v0, 0x28 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC340u, 0x236DD4u, 0x236DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236DDCu;
label_236ddc:
    // 0x236ddc: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x236ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x236de0: 0x27a50018  addiu       $a1, $sp, 0x18
    ctx->pc = 0x236de0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x236de4: 0xc0730d0  jal         func_1CC340
    ctx->pc = 0x236DE4u;
    SET_GPR_U32(ctx, 31, 0x236DECu);
    ctx->pc = 0x236DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236DE4u;
    // 0x236de8: 0x34440393  ori         $a0, $v0, 0x393 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)915);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC340u, 0x236DE4u, 0x236DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236DECu;
label_236dec:
    // 0x236dec: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x236decu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x236df0: 0x27a50018  addiu       $a1, $sp, 0x18
    ctx->pc = 0x236df0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x236df4: 0xc0730d0  jal         func_1CC340
    ctx->pc = 0x236DF4u;
    SET_GPR_U32(ctx, 31, 0x236DFCu);
    ctx->pc = 0x236DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236DF4u;
    // 0x236df8: 0x344403d1  ori         $a0, $v0, 0x3D1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)977);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC340u, 0x236DF4u, 0x236DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236DFCu;
label_236dfc:
    // 0x236dfc: 0xc0856bc  jal         func_215AF0
    ctx->pc = 0x236DFCu;
    SET_GPR_U32(ctx, 31, 0x236E04u);
    ctx->pc = 0x236E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236DFCu;
    // 0x236e00: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215AF0u, 0x236DFCu, 0x236E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236E04u;
label_236e04:
    // 0x236e04: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x236e04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236e08: 0xc079ae8  jal         func_1E6BA0
    ctx->pc = 0x236E08u;
    SET_GPR_U32(ctx, 31, 0x236E10u);
    ctx->pc = 0x236E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236E08u;
    // 0x236e0c: 0x27a50018  addiu       $a1, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6BA0u, 0x236E08u, 0x236E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236E10u;
label_236e10:
    // 0x236e10: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x236e10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x236e14: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
    ctx->pc = 0x236E14u;
    {
        const bool branch_taken_0x236e14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x236E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236E14u;
        // 0x236e18: 0xaf839da8  sw          $v1, -0x6258($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942120), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236e14) {
            ctx->pc = 0x236D28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_236d28;
        }
    }
    ctx->pc = 0x236E1Cu;
label_236e1c:
    // 0x236e1c: 0x3e00008  jr          $ra
    ctx->pc = 0x236E1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x236E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236E1Cu;
        // 0x236e20: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236E1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x236E24u;
    // 0x236e24: 0x0  nop
    ctx->pc = 0x236e24u;
    // NOP
    // 0x236e28: 0x0  nop
    ctx->pc = 0x236e28u;
    // NOP
    // 0x236e2c: 0x0  nop
    ctx->pc = 0x236e2cu;
    // NOP
    ctx->pc = 0x236e30u;
}

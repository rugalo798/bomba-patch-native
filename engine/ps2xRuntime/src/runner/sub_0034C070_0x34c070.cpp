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

// Function: sub_0034C070
// Address: 0x34c070 - 0x34c3b0
void sub_0034C070_0x34c070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034C070_0x34c070");
#endif

    switch (ctx->pc) {
        case 0x34c090u: goto label_34c090;
        case 0x34c09cu: goto label_34c09c;
        case 0x34c0b4u: goto label_34c0b4;
        case 0x34c0ccu: goto label_34c0cc;
        case 0x34c0e0u: goto label_34c0e0;
        case 0x34c0f4u: goto label_34c0f4;
        case 0x34c108u: goto label_34c108;
        case 0x34c11cu: goto label_34c11c;
        case 0x34c130u: goto label_34c130;
        case 0x34c144u: goto label_34c144;
        case 0x34c158u: goto label_34c158;
        case 0x34c16cu: goto label_34c16c;
        case 0x34c180u: goto label_34c180;
        case 0x34c194u: goto label_34c194;
        case 0x34c1a8u: goto label_34c1a8;
        case 0x34c1bcu: goto label_34c1bc;
        case 0x34c1d0u: goto label_34c1d0;
        case 0x34c1e4u: goto label_34c1e4;
        case 0x34c1fcu: goto label_34c1fc;
        case 0x34c210u: goto label_34c210;
        case 0x34c224u: goto label_34c224;
        case 0x34c238u: goto label_34c238;
        case 0x34c24cu: goto label_34c24c;
        case 0x34c260u: goto label_34c260;
        case 0x34c274u: goto label_34c274;
        case 0x34c288u: goto label_34c288;
        case 0x34c29cu: goto label_34c29c;
        case 0x34c2b4u: goto label_34c2b4;
        case 0x34c2ccu: goto label_34c2cc;
        case 0x34c2e4u: goto label_34c2e4;
        case 0x34c2f8u: goto label_34c2f8;
        case 0x34c310u: goto label_34c310;
        case 0x34c328u: goto label_34c328;
        case 0x34c340u: goto label_34c340;
        case 0x34c364u: goto label_34c364;
        case 0x34c374u: goto label_34c374;
        case 0x34c384u: goto label_34c384;
        case 0x34c398u: goto label_34c398;
        default: break;
    }

    ctx->pc = 0x34c070u;

    // 0x34c070: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x34c070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x34c074: 0x3c020008  lui         $v0, 0x8
    ctx->pc = 0x34c074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
    // 0x34c078: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x34c078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x34c07c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34c07cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x34c080: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x34c080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x34c084: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x34c084u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c088: 0x8ca3004c  lw          $v1, 0x4C($a1)
    ctx->pc = 0x34c088u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 76)));
    // 0x34c08c: 0x24b00018  addiu       $s0, $a1, 0x18
    ctx->pc = 0x34c08cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 24));
label_34c090:
    // 0x34c090: 0x623024  and         $a2, $v1, $v0
    ctx->pc = 0x34c090u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x34c094: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C094u;
    SET_GPR_U32(ctx, 31, 0x34C09Cu);
    ctx->pc = 0x34C098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C094u;
    // 0x34c098: 0x24050097  addiu       $a1, $zero, 0x97 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 151));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C094u, 0x34C09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C09Cu;
label_34c09c:
    // 0x34c09c: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x34c09cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x34c0a0: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x34c0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x34c0a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34c0a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c0a8: 0x24050098  addiu       $a1, $zero, 0x98
    ctx->pc = 0x34c0a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
    // 0x34c0ac: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C0ACu;
    SET_GPR_U32(ctx, 31, 0x34C0B4u);
    ctx->pc = 0x34C0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C0ACu;
    // 0x34c0b0: 0x623024  and         $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C0ACu, 0x34C0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C0B4u;
label_34c0b4:
    // 0x34c0b4: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x34c0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x34c0b8: 0x3c020020  lui         $v0, 0x20
    ctx->pc = 0x34c0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
    // 0x34c0bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34c0bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c0c0: 0x24050099  addiu       $a1, $zero, 0x99
    ctx->pc = 0x34c0c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
    // 0x34c0c4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C0C4u;
    SET_GPR_U32(ctx, 31, 0x34C0CCu);
    ctx->pc = 0x34C0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C0C4u;
    // 0x34c0c8: 0x623024  and         $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C0C4u, 0x34C0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C0CCu;
label_34c0cc:
    // 0x34c0cc: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x34c0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x34c0d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34c0d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c0d4: 0x2405009a  addiu       $a1, $zero, 0x9A
    ctx->pc = 0x34c0d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 154));
    // 0x34c0d8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C0D8u;
    SET_GPR_U32(ctx, 31, 0x34C0E0u);
    ctx->pc = 0x34C0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C0D8u;
    // 0x34c0dc: 0x30460001  andi        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C0D8u, 0x34C0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C0E0u;
label_34c0e0:
    // 0x34c0e0: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x34c0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x34c0e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34c0e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c0e8: 0x2405009b  addiu       $a1, $zero, 0x9B
    ctx->pc = 0x34c0e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 155));
    // 0x34c0ec: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C0ECu;
    SET_GPR_U32(ctx, 31, 0x34C0F4u);
    ctx->pc = 0x34C0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C0ECu;
    // 0x34c0f0: 0x30460002  andi        $a2, $v0, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C0ECu, 0x34C0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C0F4u;
label_34c0f4:
    // 0x34c0f4: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x34c0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x34c0f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34c0f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c0fc: 0x2405009c  addiu       $a1, $zero, 0x9C
    ctx->pc = 0x34c0fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 156));
    // 0x34c100: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C100u;
    SET_GPR_U32(ctx, 31, 0x34C108u);
    ctx->pc = 0x34C104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C100u;
    // 0x34c104: 0x30460004  andi        $a2, $v0, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C100u, 0x34C108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C108u;
label_34c108:
    // 0x34c108: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x34c108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x34c10c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34c10cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c110: 0x2405009d  addiu       $a1, $zero, 0x9D
    ctx->pc = 0x34c110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 157));
    // 0x34c114: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C114u;
    SET_GPR_U32(ctx, 31, 0x34C11Cu);
    ctx->pc = 0x34C118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C114u;
    // 0x34c118: 0x30460008  andi        $a2, $v0, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C114u, 0x34C11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C11Cu;
label_34c11c:
    // 0x34c11c: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x34c11cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x34c120: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34c120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c124: 0x2405009e  addiu       $a1, $zero, 0x9E
    ctx->pc = 0x34c124u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 158));
    // 0x34c128: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C128u;
    SET_GPR_U32(ctx, 31, 0x34C130u);
    ctx->pc = 0x34C12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C128u;
    // 0x34c12c: 0x30460010  andi        $a2, $v0, 0x10 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C128u, 0x34C130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C130u;
label_34c130:
    // 0x34c130: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x34c130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x34c134: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34c134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c138: 0x2405009f  addiu       $a1, $zero, 0x9F
    ctx->pc = 0x34c138u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 159));
    // 0x34c13c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C13Cu;
    SET_GPR_U32(ctx, 31, 0x34C144u);
    ctx->pc = 0x34C140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C13Cu;
    // 0x34c140: 0x30460020  andi        $a2, $v0, 0x20 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C13Cu, 0x34C144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C144u;
label_34c144:
    // 0x34c144: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x34c144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x34c148: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34c148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c14c: 0x240500a0  addiu       $a1, $zero, 0xA0
    ctx->pc = 0x34c14cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x34c150: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C150u;
    SET_GPR_U32(ctx, 31, 0x34C158u);
    ctx->pc = 0x34C154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C150u;
    // 0x34c154: 0x30460040  andi        $a2, $v0, 0x40 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C150u, 0x34C158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C158u;
label_34c158:
    // 0x34c158: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x34c158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x34c15c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34c15cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c160: 0x240500a1  addiu       $a1, $zero, 0xA1
    ctx->pc = 0x34c160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 161));
    // 0x34c164: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C164u;
    SET_GPR_U32(ctx, 31, 0x34C16Cu);
    ctx->pc = 0x34C168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C164u;
    // 0x34c168: 0x30460080  andi        $a2, $v0, 0x80 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C164u, 0x34C16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C16Cu;
label_34c16c:
    // 0x34c16c: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x34c16cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x34c170: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34c170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c174: 0x240500a2  addiu       $a1, $zero, 0xA2
    ctx->pc = 0x34c174u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 162));
    // 0x34c178: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C178u;
    SET_GPR_U32(ctx, 31, 0x34C180u);
    ctx->pc = 0x34C17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C178u;
    // 0x34c17c: 0x30460100  andi        $a2, $v0, 0x100 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C178u, 0x34C180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C180u;
label_34c180:
    // 0x34c180: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x34c180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x34c184: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34c184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c188: 0x240500a3  addiu       $a1, $zero, 0xA3
    ctx->pc = 0x34c188u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 163));
    // 0x34c18c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C18Cu;
    SET_GPR_U32(ctx, 31, 0x34C194u);
    ctx->pc = 0x34C190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C18Cu;
    // 0x34c190: 0x30460200  andi        $a2, $v0, 0x200 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C18Cu, 0x34C194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C194u;
label_34c194:
    // 0x34c194: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x34c194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x34c198: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34c198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c19c: 0x240500a4  addiu       $a1, $zero, 0xA4
    ctx->pc = 0x34c19cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
    // 0x34c1a0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C1A0u;
    SET_GPR_U32(ctx, 31, 0x34C1A8u);
    ctx->pc = 0x34C1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C1A0u;
    // 0x34c1a4: 0x30460400  andi        $a2, $v0, 0x400 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C1A0u, 0x34C1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C1A8u;
label_34c1a8:
    // 0x34c1a8: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x34c1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x34c1ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34c1acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c1b0: 0x240500a5  addiu       $a1, $zero, 0xA5
    ctx->pc = 0x34c1b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 165));
    // 0x34c1b4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C1B4u;
    SET_GPR_U32(ctx, 31, 0x34C1BCu);
    ctx->pc = 0x34C1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C1B4u;
    // 0x34c1b8: 0x30460800  andi        $a2, $v0, 0x800 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C1B4u, 0x34C1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C1BCu;
label_34c1bc:
    // 0x34c1bc: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x34c1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x34c1c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34c1c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c1c4: 0x240500a6  addiu       $a1, $zero, 0xA6
    ctx->pc = 0x34c1c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 166));
    // 0x34c1c8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C1C8u;
    SET_GPR_U32(ctx, 31, 0x34C1D0u);
    ctx->pc = 0x34C1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C1C8u;
    // 0x34c1cc: 0x30461000  andi        $a2, $v0, 0x1000 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C1C8u, 0x34C1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C1D0u;
label_34c1d0:
    // 0x34c1d0: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x34c1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x34c1d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34c1d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c1d8: 0x240500a7  addiu       $a1, $zero, 0xA7
    ctx->pc = 0x34c1d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 167));
    // 0x34c1dc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C1DCu;
    SET_GPR_U32(ctx, 31, 0x34C1E4u);
    ctx->pc = 0x34C1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C1DCu;
    // 0x34c1e0: 0x30461400  andi        $a2, $v0, 0x1400 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)5120);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C1DCu, 0x34C1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C1E4u;
label_34c1e4:
    // 0x34c1e4: 0x92020030  lbu         $v0, 0x30($s0)
    ctx->pc = 0x34c1e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x34c1e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34c1e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c1ec: 0x24050094  addiu       $a1, $zero, 0x94
    ctx->pc = 0x34c1ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
    // 0x34c1f0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x34c1f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x34c1f4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C1F4u;
    SET_GPR_U32(ctx, 31, 0x34C1FCu);
    ctx->pc = 0x34C1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C1F4u;
    // 0x34c1f8: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C1F4u, 0x34C1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C1FCu;
label_34c1fc:
    // 0x34c1fc: 0x8e020038  lw          $v0, 0x38($s0)
    ctx->pc = 0x34c1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x34c200: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34c200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c204: 0x240500ab  addiu       $a1, $zero, 0xAB
    ctx->pc = 0x34c204u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 171));
    // 0x34c208: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C208u;
    SET_GPR_U32(ctx, 31, 0x34C210u);
    ctx->pc = 0x34C20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C208u;
    // 0x34c20c: 0x30460001  andi        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C208u, 0x34C210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C210u;
label_34c210:
    // 0x34c210: 0x8e020038  lw          $v0, 0x38($s0)
    ctx->pc = 0x34c210u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x34c214: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34c214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c218: 0x240500ac  addiu       $a1, $zero, 0xAC
    ctx->pc = 0x34c218u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 172));
    // 0x34c21c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C21Cu;
    SET_GPR_U32(ctx, 31, 0x34C224u);
    ctx->pc = 0x34C220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C21Cu;
    // 0x34c220: 0x30460002  andi        $a2, $v0, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C21Cu, 0x34C224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C224u;
label_34c224:
    // 0x34c224: 0x8e020038  lw          $v0, 0x38($s0)
    ctx->pc = 0x34c224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x34c228: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34c228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c22c: 0x240500ad  addiu       $a1, $zero, 0xAD
    ctx->pc = 0x34c22cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 173));
    // 0x34c230: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C230u;
    SET_GPR_U32(ctx, 31, 0x34C238u);
    ctx->pc = 0x34C234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C230u;
    // 0x34c234: 0x30460004  andi        $a2, $v0, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C230u, 0x34C238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C238u;
label_34c238:
    // 0x34c238: 0x8e020038  lw          $v0, 0x38($s0)
    ctx->pc = 0x34c238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x34c23c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34c23cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c240: 0x240500ae  addiu       $a1, $zero, 0xAE
    ctx->pc = 0x34c240u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 174));
    // 0x34c244: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C244u;
    SET_GPR_U32(ctx, 31, 0x34C24Cu);
    ctx->pc = 0x34C248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C244u;
    // 0x34c248: 0x30460008  andi        $a2, $v0, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C244u, 0x34C24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C24Cu;
label_34c24c:
    // 0x34c24c: 0x8e020038  lw          $v0, 0x38($s0)
    ctx->pc = 0x34c24cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x34c250: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34c250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c254: 0x240500af  addiu       $a1, $zero, 0xAF
    ctx->pc = 0x34c254u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    // 0x34c258: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C258u;
    SET_GPR_U32(ctx, 31, 0x34C260u);
    ctx->pc = 0x34C25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C258u;
    // 0x34c25c: 0x30460010  andi        $a2, $v0, 0x10 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C258u, 0x34C260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C260u;
label_34c260:
    // 0x34c260: 0x8e020038  lw          $v0, 0x38($s0)
    ctx->pc = 0x34c260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x34c264: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34c264u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c268: 0x240500b0  addiu       $a1, $zero, 0xB0
    ctx->pc = 0x34c268u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    // 0x34c26c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C26Cu;
    SET_GPR_U32(ctx, 31, 0x34C274u);
    ctx->pc = 0x34C270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C26Cu;
    // 0x34c270: 0x30460020  andi        $a2, $v0, 0x20 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C26Cu, 0x34C274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C274u;
label_34c274:
    // 0x34c274: 0x8e020038  lw          $v0, 0x38($s0)
    ctx->pc = 0x34c274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x34c278: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34c278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c27c: 0x240500b1  addiu       $a1, $zero, 0xB1
    ctx->pc = 0x34c27cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 177));
    // 0x34c280: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C280u;
    SET_GPR_U32(ctx, 31, 0x34C288u);
    ctx->pc = 0x34C284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C280u;
    // 0x34c284: 0x30460040  andi        $a2, $v0, 0x40 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C280u, 0x34C288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C288u;
label_34c288:
    // 0x34c288: 0x8e020038  lw          $v0, 0x38($s0)
    ctx->pc = 0x34c288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x34c28c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34c28cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c290: 0x240500b2  addiu       $a1, $zero, 0xB2
    ctx->pc = 0x34c290u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 178));
    // 0x34c294: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C294u;
    SET_GPR_U32(ctx, 31, 0x34C29Cu);
    ctx->pc = 0x34C298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C294u;
    // 0x34c298: 0x30460080  andi        $a2, $v0, 0x80 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C294u, 0x34C29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C29Cu;
label_34c29c:
    // 0x34c29c: 0x92020030  lbu         $v0, 0x30($s0)
    ctx->pc = 0x34c29cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x34c2a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34c2a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c2a4: 0x240500a8  addiu       $a1, $zero, 0xA8
    ctx->pc = 0x34c2a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
    // 0x34c2a8: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x34c2a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x34c2ac: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C2ACu;
    SET_GPR_U32(ctx, 31, 0x34C2B4u);
    ctx->pc = 0x34C2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C2ACu;
    // 0x34c2b0: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C2ACu, 0x34C2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C2B4u;
label_34c2b4:
    // 0x34c2b4: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x34c2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x34c2b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34c2b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c2bc: 0x2405008d  addiu       $a1, $zero, 0x8D
    ctx->pc = 0x34c2bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 141));
    // 0x34c2c0: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x34c2c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x34c2c4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C2C4u;
    SET_GPR_U32(ctx, 31, 0x34C2CCu);
    ctx->pc = 0x34C2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C2C4u;
    // 0x34c2c8: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C2C4u, 0x34C2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C2CCu;
label_34c2cc:
    // 0x34c2cc: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x34c2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x34c2d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34c2d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c2d4: 0x2405008e  addiu       $a1, $zero, 0x8E
    ctx->pc = 0x34c2d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 142));
    // 0x34c2d8: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x34c2d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x34c2dc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C2DCu;
    SET_GPR_U32(ctx, 31, 0x34C2E4u);
    ctx->pc = 0x34C2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C2DCu;
    // 0x34c2e0: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C2DCu, 0x34C2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C2E4u;
label_34c2e4:
    // 0x34c2e4: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x34c2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x34c2e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34c2e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c2ec: 0x24050090  addiu       $a1, $zero, 0x90
    ctx->pc = 0x34c2ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x34c2f0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C2F0u;
    SET_GPR_U32(ctx, 31, 0x34C2F8u);
    ctx->pc = 0x34C2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C2F0u;
    // 0x34c2f4: 0x30460080  andi        $a2, $v0, 0x80 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C2F0u, 0x34C2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C2F8u;
label_34c2f8:
    // 0x34c2f8: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x34c2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x34c2fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34c2fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c300: 0x24050091  addiu       $a1, $zero, 0x91
    ctx->pc = 0x34c300u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 145));
    // 0x34c304: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x34c304u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x34c308: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C308u;
    SET_GPR_U32(ctx, 31, 0x34C310u);
    ctx->pc = 0x34C30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C308u;
    // 0x34c30c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C308u, 0x34C310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C310u;
label_34c310:
    // 0x34c310: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x34c310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x34c314: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34c314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c318: 0x24050092  addiu       $a1, $zero, 0x92
    ctx->pc = 0x34c318u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 146));
    // 0x34c31c: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x34c31cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x34c320: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C320u;
    SET_GPR_U32(ctx, 31, 0x34C328u);
    ctx->pc = 0x34C324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C320u;
    // 0x34c324: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C320u, 0x34C328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C328u;
label_34c328:
    // 0x34c328: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x34c328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x34c32c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34c32cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c330: 0x2405008b  addiu       $a1, $zero, 0x8B
    ctx->pc = 0x34c330u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
    // 0x34c334: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x34c334u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x34c338: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C338u;
    SET_GPR_U32(ctx, 31, 0x34C340u);
    ctx->pc = 0x34C33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C338u;
    // 0x34c33c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C338u, 0x34C340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C340u;
label_34c340:
    // 0x34c340: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x34c340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x34c344: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x34c344u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x34c348: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x34c348u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x34c34c: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x34c34cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x34c350: 0x10c0000e  beqz        $a2, . + 4 + (0xE << 2)
    ctx->pc = 0x34C350u;
    {
        const bool branch_taken_0x34c350 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x34c350) {
            ctx->pc = 0x34C38Cu;
            goto label_34c38c;
        }
    }
    ctx->pc = 0x34C358u;
    // 0x34c358: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34c358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c35c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x34C35Cu;
    SET_GPR_U32(ctx, 31, 0x34C364u);
    ctx->pc = 0x34C360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C35Cu;
    // 0x34c360: 0x2405008b  addiu       $a1, $zero, 0x8B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x34C35Cu, 0x34C364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C364u;
label_34c364:
    // 0x34c364: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34c364u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c368: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34c368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c36c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x34C36Cu;
    SET_GPR_U32(ctx, 31, 0x34C374u);
    ctx->pc = 0x34C370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C36Cu;
    // 0x34c370: 0x24050094  addiu       $a1, $zero, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x34C36Cu, 0x34C374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C374u;
label_34c374:
    // 0x34c374: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x34c374u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x34c378: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34c378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c37c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x34C37Cu;
    SET_GPR_U32(ctx, 31, 0x34C384u);
    ctx->pc = 0x34C380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C37Cu;
    // 0x34c380: 0x240500a8  addiu       $a1, $zero, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x34C37Cu, 0x34C384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C384u;
label_34c384:
    // 0x34c384: 0x501025  or          $v0, $v0, $s0
    ctx->pc = 0x34c384u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x34c388: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x34c388u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_34c38c:
    // 0x34c38c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34c38cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c390: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C390u;
    SET_GPR_U32(ctx, 31, 0x34C398u);
    ctx->pc = 0x34C394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C390u;
    // 0x34c394: 0x2405008a  addiu       $a1, $zero, 0x8A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 138));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C390u, 0x34C398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C398u;
label_34c398:
    // 0x34c398: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x34c398u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x34c39c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34c39cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34c3a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34c3a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34c3a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x34c3a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34c3a8: 0x3e00008  jr          $ra
    ctx->pc = 0x34C3A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34C3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C3A8u;
        // 0x34c3ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34C3A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34C3B0u;
}

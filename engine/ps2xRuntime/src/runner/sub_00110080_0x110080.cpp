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

// Function: sub_00110080
// Address: 0x110080 - 0x110210
void sub_00110080_0x110080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00110080_0x110080");
#endif

    switch (ctx->pc) {
        case 0x1100c8u: goto label_1100c8;
        case 0x1100ecu: goto label_1100ec;
        case 0x110130u: goto label_110130;
        case 0x110164u: goto label_110164;
        case 0x11019cu: goto label_11019c;
        case 0x1101c0u: goto label_1101c0;
        case 0x1101d0u: goto label_1101d0;
        case 0x1101f8u: goto label_1101f8;
        default: break;
    }

    ctx->pc = 0x110080u;

    // 0x110080: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x110080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x110084: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x110084u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x110088: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x110088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x11008c: 0x24425218  addiu       $v0, $v0, 0x5218
    ctx->pc = 0x11008cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21016));
    // 0x110090: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x110090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x110094: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x110094u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110098: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x110098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x11009c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11009cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1100a0: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x1100a0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x355234u));
    // 0x1100a4: 0x4610054  bgez        $v1, . + 4 + (0x54 << 2)
    ctx->pc = 0x1100A4u;
    {
        const bool branch_taken_0x1100a4 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1100A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1100A4u;
        // 0x1100a8: 0x8c460018  lw          $a2, 0x18($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1100a4) {
            ctx->pc = 0x1101F8u;
            goto label_1101f8;
        }
    }
    ctx->pc = 0x1100ACu;
    // 0x1100ac: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1100acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1100b0: 0x34421010  ori         $v0, $v0, 0x1010
    ctx->pc = 0x1100b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4112);
    // 0x1100b4: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x1100b4u;
    SET_GPR_S32(ctx, 18, (int32_t)runtime->Load32(rdram, ctx, 0x10001010u)); // MMIO: 0x10001010
    // 0x1100b8: 0x54c0000c  bnel        $a2, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x1100B8u;
    {
        const bool branch_taken_0x1100b8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x1100b8) {
            ctx->pc = 0x1100BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1100B8u;
            // 0x1100bc: 0xdcc20020  ld          $v0, 0x20($a2) (Delay Slot)
            SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1100ECu;
            goto label_1100ec;
        }
    }
    ctx->pc = 0x1100C0u;
    // 0x1100c0: 0xc043f48  jal         func_10FD20
    ctx->pc = 0x1100C0u;
    SET_GPR_U32(ctx, 31, 0x1100C8u);
    ctx->pc = 0x1100C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1100C0u;
    // 0x1100c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10FD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FD20u, 0x1100C0u, 0x1100C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1100C8u;
label_1100c8:
    // 0x1100c8: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x1100c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x1100cc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1100ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1100d0: 0x3484f7ff  ori         $a0, $a0, 0xF7FF
    ctx->pc = 0x1100d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)63487);
    // 0x1100d4: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1100d4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1100d8: 0x2442024  and         $a0, $s2, $a0
    ctx->pc = 0x1100d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & GPR_U64(ctx, 4));
    // 0x1100dc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1100dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1100e0: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1100e0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1100e4: 0x8043f44  j           func_10FD10
    ctx->pc = 0x1100E4u;
    ctx->pc = 0x1100E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1100E4u;
    // 0x1100e8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10FD10u;
    sub_0010FD10_0x10fd10(rdram, ctx, runtime); return;
    ctx->pc = 0x1100ECu;
label_1100ec:
    // 0x1100ec: 0xdcc30010  ld          $v1, 0x10($a2)
    ctx->pc = 0x1100ecu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x1100f0: 0xdcc40018  ld          $a0, 0x18($a2)
    ctx->pc = 0x1100f0u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x1100f4: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x1100f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
    // 0x1100f8: 0x8cc60000  lw          $a2, 0x0($a2)
    ctx->pc = 0x1100f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1100fc: 0x10c00019  beqz        $a2, . + 4 + (0x19 << 2)
    ctx->pc = 0x1100FCu;
    {
        const bool branch_taken_0x1100fc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x110100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1100FCu;
        // 0x110100: 0x44802f  dsubu       $s0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) - GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1100fc) {
            ctx->pc = 0x110164u;
            goto label_110164;
        }
    }
    ctx->pc = 0x110104u;
    // 0x110104: 0xdcc20020  ld          $v0, 0x20($a2)
    ctx->pc = 0x110104u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x110108: 0x66037333  daddiu      $v1, $s0, 0x7333
    ctx->pc = 0x110108u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 16) + (int64_t)(int32_t)29491);
    // 0x11010c: 0xdcc40010  ld          $a0, 0x10($a2)
    ctx->pc = 0x11010cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x110110: 0xdcc50018  ld          $a1, 0x18($a2)
    ctx->pc = 0x110110u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x110114: 0x44102d  daddu       $v0, $v0, $a0
    ctx->pc = 0x110114u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 4));
    // 0x110118: 0x45102f  dsubu       $v0, $v0, $a1
    ctx->pc = 0x110118u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) - GPR_U64(ctx, 5));
    // 0x11011c: 0x43182b  sltu        $v1, $v0, $v1
    ctx->pc = 0x11011cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x110120: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x110120u;
    {
        const bool branch_taken_0x110120 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x110124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110120u;
        // 0x110124: 0x32510003  andi        $s1, $s2, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x110120) {
            ctx->pc = 0x110164u;
            goto label_110164;
        }
    }
    ctx->pc = 0x110128u;
    // 0x110128: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x110128u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11012c: 0x0  nop
    ctx->pc = 0x11012cu;
    // NOP
label_110130:
    // 0x110130: 0x8cc60000  lw          $a2, 0x0($a2)
    ctx->pc = 0x110130u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x110134: 0x10c0000c  beqz        $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x110134u;
    {
        const bool branch_taken_0x110134 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x110138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110134u;
        // 0x110138: 0x66037333  daddiu      $v1, $s0, 0x7333 (Delay Slot)
        SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 16) + (int64_t)(int32_t)29491);
        ctx->in_delay_slot = false;
        if (branch_taken_0x110134) {
            ctx->pc = 0x110168u;
            goto label_110168;
        }
    }
    ctx->pc = 0x11013Cu;
    // 0x11013c: 0xdcc20020  ld          $v0, 0x20($a2)
    ctx->pc = 0x11013cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x110140: 0xdcc40010  ld          $a0, 0x10($a2)
    ctx->pc = 0x110140u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x110144: 0xdcc50018  ld          $a1, 0x18($a2)
    ctx->pc = 0x110144u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x110148: 0x44102d  daddu       $v0, $v0, $a0
    ctx->pc = 0x110148u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 4));
    // 0x11014c: 0x45102f  dsubu       $v0, $v0, $a1
    ctx->pc = 0x11014cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) - GPR_U64(ctx, 5));
    // 0x110150: 0x43182b  sltu        $v1, $v0, $v1
    ctx->pc = 0x110150u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x110154: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x110154u;
    {
        const bool branch_taken_0x110154 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x110154) {
            ctx->pc = 0x110158u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110154u;
            // 0x110158: 0x207102f  dsubu       $v0, $s0, $a3 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) - GPR_U64(ctx, 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11016Cu;
            goto label_11016c;
        }
    }
    ctx->pc = 0x11015Cu;
    // 0x11015c: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x11015Cu;
    {
        const bool branch_taken_0x11015c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11015Cu;
        // 0x110160: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11015c) {
            ctx->pc = 0x110130u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_110130;
        }
    }
    ctx->pc = 0x110164u;
label_110164:
    // 0x110164: 0x32510003  andi        $s1, $s2, 0x3
    ctx->pc = 0x110164u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)3);
label_110168:
    // 0x110168: 0x207102f  dsubu       $v0, $s0, $a3
    ctx->pc = 0x110168u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) - GPR_U64(ctx, 7));
label_11016c:
    // 0x11016c: 0x28427333  slti        $v0, $v0, 0x7333
    ctx->pc = 0x11016cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)29491) ? 1 : 0);
    // 0x110170: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x110170u;
    {
        const bool branch_taken_0x110170 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x110174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110170u;
        // 0x110174: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110170) {
            ctx->pc = 0x1101C0u;
            goto label_1101c0;
        }
    }
    ctx->pc = 0x110178u;
    // 0x110178: 0x112880  sll         $a1, $s1, 2
    ctx->pc = 0x110178u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x11017c: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x11017cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x110180: 0x24047333  addiu       $a0, $zero, 0x7333
    ctx->pc = 0x110180u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 29491));
    // 0x110184: 0xa42016  dsrlv       $a0, $a0, $a1
    ctx->pc = 0x110184u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (GPR_U32(ctx, 5) & 0x3F));
    // 0x110188: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x110188u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11018c: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x11018cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x110190: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x110190u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x110194: 0xc043f48  jal         func_10FD20
    ctx->pc = 0x110194u;
    SET_GPR_U32(ctx, 31, 0x11019Cu);
    ctx->pc = 0x110198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110194u;
    // 0x110198: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10FD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FD20u, 0x110194u, 0x11019Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11019Cu;
label_11019c:
    // 0x11019c: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x11019cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x1101a0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1101a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1101a4: 0x3484f7ff  ori         $a0, $a0, 0xF7FF
    ctx->pc = 0x1101a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)63487);
    // 0x1101a8: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1101a8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1101ac: 0x2442024  and         $a0, $s2, $a0
    ctx->pc = 0x1101acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & GPR_U64(ctx, 4));
    // 0x1101b0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1101b0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1101b4: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1101b4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1101b8: 0x8043f44  j           func_10FD10
    ctx->pc = 0x1101B8u;
    ctx->pc = 0x1101BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1101B8u;
    // 0x1101bc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10FD10u;
    sub_0010FD10_0x10fd10(rdram, ctx, runtime); return;
    ctx->pc = 0x1101C0u;
label_1101c0:
    // 0x1101c0: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x1101c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x1101c4: 0x3484f7ff  ori         $a0, $a0, 0xF7FF
    ctx->pc = 0x1101c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)63487);
    // 0x1101c8: 0xc043f44  jal         func_10FD10
    ctx->pc = 0x1101C8u;
    SET_GPR_U32(ctx, 31, 0x1101D0u);
    ctx->pc = 0x1101CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1101C8u;
    // 0x1101cc: 0x2442024  and         $a0, $s2, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & GPR_U64(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FD10u, 0x1101C8u, 0x1101D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1101D0u;
label_1101d0:
    // 0x1101d0: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x1101d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1101d4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1101d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1101d8: 0x902016  dsrlv       $a0, $s0, $a0
    ctx->pc = 0x1101d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) >> (GPR_U32(ctx, 4) & 0x3F));
    // 0x1101dc: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1101dcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1101e0: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1101e0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1101e4: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x1101e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1101e8: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x1101e8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x1101ec: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1101ecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1101f0: 0x8043f48  j           func_10FD20
    ctx->pc = 0x1101F0u;
    ctx->pc = 0x1101F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1101F0u;
    // 0x1101f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10FD20u;
    sub_0010FD20_0x10fd20(rdram, ctx, runtime); return;
    ctx->pc = 0x1101F8u;
label_1101f8:
    // 0x1101f8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1101f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1101fc: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1101fcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x110200: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x110200u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x110204: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x110204u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x110208: 0x3e00008  jr          $ra
    ctx->pc = 0x110208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11020Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110208u;
        // 0x11020c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110210u;
}

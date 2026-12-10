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

// Function: sub_001A3220
// Address: 0x1a3220 - 0x1a3840
void sub_001A3220_0x1a3220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A3220_0x1a3220");
#endif

    switch (ctx->pc) {
        case 0x1a3248u: goto label_1a3248;
        case 0x1a325cu: goto label_1a325c;
        case 0x1a3290u: goto label_1a3290;
        case 0x1a32a4u: goto label_1a32a4;
        case 0x1a32dcu: goto label_1a32dc;
        case 0x1a3334u: goto label_1a3334;
        case 0x1a335cu: goto label_1a335c;
        case 0x1a3378u: goto label_1a3378;
        case 0x1a33a0u: goto label_1a33a0;
        case 0x1a33d8u: goto label_1a33d8;
        case 0x1a3794u: goto label_1a3794;
        case 0x1a37a8u: goto label_1a37a8;
        case 0x1a37c4u: goto label_1a37c4;
        case 0x1a37ccu: goto label_1a37cc;
        case 0x1a37d4u: goto label_1a37d4;
        case 0x1a37f0u: goto label_1a37f0;
        case 0x1a37f8u: goto label_1a37f8;
        case 0x1a3800u: goto label_1a3800;
        case 0x1a3808u: goto label_1a3808;
        case 0x1a3810u: goto label_1a3810;
        case 0x1a381cu: goto label_1a381c;
        case 0x1a3824u: goto label_1a3824;
        default: break;
    }

    ctx->pc = 0x1a3220u;

    // 0x1a3220: 0x27bdf3d0  addiu       $sp, $sp, -0xC30
    ctx->pc = 0x1a3220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294964176));
    // 0x1a3224: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1a3224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1a3228: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a3228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a322c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a322cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a3230: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a3230u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3234: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x1a3234u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1a3238: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A3238u;
    {
        const bool branch_taken_0x1a3238 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a3238) {
            ctx->pc = 0x1A3248u;
            goto label_1a3248;
        }
    }
    ctx->pc = 0x1A3240u;
    // 0x1a3240: 0xc050284  jal         func_140A10
    ctx->pc = 0x1A3240u;
    SET_GPR_U32(ctx, 31, 0x1A3248u);
    ctx->pc = 0x140A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A10u, 0x1A3240u, 0x1A3248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3248u;
label_1a3248:
    // 0x1a3248: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x1a3248u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1a324c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A324Cu;
    {
        const bool branch_taken_0x1a324c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a324c) {
            ctx->pc = 0x1A325Cu;
            goto label_1a325c;
        }
    }
    ctx->pc = 0x1A3254u;
    // 0x1a3254: 0xc050284  jal         func_140A10
    ctx->pc = 0x1A3254u;
    SET_GPR_U32(ctx, 31, 0x1A325Cu);
    ctx->pc = 0x140A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A10u, 0x1A3254u, 0x1A325Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A325Cu;
label_1a325c:
    // 0x1a325c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1a325cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1a3260: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a3260u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a3264: 0x8c4717c8  lw          $a3, 0x17C8($v0)
    ctx->pc = 0x1a3264u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x5017C8u));
    // 0x1a3268: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a3268u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a326c: 0x8c6317c4  lw          $v1, 0x17C4($v1)
    ctx->pc = 0x1a326cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5017C4u));
    // 0x1a3270: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1a3270u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1a3274: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x1a3274u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1a3278: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1a3278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1a327c: 0x8c4217cc  lw          $v0, 0x17CC($v0)
    ctx->pc = 0x1a327cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5017CCu));
    // 0x1a3280: 0xe31823  subu        $v1, $a3, $v1
    ctx->pc = 0x1a3280u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x1a3284: 0x471023  subu        $v0, $v0, $a3
    ctx->pc = 0x1a3284u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1a3288: 0xc0533cc  jal         func_14CF30
    ctx->pc = 0x1A3288u;
    SET_GPR_U32(ctx, 31, 0x1A3290u);
    ctx->pc = 0x1A328Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3288u;
    // 0x1a328c: 0x628821  addu        $s1, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CF30u, 0x1A3288u, 0x1A3290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3290u;
label_1a3290:
    // 0x1a3290: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x1a3290u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1a3294: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a3294u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a3298: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1a3298u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1a329c: 0xc0533cc  jal         func_14CF30
    ctx->pc = 0x1A329Cu;
    SET_GPR_U32(ctx, 31, 0x1A32A4u);
    ctx->pc = 0x1A32A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A329Cu;
    // 0x1a32a0: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CF30u, 0x1A329Cu, 0x1A32A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A32A4u;
label_1a32a4:
    // 0x1a32a4: 0x92040003  lbu         $a0, 0x3($s0)
    ctx->pc = 0x1a32a4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x1a32a8: 0x28810017  slti        $at, $a0, 0x17
    ctx->pc = 0x1a32a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x1a32ac: 0x10200156  beqz        $at, . + 4 + (0x156 << 2)
    ctx->pc = 0x1A32ACu;
    {
        const bool branch_taken_0x1a32ac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A32B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A32ACu;
        // 0x1a32b0: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a32ac) {
            ctx->pc = 0x1A3808u;
            goto label_1a3808;
        }
    }
    ctx->pc = 0x1A32B4u;
    // 0x1a32b4: 0x9f839bb8  lwu         $v1, -0x6448($gp)
    ctx->pc = 0x1a32b4u;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 28), 4294941624)));
    // 0x1a32b8: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x1a32b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1a32bc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1a32bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a32c0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1a32c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1a32c4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1a32c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a32c8: 0x21280  sll         $v0, $v0, 10
    ctx->pc = 0x1a32c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 10));
    // 0x1a32cc: 0x62102d  daddu       $v0, $v1, $v0
    ctx->pc = 0x1a32ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 2));
    // 0x1a32d0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1a32d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1a32d4: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1a32d4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1a32d8: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x1a32d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_1a32dc:
    // 0x1a32dc: 0x8e090018  lw          $t1, 0x18($s0)
    ctx->pc = 0x1a32dcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1a32e0: 0x3c080050  lui         $t0, 0x50
    ctx->pc = 0x1a32e0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)80 << 16));
    // 0x1a32e4: 0x3c070050  lui         $a3, 0x50
    ctx->pc = 0x1a32e4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)80 << 16));
    // 0x1a32e8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a32e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a32ec: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1a32ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1a32f0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a32f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a32f4: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1a32f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1a32f8: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x1a32f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1a32fc: 0xae09001c  sw          $t1, 0x1C($s0)
    ctx->pc = 0x1a32fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 9));
    // 0x1a3300: 0x8d0917c8  lw          $t1, 0x17C8($t0)
    ctx->pc = 0x1a3300u;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x5017C8u));
    // 0x1a3304: 0x8ce717c4  lw          $a3, 0x17C4($a3)
    ctx->pc = 0x1a3304u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x5017C4u));
    // 0x1a3308: 0x8e08001c  lw          $t0, 0x1C($s0)
    ctx->pc = 0x1a3308u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1a330c: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x1a330cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x1a3310: 0x1073823  subu        $a3, $t0, $a3
    ctx->pc = 0x1a3310u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x1a3314: 0xae070020  sw          $a3, 0x20($s0)
    ctx->pc = 0x1a3314u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 7));
    // 0x1a3318: 0x8c6717cc  lw          $a3, 0x17CC($v1)
    ctx->pc = 0x1a3318u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 6092)));
    // 0x1a331c: 0x8c4217c8  lw          $v0, 0x17C8($v0)
    ctx->pc = 0x1a331cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6088)));
    // 0x1a3320: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x1a3320u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1a3324: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x1a3324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1a3328: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1a3328u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a332c: 0xc0533cc  jal         func_14CF30
    ctx->pc = 0x1A332Cu;
    SET_GPR_U32(ctx, 31, 0x1A3334u);
    ctx->pc = 0x1A3330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A332Cu;
    // 0x1a3330: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CF30u, 0x1A332Cu, 0x1A3334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3334u;
label_1a3334:
    // 0x1a3334: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x1a3334u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1a3338: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1a3338u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1a333c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a333cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a3340: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x1a3340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1a3344: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x1a3344u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x1a3348: 0x8c8517c4  lw          $a1, 0x17C4($a0)
    ctx->pc = 0x1a3348u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x5017C4u));
    // 0x1a334c: 0x8c6217c8  lw          $v0, 0x17C8($v1)
    ctx->pc = 0x1a334cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5017C8u));
    // 0x1a3350: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x1a3350u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1a3354: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1A3354u;
    SET_GPR_U32(ctx, 31, 0x1A335Cu);
    ctx->pc = 0x1A3358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3354u;
    // 0x1a3358: 0x453023  subu        $a2, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1A3354u, 0x1A335Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A335Cu;
label_1a335c:
    // 0x1a335c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a335cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a3360: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1a3360u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1a3364: 0x8c6517c8  lw          $a1, 0x17C8($v1)
    ctx->pc = 0x1a3364u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x5017C8u));
    // 0x1a3368: 0x8c4217cc  lw          $v0, 0x17CC($v0)
    ctx->pc = 0x1a3368u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5017CCu));
    // 0x1a336c: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x1a336cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1a3370: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1A3370u;
    SET_GPR_U32(ctx, 31, 0x1A3378u);
    ctx->pc = 0x1A3374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3370u;
    // 0x1a3374: 0x453023  subu        $a2, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1A3370u, 0x1A3378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3378u;
label_1a3378:
    // 0x1a3378: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1a3378u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1a337c: 0x8c4617cc  lw          $a2, 0x17CC($v0)
    ctx->pc = 0x1a337cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x5017CCu));
    // 0x1a3380: 0x84c20000  lh          $v0, 0x0($a2)
    ctx->pc = 0x1a3380u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1a3384: 0x104000fe  beqz        $v0, . + 4 + (0xFE << 2)
    ctx->pc = 0x1A3384u;
    {
        const bool branch_taken_0x1a3384 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3384u;
        // 0x1a3388: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3384) {
            ctx->pc = 0x1A3780u;
            goto label_1a3780;
        }
    }
    ctx->pc = 0x1A338Cu;
    // 0x1a338c: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x1a338cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
    // 0x1a3390: 0x27a40630  addiu       $a0, $sp, 0x630
    ctx->pc = 0x1a3390u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1584));
    // 0x1a3394: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a3394u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a3398: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x1a3398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1a339c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1a339cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1a33a0:
    // 0x1a33a0: 0x84c80000  lh          $t0, 0x0($a2)
    ctx->pc = 0x1a33a0u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1a33a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a33a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a33a8: 0x84c70002  lh          $a3, 0x2($a2)
    ctx->pc = 0x1a33a8u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x1a33ac: 0x84c20004  lh          $v0, 0x4($a2)
    ctx->pc = 0x1a33acu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1a33b0: 0xa4880000  sh          $t0, 0x0($a0)
    ctx->pc = 0x1a33b0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x1a33b4: 0x24c60006  addiu       $a2, $a2, 0x6
    ctx->pc = 0x1a33b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6));
    // 0x1a33b8: 0xa4870002  sh          $a3, 0x2($a0)
    ctx->pc = 0x1a33b8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 7));
    // 0x1a33bc: 0xa4820004  sh          $v0, 0x4($a0)
    ctx->pc = 0x1a33bcu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a33c0: 0x84880000  lh          $t0, 0x0($a0)
    ctx->pc = 0x1a33c0u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a33c4: 0x84870002  lh          $a3, 0x2($a0)
    ctx->pc = 0x1a33c4u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x1a33c8: 0x84820004  lh          $v0, 0x4($a0)
    ctx->pc = 0x1a33c8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1a33cc: 0xa4680000  sh          $t0, 0x0($v1)
    ctx->pc = 0x1a33ccu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x1a33d0: 0xa4670002  sh          $a3, 0x2($v1)
    ctx->pc = 0x1a33d0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 7));
    // 0x1a33d4: 0xa4620004  sh          $v0, 0x4($v1)
    ctx->pc = 0x1a33d4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 2));
label_1a33d8:
    // 0x1a33d8: 0x2051021  addu        $v0, $s0, $a1
    ctx->pc = 0x1a33d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x1a33dc: 0x804a0030  lb          $t2, 0x30($v0)
    ctx->pc = 0x1a33dcu;
    SET_GPR_S32(ctx, 10, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1a33e0: 0x24a50005  addiu       $a1, $a1, 0x5
    ctx->pc = 0x1a33e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5));
    // 0x1a33e4: 0x84c90000  lh          $t1, 0x0($a2)
    ctx->pc = 0x1a33e4u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1a33e8: 0x28a7000f  slti        $a3, $a1, 0xF
    ctx->pc = 0x1a33e8u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x1a33ec: 0x84680000  lh          $t0, 0x0($v1)
    ctx->pc = 0x1a33ecu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a33f0: 0x448a1800  mtc1        $t2, $f3
    ctx->pc = 0x1a33f0u;
    { uint32_t bits = GPR_U32(ctx, 10); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1a33f4: 0x44891000  mtc1        $t1, $f2
    ctx->pc = 0x1a33f4u;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a33f8: 0x0  nop
    ctx->pc = 0x1a33f8u;
    // NOP
    // 0x1a33fc: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x1a33fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1a3400: 0x460308c1  sub.s       $f3, $f1, $f3
    ctx->pc = 0x1a3400u;
    ctx->f[3] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x1a3404: 0x46011903  div.s       $f4, $f3, $f1
    ctx->pc = 0x1a3404u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[3], ctx->f[1]); }
    // 0x1a3408: 0x468010e0  cvt.s.w     $f3, $f2
    ctx->pc = 0x1a3408u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1a340c: 0x44881000  mtc1        $t0, $f2
    ctx->pc = 0x1a340cu;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a3410: 0x0  nop
    ctx->pc = 0x1a3410u;
    // NOP
    // 0x1a3414: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1a3414u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1a3418: 0x46020018  adda.s      $f0, $f2
    ctx->pc = 0x1a3418u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[2]));
    // 0x1a341c: 0x4604189c  madd.s      $f2, $f3, $f4
    ctx->pc = 0x1a341cu;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[4]));
    // 0x1a3420: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a3420u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x1a3424: 0x44081000  mfc1        $t0, $f2
    ctx->pc = 0x1a3424u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x1a3428: 0x0  nop
    ctx->pc = 0x1a3428u;
    // NOP
    // 0x1a342c: 0xa4680000  sh          $t0, 0x0($v1)
    ctx->pc = 0x1a342cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x1a3430: 0x84680002  lh          $t0, 0x2($v1)
    ctx->pc = 0x1a3430u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1a3434: 0x84c90002  lh          $t1, 0x2($a2)
    ctx->pc = 0x1a3434u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x1a3438: 0x44881000  mtc1        $t0, $f2
    ctx->pc = 0x1a3438u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a343c: 0x44891800  mtc1        $t1, $f3
    ctx->pc = 0x1a343cu;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1a3440: 0x0  nop
    ctx->pc = 0x1a3440u;
    // NOP
    // 0x1a3444: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1a3444u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1a3448: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x1a3448u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1a344c: 0x46020018  adda.s      $f0, $f2
    ctx->pc = 0x1a344cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[2]));
    // 0x1a3450: 0x4604189c  madd.s      $f2, $f3, $f4
    ctx->pc = 0x1a3450u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[4]));
    // 0x1a3454: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a3454u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x1a3458: 0x44081000  mfc1        $t0, $f2
    ctx->pc = 0x1a3458u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x1a345c: 0x0  nop
    ctx->pc = 0x1a345cu;
    // NOP
    // 0x1a3460: 0xa4680002  sh          $t0, 0x2($v1)
    ctx->pc = 0x1a3460u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 8));
    // 0x1a3464: 0x84680004  lh          $t0, 0x4($v1)
    ctx->pc = 0x1a3464u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1a3468: 0x84c90004  lh          $t1, 0x4($a2)
    ctx->pc = 0x1a3468u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1a346c: 0x44881000  mtc1        $t0, $f2
    ctx->pc = 0x1a346cu;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a3470: 0x44891800  mtc1        $t1, $f3
    ctx->pc = 0x1a3470u;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1a3474: 0x0  nop
    ctx->pc = 0x1a3474u;
    // NOP
    // 0x1a3478: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1a3478u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1a347c: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x1a347cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1a3480: 0x46020018  adda.s      $f0, $f2
    ctx->pc = 0x1a3480u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[2]));
    // 0x1a3484: 0x4604189c  madd.s      $f2, $f3, $f4
    ctx->pc = 0x1a3484u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[4]));
    // 0x1a3488: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a3488u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x1a348c: 0x44081000  mfc1        $t0, $f2
    ctx->pc = 0x1a348cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x1a3490: 0x0  nop
    ctx->pc = 0x1a3490u;
    // NOP
    // 0x1a3494: 0xa4680004  sh          $t0, 0x4($v1)
    ctx->pc = 0x1a3494u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 8));
    // 0x1a3498: 0x804a0031  lb          $t2, 0x31($v0)
    ctx->pc = 0x1a3498u;
    SET_GPR_S32(ctx, 10, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 49)));
    // 0x1a349c: 0x84c90006  lh          $t1, 0x6($a2)
    ctx->pc = 0x1a349cu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x1a34a0: 0x84680000  lh          $t0, 0x0($v1)
    ctx->pc = 0x1a34a0u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a34a4: 0x448a1800  mtc1        $t2, $f3
    ctx->pc = 0x1a34a4u;
    { uint32_t bits = GPR_U32(ctx, 10); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1a34a8: 0x44891000  mtc1        $t1, $f2
    ctx->pc = 0x1a34a8u;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a34ac: 0x0  nop
    ctx->pc = 0x1a34acu;
    // NOP
    // 0x1a34b0: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x1a34b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1a34b4: 0x460308c1  sub.s       $f3, $f1, $f3
    ctx->pc = 0x1a34b4u;
    ctx->f[3] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x1a34b8: 0x46011903  div.s       $f4, $f3, $f1
    ctx->pc = 0x1a34b8u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[3], ctx->f[1]); }
    // 0x1a34bc: 0x468010e0  cvt.s.w     $f3, $f2
    ctx->pc = 0x1a34bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1a34c0: 0x44881000  mtc1        $t0, $f2
    ctx->pc = 0x1a34c0u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a34c4: 0x0  nop
    ctx->pc = 0x1a34c4u;
    // NOP
    // 0x1a34c8: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1a34c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1a34cc: 0x46020018  adda.s      $f0, $f2
    ctx->pc = 0x1a34ccu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[2]));
    // 0x1a34d0: 0x4604189c  madd.s      $f2, $f3, $f4
    ctx->pc = 0x1a34d0u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[4]));
    // 0x1a34d4: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a34d4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x1a34d8: 0x44081000  mfc1        $t0, $f2
    ctx->pc = 0x1a34d8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x1a34dc: 0x0  nop
    ctx->pc = 0x1a34dcu;
    // NOP
    // 0x1a34e0: 0xa4680000  sh          $t0, 0x0($v1)
    ctx->pc = 0x1a34e0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x1a34e4: 0x84680002  lh          $t0, 0x2($v1)
    ctx->pc = 0x1a34e4u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1a34e8: 0x84c90008  lh          $t1, 0x8($a2)
    ctx->pc = 0x1a34e8u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x1a34ec: 0x44881000  mtc1        $t0, $f2
    ctx->pc = 0x1a34ecu;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a34f0: 0x44891800  mtc1        $t1, $f3
    ctx->pc = 0x1a34f0u;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1a34f4: 0x0  nop
    ctx->pc = 0x1a34f4u;
    // NOP
    // 0x1a34f8: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1a34f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1a34fc: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x1a34fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1a3500: 0x46020018  adda.s      $f0, $f2
    ctx->pc = 0x1a3500u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[2]));
    // 0x1a3504: 0x4604189c  madd.s      $f2, $f3, $f4
    ctx->pc = 0x1a3504u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[4]));
    // 0x1a3508: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a3508u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x1a350c: 0x44081000  mfc1        $t0, $f2
    ctx->pc = 0x1a350cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x1a3510: 0x0  nop
    ctx->pc = 0x1a3510u;
    // NOP
    // 0x1a3514: 0xa4680002  sh          $t0, 0x2($v1)
    ctx->pc = 0x1a3514u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 8));
    // 0x1a3518: 0x84680004  lh          $t0, 0x4($v1)
    ctx->pc = 0x1a3518u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1a351c: 0x84c9000a  lh          $t1, 0xA($a2)
    ctx->pc = 0x1a351cu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 10)));
    // 0x1a3520: 0x44881000  mtc1        $t0, $f2
    ctx->pc = 0x1a3520u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a3524: 0x44891800  mtc1        $t1, $f3
    ctx->pc = 0x1a3524u;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1a3528: 0x0  nop
    ctx->pc = 0x1a3528u;
    // NOP
    // 0x1a352c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1a352cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1a3530: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x1a3530u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1a3534: 0x46020018  adda.s      $f0, $f2
    ctx->pc = 0x1a3534u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[2]));
    // 0x1a3538: 0x4604189c  madd.s      $f2, $f3, $f4
    ctx->pc = 0x1a3538u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[4]));
    // 0x1a353c: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a353cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x1a3540: 0x44081000  mfc1        $t0, $f2
    ctx->pc = 0x1a3540u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x1a3544: 0x0  nop
    ctx->pc = 0x1a3544u;
    // NOP
    // 0x1a3548: 0xa4680004  sh          $t0, 0x4($v1)
    ctx->pc = 0x1a3548u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 8));
    // 0x1a354c: 0x804a0032  lb          $t2, 0x32($v0)
    ctx->pc = 0x1a354cu;
    SET_GPR_S32(ctx, 10, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 50)));
    // 0x1a3550: 0x84c9000c  lh          $t1, 0xC($a2)
    ctx->pc = 0x1a3550u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x1a3554: 0x84680000  lh          $t0, 0x0($v1)
    ctx->pc = 0x1a3554u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a3558: 0x448a1800  mtc1        $t2, $f3
    ctx->pc = 0x1a3558u;
    { uint32_t bits = GPR_U32(ctx, 10); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1a355c: 0x44891000  mtc1        $t1, $f2
    ctx->pc = 0x1a355cu;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a3560: 0x0  nop
    ctx->pc = 0x1a3560u;
    // NOP
    // 0x1a3564: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x1a3564u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1a3568: 0x460308c1  sub.s       $f3, $f1, $f3
    ctx->pc = 0x1a3568u;
    ctx->f[3] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x1a356c: 0x46011903  div.s       $f4, $f3, $f1
    ctx->pc = 0x1a356cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[3], ctx->f[1]); }
    // 0x1a3570: 0x468010e0  cvt.s.w     $f3, $f2
    ctx->pc = 0x1a3570u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1a3574: 0x44881000  mtc1        $t0, $f2
    ctx->pc = 0x1a3574u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a3578: 0x0  nop
    ctx->pc = 0x1a3578u;
    // NOP
    // 0x1a357c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1a357cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1a3580: 0x46020018  adda.s      $f0, $f2
    ctx->pc = 0x1a3580u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[2]));
    // 0x1a3584: 0x4604189c  madd.s      $f2, $f3, $f4
    ctx->pc = 0x1a3584u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[4]));
    // 0x1a3588: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a3588u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x1a358c: 0x44081000  mfc1        $t0, $f2
    ctx->pc = 0x1a358cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x1a3590: 0x0  nop
    ctx->pc = 0x1a3590u;
    // NOP
    // 0x1a3594: 0xa4680000  sh          $t0, 0x0($v1)
    ctx->pc = 0x1a3594u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x1a3598: 0x84680002  lh          $t0, 0x2($v1)
    ctx->pc = 0x1a3598u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1a359c: 0x84c9000e  lh          $t1, 0xE($a2)
    ctx->pc = 0x1a359cu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 14)));
    // 0x1a35a0: 0x44881000  mtc1        $t0, $f2
    ctx->pc = 0x1a35a0u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a35a4: 0x44891800  mtc1        $t1, $f3
    ctx->pc = 0x1a35a4u;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1a35a8: 0x0  nop
    ctx->pc = 0x1a35a8u;
    // NOP
    // 0x1a35ac: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1a35acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1a35b0: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x1a35b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1a35b4: 0x46020018  adda.s      $f0, $f2
    ctx->pc = 0x1a35b4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[2]));
    // 0x1a35b8: 0x4604189c  madd.s      $f2, $f3, $f4
    ctx->pc = 0x1a35b8u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[4]));
    // 0x1a35bc: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a35bcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x1a35c0: 0x44081000  mfc1        $t0, $f2
    ctx->pc = 0x1a35c0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x1a35c4: 0x0  nop
    ctx->pc = 0x1a35c4u;
    // NOP
    // 0x1a35c8: 0xa4680002  sh          $t0, 0x2($v1)
    ctx->pc = 0x1a35c8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 8));
    // 0x1a35cc: 0x84680004  lh          $t0, 0x4($v1)
    ctx->pc = 0x1a35ccu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1a35d0: 0x84c90010  lh          $t1, 0x10($a2)
    ctx->pc = 0x1a35d0u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x1a35d4: 0x44881000  mtc1        $t0, $f2
    ctx->pc = 0x1a35d4u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a35d8: 0x44891800  mtc1        $t1, $f3
    ctx->pc = 0x1a35d8u;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1a35dc: 0x0  nop
    ctx->pc = 0x1a35dcu;
    // NOP
    // 0x1a35e0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1a35e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1a35e4: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x1a35e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1a35e8: 0x46020018  adda.s      $f0, $f2
    ctx->pc = 0x1a35e8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[2]));
    // 0x1a35ec: 0x4604189c  madd.s      $f2, $f3, $f4
    ctx->pc = 0x1a35ecu;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[4]));
    // 0x1a35f0: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a35f0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x1a35f4: 0x44081000  mfc1        $t0, $f2
    ctx->pc = 0x1a35f4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x1a35f8: 0x0  nop
    ctx->pc = 0x1a35f8u;
    // NOP
    // 0x1a35fc: 0xa4680004  sh          $t0, 0x4($v1)
    ctx->pc = 0x1a35fcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 8));
    // 0x1a3600: 0x804a0033  lb          $t2, 0x33($v0)
    ctx->pc = 0x1a3600u;
    SET_GPR_S32(ctx, 10, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 51)));
    // 0x1a3604: 0x84c90012  lh          $t1, 0x12($a2)
    ctx->pc = 0x1a3604u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 18)));
    // 0x1a3608: 0x84680000  lh          $t0, 0x0($v1)
    ctx->pc = 0x1a3608u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a360c: 0x448a1800  mtc1        $t2, $f3
    ctx->pc = 0x1a360cu;
    { uint32_t bits = GPR_U32(ctx, 10); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1a3610: 0x44891000  mtc1        $t1, $f2
    ctx->pc = 0x1a3610u;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a3614: 0x0  nop
    ctx->pc = 0x1a3614u;
    // NOP
    // 0x1a3618: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x1a3618u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1a361c: 0x460308c1  sub.s       $f3, $f1, $f3
    ctx->pc = 0x1a361cu;
    ctx->f[3] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x1a3620: 0x46011903  div.s       $f4, $f3, $f1
    ctx->pc = 0x1a3620u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[3], ctx->f[1]); }
    // 0x1a3624: 0x468010e0  cvt.s.w     $f3, $f2
    ctx->pc = 0x1a3624u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1a3628: 0x44881000  mtc1        $t0, $f2
    ctx->pc = 0x1a3628u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a362c: 0x0  nop
    ctx->pc = 0x1a362cu;
    // NOP
    // 0x1a3630: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1a3630u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1a3634: 0x46020018  adda.s      $f0, $f2
    ctx->pc = 0x1a3634u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[2]));
    // 0x1a3638: 0x4604189c  madd.s      $f2, $f3, $f4
    ctx->pc = 0x1a3638u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[4]));
    // 0x1a363c: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a363cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x1a3640: 0x44081000  mfc1        $t0, $f2
    ctx->pc = 0x1a3640u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x1a3644: 0x0  nop
    ctx->pc = 0x1a3644u;
    // NOP
    // 0x1a3648: 0xa4680000  sh          $t0, 0x0($v1)
    ctx->pc = 0x1a3648u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x1a364c: 0x84680002  lh          $t0, 0x2($v1)
    ctx->pc = 0x1a364cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1a3650: 0x84c90014  lh          $t1, 0x14($a2)
    ctx->pc = 0x1a3650u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x1a3654: 0x44881000  mtc1        $t0, $f2
    ctx->pc = 0x1a3654u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a3658: 0x44891800  mtc1        $t1, $f3
    ctx->pc = 0x1a3658u;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1a365c: 0x0  nop
    ctx->pc = 0x1a365cu;
    // NOP
    // 0x1a3660: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1a3660u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1a3664: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x1a3664u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1a3668: 0x46020018  adda.s      $f0, $f2
    ctx->pc = 0x1a3668u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[2]));
    // 0x1a366c: 0x4604189c  madd.s      $f2, $f3, $f4
    ctx->pc = 0x1a366cu;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[4]));
    // 0x1a3670: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a3670u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x1a3674: 0x44081000  mfc1        $t0, $f2
    ctx->pc = 0x1a3674u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x1a3678: 0x0  nop
    ctx->pc = 0x1a3678u;
    // NOP
    // 0x1a367c: 0xa4680002  sh          $t0, 0x2($v1)
    ctx->pc = 0x1a367cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 8));
    // 0x1a3680: 0x84680004  lh          $t0, 0x4($v1)
    ctx->pc = 0x1a3680u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1a3684: 0x84c90016  lh          $t1, 0x16($a2)
    ctx->pc = 0x1a3684u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 22)));
    // 0x1a3688: 0x44881000  mtc1        $t0, $f2
    ctx->pc = 0x1a3688u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a368c: 0x44891800  mtc1        $t1, $f3
    ctx->pc = 0x1a368cu;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1a3690: 0x0  nop
    ctx->pc = 0x1a3690u;
    // NOP
    // 0x1a3694: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1a3694u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1a3698: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x1a3698u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1a369c: 0x46020018  adda.s      $f0, $f2
    ctx->pc = 0x1a369cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[2]));
    // 0x1a36a0: 0x4604189c  madd.s      $f2, $f3, $f4
    ctx->pc = 0x1a36a0u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[4]));
    // 0x1a36a4: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a36a4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x1a36a8: 0x44081000  mfc1        $t0, $f2
    ctx->pc = 0x1a36a8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x1a36ac: 0x0  nop
    ctx->pc = 0x1a36acu;
    // NOP
    // 0x1a36b0: 0xa4680004  sh          $t0, 0x4($v1)
    ctx->pc = 0x1a36b0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 8));
    // 0x1a36b4: 0x80490034  lb          $t1, 0x34($v0)
    ctx->pc = 0x1a36b4u;
    SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x1a36b8: 0x84c80018  lh          $t0, 0x18($a2)
    ctx->pc = 0x1a36b8u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x1a36bc: 0x44891800  mtc1        $t1, $f3
    ctx->pc = 0x1a36bcu;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1a36c0: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x1a36c0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a36c4: 0x44881000  mtc1        $t0, $f2
    ctx->pc = 0x1a36c4u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a36c8: 0x0  nop
    ctx->pc = 0x1a36c8u;
    // NOP
    // 0x1a36cc: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x1a36ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1a36d0: 0x460308c1  sub.s       $f3, $f1, $f3
    ctx->pc = 0x1a36d0u;
    ctx->f[3] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x1a36d4: 0x46011903  div.s       $f4, $f3, $f1
    ctx->pc = 0x1a36d4u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[3], ctx->f[1]); }
    // 0x1a36d8: 0x468010e0  cvt.s.w     $f3, $f2
    ctx->pc = 0x1a36d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1a36dc: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1a36dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a36e0: 0x0  nop
    ctx->pc = 0x1a36e0u;
    // NOP
    // 0x1a36e4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1a36e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1a36e8: 0x46020018  adda.s      $f0, $f2
    ctx->pc = 0x1a36e8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[2]));
    // 0x1a36ec: 0x4604189c  madd.s      $f2, $f3, $f4
    ctx->pc = 0x1a36ecu;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[4]));
    // 0x1a36f0: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a36f0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x1a36f4: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x1a36f4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1a36f8: 0x0  nop
    ctx->pc = 0x1a36f8u;
    // NOP
    // 0x1a36fc: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x1a36fcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a3700: 0x84620002  lh          $v0, 0x2($v1)
    ctx->pc = 0x1a3700u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1a3704: 0x84c8001a  lh          $t0, 0x1A($a2)
    ctx->pc = 0x1a3704u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 26)));
    // 0x1a3708: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1a3708u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a370c: 0x44881800  mtc1        $t0, $f3
    ctx->pc = 0x1a370cu;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1a3710: 0x0  nop
    ctx->pc = 0x1a3710u;
    // NOP
    // 0x1a3714: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1a3714u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1a3718: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x1a3718u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1a371c: 0x46020018  adda.s      $f0, $f2
    ctx->pc = 0x1a371cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[2]));
    // 0x1a3720: 0x4604189c  madd.s      $f2, $f3, $f4
    ctx->pc = 0x1a3720u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[4]));
    // 0x1a3724: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a3724u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x1a3728: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x1a3728u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1a372c: 0x0  nop
    ctx->pc = 0x1a372cu;
    // NOP
    // 0x1a3730: 0xa4620002  sh          $v0, 0x2($v1)
    ctx->pc = 0x1a3730u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a3734: 0x84c8001c  lh          $t0, 0x1C($a2)
    ctx->pc = 0x1a3734u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x1a3738: 0x84620004  lh          $v0, 0x4($v1)
    ctx->pc = 0x1a3738u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1a373c: 0x44881800  mtc1        $t0, $f3
    ctx->pc = 0x1a373cu;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1a3740: 0x24c6001e  addiu       $a2, $a2, 0x1E
    ctx->pc = 0x1a3740u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 30));
    // 0x1a3744: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1a3744u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a3748: 0x0  nop
    ctx->pc = 0x1a3748u;
    // NOP
    // 0x1a374c: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x1a374cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1a3750: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1a3750u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1a3754: 0x46020018  adda.s      $f0, $f2
    ctx->pc = 0x1a3754u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[2]));
    // 0x1a3758: 0x4604189c  madd.s      $f2, $f3, $f4
    ctx->pc = 0x1a3758u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[4]));
    // 0x1a375c: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a375cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x1a3760: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x1a3760u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1a3764: 0x14e0ff1c  bnez        $a3, . + 4 + (-0xE4 << 2)
    ctx->pc = 0x1A3764u;
    {
        const bool branch_taken_0x1a3764 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A3768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3764u;
        // 0x1a3768: 0xa4620004  sh          $v0, 0x4($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3764) {
            ctx->pc = 0x1A33D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a33d8;
        }
    }
    ctx->pc = 0x1A376Cu;
    // 0x1a376c: 0x84c20000  lh          $v0, 0x0($a2)
    ctx->pc = 0x1a376cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1a3770: 0x24840006  addiu       $a0, $a0, 0x6
    ctx->pc = 0x1a3770u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6));
    // 0x1a3774: 0x24630006  addiu       $v1, $v1, 0x6
    ctx->pc = 0x1a3774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6));
    // 0x1a3778: 0x1440ff09  bnez        $v0, . + 4 + (-0xF7 << 2)
    ctx->pc = 0x1A3778u;
    {
        const bool branch_taken_0x1a3778 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A377Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3778u;
        // 0x1a377c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3778) {
            ctx->pc = 0x1A33A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a33a0;
        }
    }
    ctx->pc = 0x1A3780u;
label_1a3780:
    // 0x1a3780: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x1a3780u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1a3784: 0x27a50630  addiu       $a1, $sp, 0x630
    ctx->pc = 0x1a3784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1584));
    // 0x1a3788: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x1a3788u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1a378c: 0xc053824  jal         func_14E090
    ctx->pc = 0x1A378Cu;
    SET_GPR_U32(ctx, 31, 0x1A3794u);
    ctx->pc = 0x1A3790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A378Cu;
    // 0x1a3790: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E090u, 0x1A378Cu, 0x1A3794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3794u;
label_1a3794:
    // 0x1a3794: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x1a3794u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1a3798: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a3798u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a379c: 0x27a50630  addiu       $a1, $sp, 0x630
    ctx->pc = 0x1a379cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1584));
    // 0x1a37a0: 0xc053824  jal         func_14E090
    ctx->pc = 0x1A37A0u;
    SET_GPR_U32(ctx, 31, 0x1A37A8u);
    ctx->pc = 0x1A37A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A37A0u;
    // 0x1a37a4: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E090u, 0x1A37A0u, 0x1A37A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A37A8u;
label_1a37a8:
    // 0x1a37a8: 0x92020003  lbu         $v0, 0x3($s0)
    ctx->pc = 0x1a37a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x1a37ac: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1a37acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a37b0: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x1a37b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1a37b4: 0x24070040  addiu       $a3, $zero, 0x40
    ctx->pc = 0x1a37b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1a37b8: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x1a37b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1a37bc: 0xc053298  jal         func_14CA60
    ctx->pc = 0x1A37BCu;
    SET_GPR_U32(ctx, 31, 0x1A37C4u);
    ctx->pc = 0x1A37C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A37BCu;
    // 0x1a37c0: 0x24450834  addiu       $a1, $v0, 0x834 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 2100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x1A37BCu, 0x1A37C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A37C4u;
label_1a37c4:
    // 0x1a37c4: 0xc0531e4  jal         func_14C790
    ctx->pc = 0x1A37C4u;
    SET_GPR_U32(ctx, 31, 0x1A37CCu);
    ctx->pc = 0x1A37C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A37C4u;
    // 0x1a37c8: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C790u, 0x1A37C4u, 0x1A37CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A37CCu;
label_1a37cc:
    // 0x1a37cc: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x1A37CCu;
    SET_GPR_U32(ctx, 31, 0x1A37D4u);
    ctx->pc = 0x1A37D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A37CCu;
    // 0x1a37d0: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x1A37CCu, 0x1A37D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A37D4u;
label_1a37d4:
    // 0x1a37d4: 0x92020003  lbu         $v0, 0x3($s0)
    ctx->pc = 0x1a37d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x1a37d8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1a37d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a37dc: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x1a37dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1a37e0: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x1a37e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1a37e4: 0x24080040  addiu       $t0, $zero, 0x40
    ctx->pc = 0x1a37e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1a37e8: 0xc053298  jal         func_14CA60
    ctx->pc = 0x1A37E8u;
    SET_GPR_U32(ctx, 31, 0x1A37F0u);
    ctx->pc = 0x1A37ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A37E8u;
    // 0x1a37ec: 0x24450866  addiu       $a1, $v0, 0x866 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 2150));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x1A37E8u, 0x1A37F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A37F0u;
label_1a37f0:
    // 0x1a37f0: 0xc0531e4  jal         func_14C790
    ctx->pc = 0x1A37F0u;
    SET_GPR_U32(ctx, 31, 0x1A37F8u);
    ctx->pc = 0x1A37F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A37F0u;
    // 0x1a37f4: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C790u, 0x1A37F0u, 0x1A37F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A37F8u;
label_1a37f8:
    // 0x1a37f8: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x1A37F8u;
    SET_GPR_U32(ctx, 31, 0x1A3800u);
    ctx->pc = 0x1A37FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A37F8u;
    // 0x1a37fc: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x1A37F8u, 0x1A3800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3800u;
label_1a3800:
    // 0x1a3800: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1A3800u;
    {
        const bool branch_taken_0x1a3800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3800u;
        // 0x1a3804: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3800) {
            ctx->pc = 0x1A3824u;
            goto label_1a3824;
        }
    }
    ctx->pc = 0x1A3808u;
label_1a3808:
    // 0x1a3808: 0xc06ae4c  jal         func_1AB930
    ctx->pc = 0x1A3808u;
    SET_GPR_U32(ctx, 31, 0x1A3810u);
    ctx->pc = 0x1AB930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB930u, 0x1A3808u, 0x1A3810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3810u;
label_1a3810:
    // 0x1a3810: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a3810u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3814: 0xc053d08  jal         func_14F420
    ctx->pc = 0x1A3814u;
    SET_GPR_U32(ctx, 31, 0x1A381Cu);
    ctx->pc = 0x1A3818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3814u;
    // 0x1a3818: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x1A3814u, 0x1A381Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A381Cu;
label_1a381c:
    // 0x1a381c: 0x1000feaf  b           . + 4 + (-0x151 << 2)
    ctx->pc = 0x1A381Cu;
    {
        const bool branch_taken_0x1a381c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A381Cu;
        // 0x1a3820: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a381c) {
            ctx->pc = 0x1A32DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a32dc;
        }
    }
    ctx->pc = 0x1A3824u;
label_1a3824:
    // 0x1a3824: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a3824u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a3828: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a3828u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a382c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A382Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A3830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A382Cu;
        // 0x1a3830: 0x27bd0c30  addiu       $sp, $sp, 0xC30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 3120));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A382Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A3834u;
    // 0x1a3834: 0x0  nop
    ctx->pc = 0x1a3834u;
    // NOP
    // 0x1a3838: 0x0  nop
    ctx->pc = 0x1a3838u;
    // NOP
    // 0x1a383c: 0x0  nop
    ctx->pc = 0x1a383cu;
    // NOP
    ctx->pc = 0x1a3840u;
}

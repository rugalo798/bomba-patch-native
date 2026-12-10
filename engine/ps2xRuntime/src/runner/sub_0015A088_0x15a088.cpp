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

// Function: sub_0015A088
// Address: 0x15a088 - 0x15a188
void sub_0015A088_0x15a088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015A088_0x15a088");
#endif

    switch (ctx->pc) {
        case 0x15a0e8u: goto label_15a0e8;
        case 0x15a0f0u: goto label_15a0f0;
        case 0x15a104u: goto label_15a104;
        case 0x15a110u: goto label_15a110;
        case 0x15a15cu: goto label_15a15c;
        case 0x15a16cu: goto label_15a16c;
        default: break;
    }

    ctx->pc = 0x15a088u;

    // 0x15a088: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x15a088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15a08c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15a08cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x15a090: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x15a090u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a094: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x15a094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x15a098: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x15a098u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a09c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x15a09cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x15a0a0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x15a0a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a0a4: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x15a0a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x15a0a8: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x15a0a8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a0ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15a0acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15a0b0: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x15A0B0u;
    {
        const bool branch_taken_0x15a0b0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x15A0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A0B0u;
        // 0x15a0b4: 0xffbf0028  sd          $ra, 0x28($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a0b0) {
            ctx->pc = 0x15A0C0u;
            goto label_15a0c0;
        }
    }
    ctx->pc = 0x15A0B8u;
    // 0x15a0b8: 0x5640000b  bnel        $s2, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x15A0B8u;
    {
        const bool branch_taken_0x15a0b8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x15a0b8) {
            ctx->pc = 0x15A0BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15A0B8u;
            // 0x15a0bc: 0x8e300094  lw          $s0, 0x94($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 148)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15A0E8u;
            goto label_15a0e8;
        }
    }
    ctx->pc = 0x15A0C0u;
label_15a0c0:
    // 0x15a0c0: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x15a0c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x15a0c4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15a0c4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15a0c8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15a0c8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15a0cc: 0x2484a6f8  addiu       $a0, $a0, -0x5908
    ctx->pc = 0x15a0ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944504));
    // 0x15a0d0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x15a0d0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15a0d4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x15a0d4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15a0d8: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x15a0d8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15a0dc: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x15a0dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15a0e0: 0x8055a16  j           func_156858
    ctx->pc = 0x15A0E0u;
    ctx->pc = 0x15A0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A0E0u;
    // 0x15a0e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    sub_00156858_0x156858(rdram, ctx, runtime); return;
    ctx->pc = 0x15A0E8u;
label_15a0e8:
    // 0x15a0e8: 0xc05b5a0  jal         func_16D680
    ctx->pc = 0x15A0E8u;
    SET_GPR_U32(ctx, 31, 0x15A0F0u);
    ctx->pc = 0x15A0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A0E8u;
    // 0x15a0ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D680u, 0x15A0E8u, 0x15A0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A0F0u;
label_15a0f0:
    // 0x15a0f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x15a0f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a0f4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x15a0f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a0f8: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x15a0f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a0fc: 0xc05673c  jal         func_159CF0
    ctx->pc = 0x15A0FCu;
    SET_GPR_U32(ctx, 31, 0x15A104u);
    ctx->pc = 0x15A100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A0FCu;
    // 0x15a100: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159CF0u, 0x15A0FCu, 0x15A104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A104u;
label_15a104:
    // 0x15a104: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15a104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a108: 0xc05b6dc  jal         func_16DB70
    ctx->pc = 0x15A108u;
    SET_GPR_U32(ctx, 31, 0x15A110u);
    ctx->pc = 0x15A10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A108u;
    // 0x15a10c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DB70u, 0x15A108u, 0x15A110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A110u;
label_15a110:
    // 0x15a110: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x15a110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a114: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15a114u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15a118: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15a118u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15a11c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x15a11cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15a120: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x15a120u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15a124: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x15a124u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15a128: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x15a128u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15a12c: 0x80567aa  j           func_159EA8
    ctx->pc = 0x15A12Cu;
    ctx->pc = 0x15A130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A12Cu;
    // 0x15a130: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159EA8u;
    sub_00159EA8_0x159ea8(rdram, ctx, runtime); return;
    ctx->pc = 0x15A134u;
    // 0x15a134: 0x0  nop
    ctx->pc = 0x15a134u;
    // NOP
    // 0x15a138: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15a138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15a13c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15a13cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15a140: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x15a140u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a144: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15a144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x15a148: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x15a148u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a14c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x15a14cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x15a150: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x15a150u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x15a154: 0xc0554a6  jal         func_155298
    ctx->pc = 0x15A154u;
    SET_GPR_U32(ctx, 31, 0x15A15Cu);
    ctx->pc = 0x15A158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A154u;
    // 0x15a158: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x15A154u, 0x15A15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A15Cu;
label_15a15c:
    // 0x15a15c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15a15cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a160: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x15a160u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a164: 0xc056862  jal         func_15A188
    ctx->pc = 0x15A164u;
    SET_GPR_U32(ctx, 31, 0x15A16Cu);
    ctx->pc = 0x15A168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A164u;
    // 0x15a168: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A188u, 0x15A164u, 0x15A16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A16Cu;
label_15a16c:
    // 0x15a16c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15a16cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15a170: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15a170u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15a174: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x15a174u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15a178: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x15a178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15a17c: 0x80554a8  j           func_1552A0
    ctx->pc = 0x15A17Cu;
    ctx->pc = 0x15A180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A17Cu;
    // 0x15a180: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    sub_001552A0_0x1552a0(rdram, ctx, runtime); return;
    ctx->pc = 0x15A184u;
    // 0x15a184: 0x0  nop
    ctx->pc = 0x15a184u;
    // NOP
    ctx->pc = 0x15a188u;
}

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

// Function: sub_0015A188
// Address: 0x15a188 - 0x15a278
void sub_0015A188_0x15a188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015A188_0x15a188");
#endif

    switch (ctx->pc) {
        case 0x15a1f8u: goto label_15a1f8;
        case 0x15a208u: goto label_15a208;
        case 0x15a214u: goto label_15a214;
        case 0x15a240u: goto label_15a240;
        case 0x15a254u: goto label_15a254;
        case 0x15a25cu: goto label_15a25c;
        case 0x15a264u: goto label_15a264;
        default: break;
    }

    ctx->pc = 0x15a188u;

    // 0x15a188: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x15a188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15a18c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15a18cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x15a190: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x15a190u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a194: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x15a194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x15a198: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x15a198u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a19c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x15a19cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x15a1a0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x15a1a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a1a4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15a1a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15a1a8: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x15A1A8u;
    {
        const bool branch_taken_0x15a1a8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x15A1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A1A8u;
        // 0x15a1ac: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a1a8) {
            ctx->pc = 0x15A1C8u;
            goto label_15a1c8;
        }
    }
    ctx->pc = 0x15A1B0u;
    // 0x15a1b0: 0x5e400006  bgtzl       $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x15A1B0u;
    {
        const bool branch_taken_0x15a1b0 = (GPR_S64(ctx, 18) > 0);
        if (branch_taken_0x15a1b0) {
            ctx->pc = 0x15A1B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15A1B0u;
            // 0x15a1b4: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15A1CCu;
            goto label_15a1cc;
        }
    }
    ctx->pc = 0x15A1B8u;
    // 0x15a1b8: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x15a1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x15a1bc: 0x53102b  sltu        $v0, $v0, $s3
    ctx->pc = 0x15a1bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x15a1c0: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x15A1C0u;
    {
        const bool branch_taken_0x15a1c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15a1c0) {
            ctx->pc = 0x15A1C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15A1C0u;
            // 0x15a1c4: 0x8e300094  lw          $s0, 0x94($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 148)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15A1F0u;
            goto label_15a1f0;
        }
    }
    ctx->pc = 0x15A1C8u;
label_15a1c8:
    // 0x15a1c8: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x15a1c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_15a1cc:
    // 0x15a1cc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15a1ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15a1d0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15a1d0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15a1d4: 0x2484a730  addiu       $a0, $a0, -0x58D0
    ctx->pc = 0x15a1d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944560));
    // 0x15a1d8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x15a1d8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15a1dc: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x15a1dcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15a1e0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x15a1e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15a1e4: 0x8055a16  j           func_156858
    ctx->pc = 0x15A1E4u;
    ctx->pc = 0x15A1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A1E4u;
    // 0x15a1e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    sub_00156858_0x156858(rdram, ctx, runtime); return;
    ctx->pc = 0x15A1ECu;
    // 0x15a1ec: 0x0  nop
    ctx->pc = 0x15a1ecu;
    // NOP
label_15a1f0:
    // 0x15a1f0: 0xc05b5a0  jal         func_16D680
    ctx->pc = 0x15A1F0u;
    SET_GPR_U32(ctx, 31, 0x15A1F8u);
    ctx->pc = 0x15A1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A1F0u;
    // 0x15a1f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D680u, 0x15A1F0u, 0x15A1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A1F8u;
label_15a1f8:
    // 0x15a1f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x15a1f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a1fc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x15a1fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a200: 0xc05676c  jal         func_159DB0
    ctx->pc = 0x15A200u;
    SET_GPR_U32(ctx, 31, 0x15A208u);
    ctx->pc = 0x15A204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A200u;
    // 0x15a204: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159DB0u, 0x15A200u, 0x15A208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A208u;
label_15a208:
    // 0x15a208: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15a208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a20c: 0xc05b6dc  jal         func_16DB70
    ctx->pc = 0x15A20Cu;
    SET_GPR_U32(ctx, 31, 0x15A214u);
    ctx->pc = 0x15A210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A20Cu;
    // 0x15a210: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DB70u, 0x15A20Cu, 0x15A214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A214u;
label_15a214:
    // 0x15a214: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x15a214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a218: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15a218u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15a21c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15a21cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15a220: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x15a220u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15a224: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x15a224u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15a228: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x15a228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15a22c: 0x80567aa  j           func_159EA8
    ctx->pc = 0x15A22Cu;
    ctx->pc = 0x15A230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A22Cu;
    // 0x15a230: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159EA8u;
    sub_00159EA8_0x159ea8(rdram, ctx, runtime); return;
    ctx->pc = 0x15A234u;
    // 0x15a234: 0x0  nop
    ctx->pc = 0x15a234u;
    // NOP
    // 0x15a238: 0x3e00008  jr          $ra
    ctx->pc = 0x15A238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15A238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15A240u;
label_15a240:
    // 0x15a240: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15a240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15a244: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15a244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15a248: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x15a248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x15a24c: 0xc0554a6  jal         func_155298
    ctx->pc = 0x15A24Cu;
    SET_GPR_U32(ctx, 31, 0x15A254u);
    ctx->pc = 0x15A250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A24Cu;
    // 0x15a250: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x15A24Cu, 0x15A254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A254u;
label_15a254:
    // 0x15a254: 0xc05689e  jal         func_15A278
    ctx->pc = 0x15A254u;
    SET_GPR_U32(ctx, 31, 0x15A25Cu);
    ctx->pc = 0x15A258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A254u;
    // 0x15a258: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A278u, 0x15A254u, 0x15A25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A25Cu;
label_15a25c:
    // 0x15a25c: 0xc0554a8  jal         func_1552A0
    ctx->pc = 0x15A25Cu;
    SET_GPR_U32(ctx, 31, 0x15A264u);
    ctx->pc = 0x15A260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A25Cu;
    // 0x15a260: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1552A0u, 0x15A25Cu, 0x15A264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A264u;
label_15a264:
    // 0x15a264: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15a264u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15a268: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x15a268u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a26c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15a26cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15a270: 0x3e00008  jr          $ra
    ctx->pc = 0x15A270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15A274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A270u;
        // 0x15a274: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15A270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15A278u;
}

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

// Function: sub_0016E440
// Address: 0x16e440 - 0x16e818
void sub_0016E440_0x16e440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016E440_0x16e440");
#endif

    switch (ctx->pc) {
        case 0x16e460u: goto label_16e460;
        case 0x16e4f8u: goto label_16e4f8;
        case 0x16e514u: goto label_16e514;
        case 0x16e52cu: goto label_16e52c;
        case 0x16e534u: goto label_16e534;
        case 0x16e56cu: goto label_16e56c;
        case 0x16e584u: goto label_16e584;
        case 0x16e5c8u: goto label_16e5c8;
        case 0x16e5d0u: goto label_16e5d0;
        case 0x16e5d8u: goto label_16e5d8;
        case 0x16e5e8u: goto label_16e5e8;
        case 0x16e600u: goto label_16e600;
        case 0x16e618u: goto label_16e618;
        case 0x16e638u: goto label_16e638;
        case 0x16e674u: goto label_16e674;
        case 0x16e690u: goto label_16e690;
        case 0x16e6d8u: goto label_16e6d8;
        case 0x16e6ecu: goto label_16e6ec;
        case 0x16e710u: goto label_16e710;
        case 0x16e724u: goto label_16e724;
        case 0x16e75cu: goto label_16e75c;
        case 0x16e780u: goto label_16e780;
        case 0x16e7a0u: goto label_16e7a0;
        case 0x16e7b4u: goto label_16e7b4;
        case 0x16e7c8u: goto label_16e7c8;
        case 0x16e7d0u: goto label_16e7d0;
        case 0x16e7f8u: goto label_16e7f8;
        default: break;
    }

    ctx->pc = 0x16e440u;

label_16e440:
    // 0x16e440: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16e440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16e444: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x16e444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x16e448: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16e448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16e44c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16e44cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e450: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x16e450u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x16e454: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x16e454u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x16e458: 0xc05b8ea  jal         func_16E3A8
    ctx->pc = 0x16E458u;
    SET_GPR_U32(ctx, 31, 0x16E460u);
    ctx->pc = 0x16E45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E458u;
    // 0x16e45c: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E3A8u, 0x16E458u, 0x16E460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E460u;
label_16e460:
    // 0x16e460: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x16e460u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x16e464: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x16e464u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x16e468: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x16e468u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16e46c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16e46cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16e470: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x16E470u;
    {
        const bool branch_taken_0x16e470 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x16e470) {
            ctx->pc = 0x16E474u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16E470u;
            // 0x16e474: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x16E478u;
            goto label_16e478;
        }
    }
    ctx->pc = 0x16E478u;
label_16e478:
    // 0x16e478: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x16e478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x16e47c: 0xa2040000  sb          $a0, 0x0($s0)
    ctx->pc = 0x16e47cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x16e480: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x16e480u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x16e484: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x16e484u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x16e488: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x16e488u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x16e48c: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x16e48cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x16e490: 0xa2000001  sb          $zero, 0x1($s0)
    ctx->pc = 0x16e490u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x16e494: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x16e494u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16e498: 0x1012  mflo        $v0
    ctx->pc = 0x16e498u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x16e49c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x16e49cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x16e4a0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16e4a0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16e4a4: 0x3e00008  jr          $ra
    ctx->pc = 0x16E4A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16E4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E4A4u;
        // 0x16e4a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E4A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16E4ACu;
    // 0x16e4ac: 0x0  nop
    ctx->pc = 0x16e4acu;
    // NOP
    // 0x16e4b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16e4b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16e4b4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16e4b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16e4b8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x16e4b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e4bc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16e4bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16e4c0: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x16E4C0u;
    {
        const bool branch_taken_0x16e4c0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x16E4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E4C0u;
        // 0x16e4c4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e4c0) {
            ctx->pc = 0x16E4D8u;
            goto label_16e4d8;
        }
    }
    ctx->pc = 0x16E4C8u;
    // 0x16e4c8: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x16e4c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x16e4cc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x16E4CCu;
    {
        const bool branch_taken_0x16e4cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E4CCu;
        // 0x16e4d0: 0x24a5d4f0  addiu       $a1, $a1, -0x2B10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956272));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e4cc) {
            ctx->pc = 0x16E50Cu;
            goto label_16e50c;
        }
    }
    ctx->pc = 0x16E4D4u;
    // 0x16e4d4: 0x0  nop
    ctx->pc = 0x16e4d4u;
    // NOP
label_16e4d8:
    // 0x16e4d8: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x16E4D8u;
    {
        const bool branch_taken_0x16e4d8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E4D8u;
        // 0x16e4dc: 0x3c05003b  lui         $a1, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e4d8) {
            ctx->pc = 0x16E4F0u;
            goto label_16e4f0;
        }
    }
    ctx->pc = 0x16E4E0u;
    // 0x16e4e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x16e4e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e4e4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x16E4E4u;
    {
        const bool branch_taken_0x16e4e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E4E4u;
        // 0x16e4e8: 0x24a5d518  addiu       $a1, $a1, -0x2AE8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956312));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e4e4) {
            ctx->pc = 0x16E50Cu;
            goto label_16e50c;
        }
    }
    ctx->pc = 0x16E4ECu;
    // 0x16e4ec: 0x0  nop
    ctx->pc = 0x16e4ecu;
    // NOP
label_16e4f0:
    // 0x16e4f0: 0xc05b8f2  jal         func_16E3C8
    ctx->pc = 0x16E4F0u;
    SET_GPR_U32(ctx, 31, 0x16E4F8u);
    ctx->pc = 0x16E3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E3C8u, 0x16E4F0u, 0x16E4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E4F8u;
label_16e4f8:
    // 0x16e4f8: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x16e4f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x16e4fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x16e4fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e500: 0x24a5d540  addiu       $a1, $a1, -0x2AC0
    ctx->pc = 0x16e500u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956352));
    // 0x16e504: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x16E504u;
    {
        const bool branch_taken_0x16e504 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x16E508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E504u;
        // 0x16e508: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e504) {
            ctx->pc = 0x16E520u;
            goto label_16e520;
        }
    }
    ctx->pc = 0x16E50Cu;
label_16e50c:
    // 0x16e50c: 0xc05b87c  jal         func_16E1F0
    ctx->pc = 0x16E50Cu;
    SET_GPR_U32(ctx, 31, 0x16E514u);
    ctx->pc = 0x16E1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E1F0u, 0x16E50Cu, 0x16E514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E514u;
label_16e514:
    // 0x16e514: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x16E514u;
    {
        const bool branch_taken_0x16e514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E514u;
        // 0x16e518: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e514) {
            ctx->pc = 0x16E538u;
            goto label_16e538;
        }
    }
    ctx->pc = 0x16E51Cu;
    // 0x16e51c: 0x0  nop
    ctx->pc = 0x16e51cu;
    // NOP
label_16e520:
    // 0x16e520: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x16e520u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e524: 0xc070482  jal         func_1C1208
    ctx->pc = 0x16E524u;
    SET_GPR_U32(ctx, 31, 0x16E52Cu);
    ctx->pc = 0x16E528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E524u;
    // 0x16e528: 0x2604001c  addiu       $a0, $s0, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x16E524u, 0x16E52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E52Cu;
label_16e52c:
    // 0x16e52c: 0xc05b910  jal         func_16E440
    ctx->pc = 0x16E52Cu;
    SET_GPR_U32(ctx, 31, 0x16E534u);
    ctx->pc = 0x16E530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E52Cu;
    // 0x16e530: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E440u;
    goto label_16e440;
    ctx->pc = 0x16E534u;
label_16e534:
    // 0x16e534: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x16e534u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16e538:
    // 0x16e538: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16e538u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16e53c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16e53cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16e540: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16e540u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16e544: 0x3e00008  jr          $ra
    ctx->pc = 0x16E544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16E548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E544u;
        // 0x16e548: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16E54Cu;
    // 0x16e54c: 0x0  nop
    ctx->pc = 0x16e54cu;
    // NOP
    // 0x16e550: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16e550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16e554: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16e554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16e558: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16e558u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e55c: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x16E55Cu;
    {
        const bool branch_taken_0x16e55c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E55Cu;
        // 0x16e560: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e55c) {
            ctx->pc = 0x16E584u;
            goto label_16e584;
        }
    }
    ctx->pc = 0x16E564u;
    // 0x16e564: 0xc05ba06  jal         func_16E818
    ctx->pc = 0x16E564u;
    SET_GPR_U32(ctx, 31, 0x16E56Cu);
    ctx->pc = 0x16E818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E818u, 0x16E564u, 0x16E56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E56Cu;
label_16e56c:
    // 0x16e56c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16e56cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16e570: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x16e570u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16e574: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x16E574u;
    {
        const bool branch_taken_0x16e574 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x16E578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E574u;
        // 0x16e578: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e574) {
            ctx->pc = 0x16E584u;
            goto label_16e584;
        }
    }
    ctx->pc = 0x16E57Cu;
    // 0x16e57c: 0xc05b908  jal         func_16E420
    ctx->pc = 0x16E57Cu;
    SET_GPR_U32(ctx, 31, 0x16E584u);
    ctx->pc = 0x16E580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E57Cu;
    // 0x16e580: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E420u, 0x16E57Cu, 0x16E584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E584u;
label_16e584:
    // 0x16e584: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16e584u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16e588: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x16e588u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16e58c: 0x3e00008  jr          $ra
    ctx->pc = 0x16E58Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16E590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E58Cu;
        // 0x16e590: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E58Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16E594u;
    // 0x16e594: 0x0  nop
    ctx->pc = 0x16e594u;
    // NOP
    // 0x16e598: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16e598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16e59c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16e59cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16e5a0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16e5a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e5a4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16e5a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16e5a8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x16e5a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e5ac: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16e5acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x16e5b0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x16e5b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e5b4: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x16E5B4u;
    {
        const bool branch_taken_0x16e5b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x16E5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E5B4u;
        // 0x16e5b8: 0xffbf0018  sd          $ra, 0x18($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e5b4) {
            ctx->pc = 0x16E5D0u;
            goto label_16e5d0;
        }
    }
    ctx->pc = 0x16E5BCu;
    // 0x16e5bc: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x16e5bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x16e5c0: 0xc05b87c  jal         func_16E1F0
    ctx->pc = 0x16E5C0u;
    SET_GPR_U32(ctx, 31, 0x16E5C8u);
    ctx->pc = 0x16E5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E5C0u;
    // 0x16e5c4: 0x24a5d570  addiu       $a1, $a1, -0x2A90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E1F0u, 0x16E5C0u, 0x16E5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E5C8u;
label_16e5c8:
    // 0x16e5c8: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x16E5C8u;
    {
        const bool branch_taken_0x16e5c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E5C8u;
        // 0x16e5cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e5c8) {
            ctx->pc = 0x16E63Cu;
            goto label_16e63c;
        }
    }
    ctx->pc = 0x16E5D0u;
label_16e5d0:
    // 0x16e5d0: 0xc05b86a  jal         func_16E1A8
    ctx->pc = 0x16E5D0u;
    SET_GPR_U32(ctx, 31, 0x16E5D8u);
    ctx->pc = 0x16E1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E1A8u, 0x16E5D0u, 0x16E5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E5D8u;
label_16e5d8:
    // 0x16e5d8: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x16E5D8u;
    {
        const bool branch_taken_0x16e5d8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x16E5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E5D8u;
        // 0x16e5dc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e5d8) {
            ctx->pc = 0x16E5E8u;
            goto label_16e5e8;
        }
    }
    ctx->pc = 0x16E5E0u;
    // 0x16e5e0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x16E5E0u;
    {
        const bool branch_taken_0x16e5e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E5E0u;
        // 0x16e5e4: 0xae120010  sw          $s2, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e5e0) {
            ctx->pc = 0x16E618u;
            goto label_16e618;
        }
    }
    ctx->pc = 0x16E5E8u;
label_16e5e8:
    // 0x16e5e8: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x16E5E8u;
    {
        const bool branch_taken_0x16e5e8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x16E5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E5E8u;
        // 0x16e5ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e5e8) {
            ctx->pc = 0x16E600u;
            goto label_16e600;
        }
    }
    ctx->pc = 0x16E5F0u;
    // 0x16e5f0: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x16e5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x16e5f4: 0x921021  addu        $v0, $a0, $s2
    ctx->pc = 0x16e5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x16e5f8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x16E5F8u;
    {
        const bool branch_taken_0x16e5f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E5F8u;
        // 0x16e5fc: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e5f8) {
            ctx->pc = 0x16E61Cu;
            goto label_16e61c;
        }
    }
    ctx->pc = 0x16E600u;
label_16e600:
    // 0x16e600: 0x16220006  bne         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x16E600u;
    {
        const bool branch_taken_0x16e600 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x16E604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E600u;
        // 0x16e604: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e600) {
            ctx->pc = 0x16E61Cu;
            goto label_16e61c;
        }
    }
    ctx->pc = 0x16E608u;
    // 0x16e608: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x16e608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x16e60c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x16e60cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x16e610: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x16E610u;
    {
        const bool branch_taken_0x16e610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E610u;
        // 0x16e614: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e610) {
            ctx->pc = 0x16E61Cu;
            goto label_16e61c;
        }
    }
    ctx->pc = 0x16E618u;
label_16e618:
    // 0x16e618: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x16e618u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_16e61c:
    // 0x16e61c: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x16e61cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x16e620: 0x44182a  slt         $v1, $v0, $a0
    ctx->pc = 0x16e620u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x16e624: 0x83100a  movz        $v0, $a0, $v1
    ctx->pc = 0x16e624u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x16e628: 0x28440000  slti        $a0, $v0, 0x0
    ctx->pc = 0x16e628u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x16e62c: 0x4100b  movn        $v0, $zero, $a0
    ctx->pc = 0x16e62cu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x16e630: 0xc05b870  jal         func_16E1C0
    ctx->pc = 0x16E630u;
    SET_GPR_U32(ctx, 31, 0x16E638u);
    ctx->pc = 0x16E634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E630u;
    // 0x16e634: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E1C0u, 0x16E630u, 0x16E638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E638u;
label_16e638:
    // 0x16e638: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x16e638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_16e63c:
    // 0x16e63c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16e63cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16e640: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16e640u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16e644: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16e644u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16e648: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x16e648u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16e64c: 0x3e00008  jr          $ra
    ctx->pc = 0x16E64Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16E650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E64Cu;
        // 0x16e650: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E64Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16E654u;
    // 0x16e654: 0x0  nop
    ctx->pc = 0x16e654u;
    // NOP
    // 0x16e658: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16e658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16e65c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x16e65cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e660: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x16E660u;
    {
        const bool branch_taken_0x16e660 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16E664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E660u;
        // 0x16e664: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e660) {
            ctx->pc = 0x16E680u;
            goto label_16e680;
        }
    }
    ctx->pc = 0x16E668u;
    // 0x16e668: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x16e668u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x16e66c: 0xc05b87c  jal         func_16E1F0
    ctx->pc = 0x16E66Cu;
    SET_GPR_U32(ctx, 31, 0x16E674u);
    ctx->pc = 0x16E670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E66Cu;
    // 0x16e670: 0x24a5d590  addiu       $a1, $a1, -0x2A70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E1F0u, 0x16E66Cu, 0x16E674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E674u;
label_16e674:
    // 0x16e674: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x16E674u;
    {
        const bool branch_taken_0x16e674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E674u;
        // 0x16e678: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e674) {
            ctx->pc = 0x16E684u;
            goto label_16e684;
        }
    }
    ctx->pc = 0x16E67Cu;
    // 0x16e67c: 0x0  nop
    ctx->pc = 0x16e67cu;
    // NOP
label_16e680:
    // 0x16e680: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x16e680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_16e684:
    // 0x16e684: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16e684u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16e688: 0x3e00008  jr          $ra
    ctx->pc = 0x16E688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16E68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E688u;
        // 0x16e68c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E688u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16E690u;
label_16e690:
    // 0x16e690: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x16e690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x16e694: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x16e694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x16e698: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x16e698u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e69c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x16e69cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x16e6a0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x16e6a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e6a4: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x16e6a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x16e6a8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x16e6a8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e6ac: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x16e6acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x16e6b0: 0x16400005  bnez        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x16E6B0u;
    {
        const bool branch_taken_0x16e6b0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x16E6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E6B0u;
        // 0x16e6b4: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e6b0) {
            ctx->pc = 0x16E6C8u;
            goto label_16e6c8;
        }
    }
    ctx->pc = 0x16E6B8u;
    // 0x16e6b8: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x16e6b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x16e6bc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x16E6BCu;
    {
        const bool branch_taken_0x16e6bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E6BCu;
        // 0x16e6c0: 0x24a5d5b0  addiu       $a1, $a1, -0x2A50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956464));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e6bc) {
            ctx->pc = 0x16E6E4u;
            goto label_16e6e4;
        }
    }
    ctx->pc = 0x16E6C4u;
    // 0x16e6c4: 0x0  nop
    ctx->pc = 0x16e6c4u;
    // NOP
label_16e6c8:
    // 0x16e6c8: 0x6010003  bgez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x16E6C8u;
    {
        const bool branch_taken_0x16e6c8 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x16E6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E6C8u;
        // 0x16e6cc: 0x3c05003b  lui         $a1, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e6c8) {
            ctx->pc = 0x16E6D8u;
            goto label_16e6d8;
        }
    }
    ctx->pc = 0x16E6D0u;
    // 0x16e6d0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x16E6D0u;
    {
        const bool branch_taken_0x16e6d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E6D0u;
        // 0x16e6d4: 0x24a5d5d0  addiu       $a1, $a1, -0x2A30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956496));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e6d0) {
            ctx->pc = 0x16E6E4u;
            goto label_16e6e4;
        }
    }
    ctx->pc = 0x16E6D8u;
label_16e6d8:
    // 0x16e6d8: 0x16600007  bnez        $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x16E6D8u;
    {
        const bool branch_taken_0x16e6d8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x16E6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E6D8u;
        // 0x16e6dc: 0x3c05003b  lui         $a1, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e6d8) {
            ctx->pc = 0x16E6F8u;
            goto label_16e6f8;
        }
    }
    ctx->pc = 0x16E6E0u;
    // 0x16e6e0: 0x24a5d5f0  addiu       $a1, $a1, -0x2A10
    ctx->pc = 0x16e6e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956528));
label_16e6e4:
    // 0x16e6e4: 0xc05b87c  jal         func_16E1F0
    ctx->pc = 0x16E6E4u;
    SET_GPR_U32(ctx, 31, 0x16E6ECu);
    ctx->pc = 0x16E1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E1F0u, 0x16E6E4u, 0x16E6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E6ECu;
label_16e6ec:
    // 0x16e6ec: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x16E6ECu;
    {
        const bool branch_taken_0x16e6ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E6ECu;
        // 0x16e6f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e6ec) {
            ctx->pc = 0x16E7FCu;
            goto label_16e7fc;
        }
    }
    ctx->pc = 0x16E6F4u;
    // 0x16e6f4: 0x0  nop
    ctx->pc = 0x16e6f4u;
    // NOP
label_16e6f8:
    // 0x16e6f8: 0x56000005  bnel        $s0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x16E6F8u;
    {
        const bool branch_taken_0x16e6f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x16e6f8) {
            ctx->pc = 0x16E6FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16E6F8u;
            // 0x16e6fc: 0x82430001  lb          $v1, 0x1($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16E710u;
            goto label_16e710;
        }
    }
    ctx->pc = 0x16E700u;
    // 0x16e700: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16e700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16e704: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x16e704u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e708: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x16E708u;
    {
        const bool branch_taken_0x16e708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E708u;
        // 0x16e70c: 0xa2430001  sb          $v1, 0x1($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e708) {
            ctx->pc = 0x16E7FCu;
            goto label_16e7fc;
        }
    }
    ctx->pc = 0x16E710u;
label_16e710:
    // 0x16e710: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x16e710u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16e714: 0x10710039  beq         $v1, $s1, . + 4 + (0x39 << 2)
    ctx->pc = 0x16E714u;
    {
        const bool branch_taken_0x16e714 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x16E718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E714u;
        // 0x16e718: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e714) {
            ctx->pc = 0x16E7FCu;
            goto label_16e7fc;
        }
    }
    ctx->pc = 0x16E71Cu;
    // 0x16e71c: 0xc05b86a  jal         func_16E1A8
    ctx->pc = 0x16E71Cu;
    SET_GPR_U32(ctx, 31, 0x16E724u);
    ctx->pc = 0x16E1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E1A8u, 0x16E71Cu, 0x16E724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E724u;
label_16e724:
    // 0x16e724: 0xae400014  sw          $zero, 0x14($s2)
    ctx->pc = 0x16e724u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 0));
    // 0x16e728: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x16e728u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x16e72c: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x16e72cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x16e730: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x16e730u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x16e734: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x16e734u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x16e738: 0x202182a  slt         $v1, $s0, $v0
    ctx->pc = 0x16e738u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x16e73c: 0x852018  mult        $a0, $a0, $a1
    ctx->pc = 0x16e73cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x16e740: 0x203100b  movn        $v0, $s0, $v1
    ctx->pc = 0x16e740u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x16e744: 0x451818  mult        $v1, $v0, $a1
    ctx->pc = 0x16e744u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x16e748: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x16E748u;
    {
        const bool branch_taken_0x16e748 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x16E74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E748u;
        // 0x16e74c: 0xae420018  sw          $v0, 0x18($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e748) {
            ctx->pc = 0x16E768u;
            goto label_16e768;
        }
    }
    ctx->pc = 0x16E750u;
    // 0x16e750: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16e750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16e754: 0xc05b870  jal         func_16E1C0
    ctx->pc = 0x16E754u;
    SET_GPR_U32(ctx, 31, 0x16E75Cu);
    ctx->pc = 0x16E758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E754u;
    // 0x16e758: 0xa2420001  sb          $v0, 0x1($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E1C0u, 0x16E754u, 0x16E75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E75Cu;
label_16e75c:
    // 0x16e75c: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x16E75Cu;
    {
        const bool branch_taken_0x16e75c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E75Cu;
        // 0x16e760: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e75c) {
            ctx->pc = 0x16E7FCu;
            goto label_16e7fc;
        }
    }
    ctx->pc = 0x16E764u;
    // 0x16e764: 0x0  nop
    ctx->pc = 0x16e764u;
    // NOP
label_16e768:
    // 0x16e768: 0xae440030  sw          $a0, 0x30($s2)
    ctx->pc = 0x16e768u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 4));
    // 0x16e76c: 0x2644001c  addiu       $a0, $s2, 0x1C
    ctx->pc = 0x16e76cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
    // 0x16e770: 0xae430034  sw          $v1, 0x34($s2)
    ctx->pc = 0x16e770u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 3));
    // 0x16e774: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x16e774u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e778: 0xc05b88e  jal         func_16E238
    ctx->pc = 0x16E778u;
    SET_GPR_U32(ctx, 31, 0x16E780u);
    ctx->pc = 0x16E77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E778u;
    // 0x16e77c: 0xa2510001  sb          $s1, 0x1($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E238u, 0x16E778u, 0x16E780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E780u;
label_16e780:
    // 0x16e780: 0x8e440030  lw          $a0, 0x30($s2)
    ctx->pc = 0x16e780u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x16e784: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16e784u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e788: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x16e788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16e78c: 0x8e500034  lw          $s0, 0x34($s2)
    ctx->pc = 0x16e78cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
    // 0x16e790: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x16e790u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x16e794: 0x50182a  slt         $v1, $v0, $s0
    ctx->pc = 0x16e794u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x16e798: 0xc05b870  jal         func_16E1C0
    ctx->pc = 0x16E798u;
    SET_GPR_U32(ctx, 31, 0x16E7A0u);
    ctx->pc = 0x16E79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E798u;
    // 0x16e79c: 0x43800b  movn        $s0, $v0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E1C0u, 0x16E798u, 0x16E7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E7A0u;
label_16e7a0:
    // 0x16e7a0: 0x8e450030  lw          $a1, 0x30($s2)
    ctx->pc = 0x16e7a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x16e7a4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x16e7a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e7a8: 0x8e460034  lw          $a2, 0x34($s2)
    ctx->pc = 0x16e7a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
    // 0x16e7ac: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x16E7ACu;
    SET_GPR_U32(ctx, 31, 0x16E7B4u);
    ctx->pc = 0x16E7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E7ACu;
    // 0x16e7b0: 0x2252821  addu        $a1, $s1, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x16E7ACu, 0x16E7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E7B4u;
label_16e7b4:
    // 0x16e7b4: 0x8e460034  lw          $a2, 0x34($s2)
    ctx->pc = 0x16e7b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
    // 0x16e7b8: 0x2702021  addu        $a0, $s3, $s0
    ctx->pc = 0x16e7b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x16e7bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16e7bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e7c0: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x16E7C0u;
    SET_GPR_U32(ctx, 31, 0x16E7C8u);
    ctx->pc = 0x16E7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E7C0u;
    // 0x16e7c4: 0xd03023  subu        $a2, $a2, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x16E7C0u, 0x16E7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E7C8u;
label_16e7c8:
    // 0x16e7c8: 0xc05b86a  jal         func_16E1A8
    ctx->pc = 0x16E7C8u;
    SET_GPR_U32(ctx, 31, 0x16E7D0u);
    ctx->pc = 0x16E1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E1A8u, 0x16E7C8u, 0x16E7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E7D0u;
label_16e7d0:
    // 0x16e7d0: 0x8e440018  lw          $a0, 0x18($s2)
    ctx->pc = 0x16e7d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x16e7d4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x16e7d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16e7d8: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x16e7d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x16e7dc: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x16e7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x16e7e0: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x16e7e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x16e7e4: 0xa2450001  sb          $a1, 0x1($s2)
    ctx->pc = 0x16e7e4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x16e7e8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x16e7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x16e7ec: 0xae420010  sw          $v0, 0x10($s2)
    ctx->pc = 0x16e7ecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    // 0x16e7f0: 0xc05b870  jal         func_16E1C0
    ctx->pc = 0x16E7F0u;
    SET_GPR_U32(ctx, 31, 0x16E7F8u);
    ctx->pc = 0x16E7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E7F0u;
    // 0x16e7f4: 0xae430014  sw          $v1, 0x14($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E1C0u, 0x16E7F0u, 0x16E7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E7F8u;
label_16e7f8:
    // 0x16e7f8: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x16e7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_16e7fc:
    // 0x16e7fc: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x16e7fcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16e800: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x16e800u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16e804: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x16e804u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16e808: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x16e808u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16e80c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x16e80cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16e810: 0x3e00008  jr          $ra
    ctx->pc = 0x16E810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16E814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E810u;
        // 0x16e814: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16E818u;
}

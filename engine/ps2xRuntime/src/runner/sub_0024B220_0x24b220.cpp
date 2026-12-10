#include <stdexcept>
#include <cstdio>
#include <cstdlib>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0024B220
// Address: 0x24b220 - 0x24b4a0
void sub_0024B220_0x24b220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024B220_0x24b220");
#endif

    if (std::getenv("PS2X_LOAD_LOG") != nullptr && ctx->pc == 0x24b220u) {
        static uint32_t s_lastState = 0xFFFFFFFFu;
        static uint64_t s_calls = 0;
        ++s_calls;
        const uint32_t inner = FAST_READ32(0x56BFE8u);
        if (s_calls <= 60u || inner != s_lastState) {
            std::fprintf(stderr,
                         "[sifjob] n=%llu inner=%u a0=0x%x a1=%u gp=0x%x "
                         "b0=%u b4=%u b8=%u bc=%u c0=0x%x c4=0x%x c8=0x%x flag=0x%x "
                         "3da0=0x%x 3da8=0x%x\n",
                         (unsigned long long)s_calls, (unsigned)inner,
                         (unsigned)getRegU32(ctx, 4), (unsigned)getRegU32(ctx, 5),
                         (unsigned)getRegU32(ctx, 28),
                         (unsigned)FAST_READ32(0x56BEB0u),
                         (unsigned)FAST_READ32(0x56BEB4u),
                         (unsigned)FAST_READ32(0x56BEB8u),
                         (unsigned)FAST_READ32(0x56BEBCu),
                         (unsigned)FAST_READ32(0x56BEC0u),
                         (unsigned)FAST_READ32(0x56BEC4u),
                         (unsigned)FAST_READ32(0x56BEC8u),
                         (unsigned)FAST_READ32(0x56BEF8u),
                         (unsigned)FAST_READ32(0x563DA0u),
                         (unsigned)FAST_READ32(0x563DA8u));
            s_lastState = inner;
        }
    }

    switch (ctx->pc) {
        case 0x24b238u: goto label_24b238;
        case 0x24b268u: goto label_24b268;
        case 0x24b294u: goto label_24b294;
        case 0x24b2acu: goto label_24b2ac;
        case 0x24b2c4u: goto label_24b2c4;
        case 0x24b2ccu: goto label_24b2cc;
        case 0x24b2e4u: goto label_24b2e4;
        case 0x24b2fcu: goto label_24b2fc;
        case 0x24b304u: goto label_24b304;
        case 0x24b318u: goto label_24b318;
        case 0x24b32cu: goto label_24b32c;
        case 0x24b344u: goto label_24b344;
        case 0x24b350u: goto label_24b350;
        case 0x24b36cu: goto label_24b36c;
        case 0x24b374u: goto label_24b374;
        case 0x24b384u: goto label_24b384;
        case 0x24b3a4u: goto label_24b3a4;
        case 0x24b3acu: goto label_24b3ac;
        case 0x24b3c4u: goto label_24b3c4;
        case 0x24b3dcu: goto label_24b3dc;
        case 0x24b3ecu: goto label_24b3ec;
        case 0x24b404u: goto label_24b404;
        case 0x24b410u: goto label_24b410;
        case 0x24b434u: goto label_24b434;
        case 0x24b448u: goto label_24b448;
        case 0x24b458u: goto label_24b458;
        case 0x24b468u: goto label_24b468;
        case 0x24b47cu: goto label_24b47c;
        case 0x24b484u: goto label_24b484;
        default: break;
    }

    ctx->pc = 0x24b220u;

    // 0x24b220: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24b220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24b224: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x24b224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x24b228: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24b228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24b22c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24b22cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24b230: 0x10a00085  beqz        $a1, . + 4 + (0x85 << 2)
    ctx->pc = 0x24B230u;
    {
        const bool branch_taken_0x24b230 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B230u;
        // 0x24b234: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b230) {
            ctx->pc = 0x24B448u;
            goto label_24b448;
        }
    }
    ctx->pc = 0x24B238u;
label_24b238:
    // 0x24b238: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24b238u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24b23c: 0x8c42bfe8  lw          $v0, -0x4018($v0)
    ctx->pc = 0x24b23cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56BFE8u));
    // 0x24b240: 0x2c410006  sltiu       $at, $v0, 0x6
    ctx->pc = 0x24b240u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x24b244: 0x1020007d  beqz        $at, . + 4 + (0x7D << 2)
    ctx->pc = 0x24B244u;
    {
        const bool branch_taken_0x24b244 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x24b244) {
            ctx->pc = 0x24B43Cu;
            goto label_24b43c;
        }
    }
    ctx->pc = 0x24B24Cu;
    // 0x24b24c: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x24b24cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x24b250: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x24b250u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x24b254: 0x24639d30  addiu       $v1, $v1, -0x62D0
    ctx->pc = 0x24b254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942000));
    // 0x24b258: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24b258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24b25c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x24b25cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24b260: 0x400008  jr          $v0
    ctx->pc = 0x24B260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x24B268u: goto label_24b268;
            case 0x24B318u: goto label_24b318;
            case 0x24B3A4u: goto label_24b3a4;
            case 0x24B3C4u: goto label_24b3c4;
            case 0x24B3ECu: goto label_24b3ec;
            case 0x24B43Cu: goto label_24b43c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B260u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x24B268u;
label_24b268:
    // 0x24b268: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24b268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24b26c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24b26cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b270: 0xaf829eb4  sw          $v0, -0x614C($gp)
    ctx->pc = 0x24b270u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942388), GPR_U32(ctx, 2));
    // 0x24b274: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24b274u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b278: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x24b278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
    // 0x24b27c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x24b27cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b280: 0x3444002b  ori         $a0, $v0, 0x2B
    ctx->pc = 0x24b280u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43);
    // 0x24b284: 0xaf809eb0  sw          $zero, -0x6150($gp)
    ctx->pc = 0x24b284u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942384), GPR_U32(ctx, 0));
    // 0x24b288: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x24b288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x24b28c: 0xc091520  jal         func_245480
    ctx->pc = 0x24B28Cu;
    SET_GPR_U32(ctx, 31, 0x24B294u);
    ctx->pc = 0x24B290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B28Cu;
    // 0x24b290: 0xaf829eb8  sw          $v0, -0x6148($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942392), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245480u, 0x24B28Cu, 0x24B294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B294u;
label_24b294:
    // 0x24b294: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x24b294u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
    // 0x24b298: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x24b298u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24b29c: 0x3444001e  ori         $a0, $v0, 0x1E
    ctx->pc = 0x24b29cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30);
    // 0x24b2a0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24b2a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b2a4: 0xc091520  jal         func_245480
    ctx->pc = 0x24B2A4u;
    SET_GPR_U32(ctx, 31, 0x24B2ACu);
    ctx->pc = 0x24B2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B2A4u;
    // 0x24b2a8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245480u, 0x24B2A4u, 0x24B2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B2ACu;
label_24b2ac:
    // 0x24b2ac: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x24b2acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x24b2b0: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x24b2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
    // 0x24b2b4: 0x3444001f  ori         $a0, $v0, 0x1F
    ctx->pc = 0x24b2b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)31);
    // 0x24b2b8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24b2b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b2bc: 0xc091520  jal         func_245480
    ctx->pc = 0x24B2BCu;
    SET_GPR_U32(ctx, 31, 0x24B2C4u);
    ctx->pc = 0x24B2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B2BCu;
    // 0x24b2c0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245480u, 0x24B2BCu, 0x24B2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B2C4u;
label_24b2c4:
    // 0x24b2c4: 0xc091d20  jal         func_247480
    ctx->pc = 0x24B2C4u;
    SET_GPR_U32(ctx, 31, 0x24B2CCu);
    ctx->pc = 0x247480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247480u, 0x24B2C4u, 0x24B2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B2CCu;
label_24b2cc:
    // 0x24b2cc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x24b2ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b2d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24b2d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b2d4: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x24b2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
    // 0x24b2d8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x24b2d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b2dc: 0xc091520  jal         func_245480
    ctx->pc = 0x24B2DCu;
    SET_GPR_U32(ctx, 31, 0x24B2E4u);
    ctx->pc = 0x24B2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B2DCu;
    // 0x24b2e0: 0x34440025  ori         $a0, $v0, 0x25 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)37);
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245480u, 0x24B2DCu, 0x24B2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B2E4u;
label_24b2e4:
    // 0x24b2e4: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x24b2e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x24b2e8: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x24b2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
    // 0x24b2ec: 0x34440030  ori         $a0, $v0, 0x30
    ctx->pc = 0x24b2ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)48);
    // 0x24b2f0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24b2f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b2f4: 0xc091520  jal         func_245480
    ctx->pc = 0x24B2F4u;
    SET_GPR_U32(ctx, 31, 0x24B2FCu);
    ctx->pc = 0x24B2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B2F4u;
    // 0x24b2f8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245480u, 0x24B2F4u, 0x24B2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B2FCu;
label_24b2fc:
    // 0x24b2fc: 0xc091d1c  jal         func_247470
    ctx->pc = 0x24B2FCu;
    SET_GPR_U32(ctx, 31, 0x24B304u);
    ctx->pc = 0x247470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247470u, 0x24B2FCu, 0x24B304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B304u;
label_24b304:
    // 0x24b304: 0xaf829ebc  sw          $v0, -0x6144($gp)
    ctx->pc = 0x24b304u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942396), GPR_U32(ctx, 2));
    // 0x24b308: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x24b308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24b30c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24b30cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24b310: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x24B310u;
    {
        const bool branch_taken_0x24b310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B310u;
        // 0x24b314: 0xac43bfe8  sw          $v1, -0x4018($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294950888), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b310) {
            ctx->pc = 0x24B43Cu;
            goto label_24b43c;
        }
    }
    ctx->pc = 0x24B318u;
label_24b318:
    // 0x24b318: 0x8f829eb8  lw          $v0, -0x6148($gp)
    ctx->pc = 0x24b318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942392)));
    // 0x24b31c: 0x8f839ebc  lw          $v1, -0x6144($gp)
    ctx->pc = 0x24b31cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942396)));
    // 0x24b320: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x24b320u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24b324: 0x1840004c  blez        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x24B324u;
    {
        const bool branch_taken_0x24b324 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x24B328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B324u;
        // 0x24b328: 0xaf829eb8  sw          $v0, -0x6148($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942392), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b324) {
            ctx->pc = 0x24B458u;
            goto label_24b458;
        }
    }
    ctx->pc = 0x24B32Cu;
label_24b32c:
    // 0x24b32c: 0x8f859ebc  lw          $a1, -0x6144($gp)
    ctx->pc = 0x24b32cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942396)));
    // 0x24b330: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x24b330u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
    // 0x24b334: 0x34440021  ori         $a0, $v0, 0x21
    ctx->pc = 0x24b334u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33);
    // 0x24b338: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24b338u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b33c: 0xc091520  jal         func_245480
    ctx->pc = 0x24B33Cu;
    SET_GPR_U32(ctx, 31, 0x24B344u);
    ctx->pc = 0x24B340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B33Cu;
    // 0x24b340: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245480u, 0x24B33Cu, 0x24B344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B344u;
label_24b344:
    // 0x24b344: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24b344u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24b348: 0xc091d1c  jal         func_247470
    ctx->pc = 0x24B348u;
    SET_GPR_U32(ctx, 31, 0x24B350u);
    ctx->pc = 0x24B34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B348u;
    // 0x24b34c: 0x8c51c014  lw          $s1, -0x3FEC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950932)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247470u, 0x24B348u, 0x24B350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B350u;
label_24b350:
    // 0x24b350: 0x8f839eb0  lw          $v1, -0x6150($gp)
    ctx->pc = 0x24b350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942384)));
    // 0x24b354: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x24b354u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x24b358: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24b358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24b35c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x24b35cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x24b360: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24b360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24b364: 0xc091d20  jal         func_247480
    ctx->pc = 0x24B364u;
    SET_GPR_U32(ctx, 31, 0x24B36Cu);
    ctx->pc = 0x24B368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B364u;
    // 0x24b368: 0xaf829ec4  sw          $v0, -0x613C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942404), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247480u, 0x24B364u, 0x24B36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B36Cu;
label_24b36c:
    // 0x24b36c: 0xc091d1c  jal         func_247470
    ctx->pc = 0x24B36Cu;
    SET_GPR_U32(ctx, 31, 0x24B374u);
    ctx->pc = 0x24B370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B36Cu;
    // 0x24b370: 0xaf829ec8  sw          $v0, -0x6138($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942408), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247470u, 0x24B36Cu, 0x24B374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B374u;
label_24b374:
    // 0x24b374: 0x8f849ec4  lw          $a0, -0x613C($gp)
    ctx->pc = 0x24b374u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942404)));
    // 0x24b378: 0x8f859ec8  lw          $a1, -0x6138($gp)
    ctx->pc = 0x24b378u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942408)));
    // 0x24b37c: 0xc092d3c  jal         func_24B4F0
    ctx->pc = 0x24B37Cu;
    SET_GPR_U32(ctx, 31, 0x24B384u);
    ctx->pc = 0x24B380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B37Cu;
    // 0x24b380: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B4F0u, 0x24B37Cu, 0x24B384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B384u;
label_24b384:
    // 0x24b384: 0x8f849eb0  lw          $a0, -0x6150($gp)
    ctx->pc = 0x24b384u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942384)));
    // 0x24b388: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x24b388u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x24b38c: 0xaf829ec0  sw          $v0, -0x6140($gp)
    ctx->pc = 0x24b38cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942400), GPR_U32(ctx, 2));
    // 0x24b390: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24b390u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24b394: 0xac43bfe8  sw          $v1, -0x4018($v0)
    ctx->pc = 0x24b394u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x56BFE8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56BFE8u, _value); } while (0);
    // 0x24b398: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x24b398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x24b39c: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x24B39Cu;
    {
        const bool branch_taken_0x24b39c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B39Cu;
        // 0x24b3a0: 0xaf829eb0  sw          $v0, -0x6150($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942384), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b39c) {
            ctx->pc = 0x24B43Cu;
            goto label_24b43c;
        }
    }
    ctx->pc = 0x24B3A4u;
label_24b3a4:
    // 0x24b3a4: 0xc092d38  jal         func_24B4E0
    ctx->pc = 0x24B3A4u;
    SET_GPR_U32(ctx, 31, 0x24B3ACu);
    ctx->pc = 0x24B3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B3A4u;
    // 0x24b3a8: 0x8f849ec0  lw          $a0, -0x6140($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942400)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B4E0u, 0x24B3A4u, 0x24B3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B3ACu;
label_24b3ac:
    // 0x24b3ac: 0x4410023  bgez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x24B3ACu;
    {
        const bool branch_taken_0x24b3ac = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x24b3ac) {
            ctx->pc = 0x24B43Cu;
            goto label_24b43c;
        }
    }
    ctx->pc = 0x24B3B4u;
    // 0x24b3b4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x24b3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24b3b8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24b3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24b3bc: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x24B3BCu;
    {
        const bool branch_taken_0x24b3bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B3BCu;
        // 0x24b3c0: 0xac43bfe8  sw          $v1, -0x4018($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294950888), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b3bc) {
            ctx->pc = 0x24B43Cu;
            goto label_24b43c;
        }
    }
    ctx->pc = 0x24B3C4u;
label_24b3c4:
    // 0x24b3c4: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x24b3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
    // 0x24b3c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24b3c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b3cc: 0x34440023  ori         $a0, $v0, 0x23
    ctx->pc = 0x24b3ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)35);
    // 0x24b3d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24b3d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b3d4: 0xc091520  jal         func_245480
    ctx->pc = 0x24B3D4u;
    SET_GPR_U32(ctx, 31, 0x24B3DCu);
    ctx->pc = 0x24B3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B3D4u;
    // 0x24b3d8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245480u, 0x24B3D4u, 0x24B3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B3DCu;
label_24b3dc:
    // 0x24b3dc: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x24b3dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x24b3e0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24b3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24b3e4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x24B3E4u;
    {
        const bool branch_taken_0x24b3e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B3E4u;
        // 0x24b3e8: 0xac43bfe8  sw          $v1, -0x4018($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294950888), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b3e4) {
            ctx->pc = 0x24B43Cu;
            goto label_24b43c;
        }
    }
    ctx->pc = 0x24B3ECu;
label_24b3ec:
    // 0x24b3ec: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x24b3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
    // 0x24b3f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24b3f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b3f4: 0x3444001b  ori         $a0, $v0, 0x1B
    ctx->pc = 0x24b3f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27);
    // 0x24b3f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24b3f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b3fc: 0xc091520  jal         func_245480
    ctx->pc = 0x24B3FCu;
    SET_GPR_U32(ctx, 31, 0x24B404u);
    ctx->pc = 0x24B400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B3FCu;
    // 0x24b400: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245480u, 0x24B3FCu, 0x24B404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B404u;
label_24b404:
    // 0x24b404: 0x54400018  bnel        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x24B404u;
    {
        const bool branch_taken_0x24b404 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24b404) {
            ctx->pc = 0x24B408u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24B404u;
            // 0x24b408: 0x3c022200  lui         $v0, 0x2200 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24B468u;
            goto label_24b468;
        }
    }
    ctx->pc = 0x24B40Cu;
    // 0x24b40c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x24b40cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_24b410:
    // 0x24b410: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24b410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24b414: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x24B414u;
    {
        const bool branch_taken_0x24b414 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x24b414) {
            ctx->pc = 0x24B43Cu;
            goto label_24b43c;
        }
    }
    ctx->pc = 0x24B41Cu;
    // 0x24b41c: 0x8f829eb4  lw          $v0, -0x614C($gp)
    ctx->pc = 0x24b41cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942388)));
    // 0x24b420: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x24B420u;
    {
        const bool branch_taken_0x24b420 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24b420) {
            ctx->pc = 0x24B424u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24B420u;
            // 0x24b424: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24B434u;
            goto label_24b434;
        }
    }
    ctx->pc = 0x24B428u;
    // 0x24b428: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24b428u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24b42c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x24B42Cu;
    {
        const bool branch_taken_0x24b42c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B42Cu;
        // 0x24b430: 0xac40bfe8  sw          $zero, -0x4018($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294950888), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b42c) {
            ctx->pc = 0x24B43Cu;
            goto label_24b43c;
        }
    }
    ctx->pc = 0x24B434u;
label_24b434:
    // 0x24b434: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24b434u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24b438: 0xac43bfe8  sw          $v1, -0x4018($v0)
    ctx->pc = 0x24b438u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x56BFE8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56BFE8u, _value); } while (0);
label_24b43c:
    // 0x24b43c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24b43cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24b440: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x24B440u;
    {
        const bool branch_taken_0x24b440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B440u;
        // 0x24b444: 0x8c42bfe8  lw          $v0, -0x4018($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950888)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b440) {
            ctx->pc = 0x24B484u;
            goto label_24b484;
        }
    }
    ctx->pc = 0x24B448u;
label_24b448:
    // 0x24b448: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24b448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24b44c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24b44cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24b450: 0x1000ff79  b           . + 4 + (-0x87 << 2)
    ctx->pc = 0x24B450u;
    {
        const bool branch_taken_0x24b450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B450u;
        // 0x24b454: 0xac43bfe8  sw          $v1, -0x4018($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294950888), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b450) {
            ctx->pc = 0x24B238u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24b238;
        }
    }
    ctx->pc = 0x24B458u;
label_24b458:
    // 0x24b458: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x24b458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24b45c: 0xaf809eb4  sw          $zero, -0x614C($gp)
    ctx->pc = 0x24b45cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942388), GPR_U32(ctx, 0));
    // 0x24b460: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
    ctx->pc = 0x24B460u;
    {
        const bool branch_taken_0x24b460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B460u;
        // 0x24b464: 0xaf829ebc  sw          $v0, -0x6144($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942396), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b460) {
            ctx->pc = 0x24B32Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24b32c;
        }
    }
    ctx->pc = 0x24B468u;
label_24b468:
    // 0x24b468: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24b468u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b46c: 0x3444001c  ori         $a0, $v0, 0x1C
    ctx->pc = 0x24b46cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28);
    // 0x24b470: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24b470u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b474: 0xc091520  jal         func_245480
    ctx->pc = 0x24B474u;
    SET_GPR_U32(ctx, 31, 0x24B47Cu);
    ctx->pc = 0x24B478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B474u;
    // 0x24b478: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245480u, 0x24B474u, 0x24B47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B47Cu;
label_24b47c:
    // 0x24b47c: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x24B47Cu;
    {
        const bool branch_taken_0x24b47c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B47Cu;
        // 0x24b480: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b47c) {
            ctx->pc = 0x24B410u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24b410;
        }
    }
    ctx->pc = 0x24B484u;
label_24b484:
    // 0x24b484: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x24b484u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24b488: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24b488u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24b48c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24b48cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24b490: 0x3e00008  jr          $ra
    ctx->pc = 0x24B490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24B494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B490u;
        // 0x24b494: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24B498u;
    // 0x24b498: 0x0  nop
    ctx->pc = 0x24b498u;
    // NOP
    // 0x24b49c: 0x0  nop
    ctx->pc = 0x24b49cu;
    // NOP
    ctx->pc = 0x24b4a0u;
}

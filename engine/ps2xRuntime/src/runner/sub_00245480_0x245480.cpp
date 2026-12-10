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

// Function: sub_00245480
// Address: 0x245480 - 0x245870
void sub_00245480_0x245480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00245480_0x245480");
#endif

    if (std::getenv("PS2X_LOAD_LOG") != nullptr && ctx->pc == 0x245480u) {
        static uint64_t s_calls = 0;
        ++s_calls;
        if (s_calls <= 120u) {
            std::fprintf(stderr, "[sifcmd] n=%llu cmd=0x%x a1=0x%x a2=0x%x a3=0x%x ra=0x%x\n",
                         (unsigned long long)s_calls,
                         (unsigned)getRegU32(ctx, 4), (unsigned)getRegU32(ctx, 5),
                         (unsigned)getRegU32(ctx, 6), (unsigned)getRegU32(ctx, 7),
                         (unsigned)getRegU32(ctx, 31));
        }
    }

    switch (ctx->pc) {
        case 0x245534u: goto label_245534;
        case 0x24553cu: goto label_24553c;
        case 0x245548u: goto label_245548;
        case 0x245554u: goto label_245554;
        case 0x245560u: goto label_245560;
        case 0x245568u: goto label_245568;
        case 0x245570u: goto label_245570;
        case 0x245578u: goto label_245578;
        case 0x245580u: goto label_245580;
        case 0x24558cu: goto label_24558c;
        case 0x245598u: goto label_245598;
        case 0x2455a4u: goto label_2455a4;
        case 0x2455acu: goto label_2455ac;
        case 0x2455b4u: goto label_2455b4;
        case 0x2455bcu: goto label_2455bc;
        case 0x2455c4u: goto label_2455c4;
        case 0x2455d0u: goto label_2455d0;
        case 0x2455dcu: goto label_2455dc;
        case 0x2455e8u: goto label_2455e8;
        case 0x2455f4u: goto label_2455f4;
        case 0x245600u: goto label_245600;
        case 0x24560cu: goto label_24560c;
        case 0x245618u: goto label_245618;
        case 0x245638u: goto label_245638;
        case 0x245640u: goto label_245640;
        case 0x245648u: goto label_245648;
        case 0x245650u: goto label_245650;
        case 0x245658u: goto label_245658;
        case 0x245660u: goto label_245660;
        case 0x245668u: goto label_245668;
        case 0x245670u: goto label_245670;
        case 0x245678u: goto label_245678;
        case 0x245684u: goto label_245684;
        case 0x245690u: goto label_245690;
        case 0x24569cu: goto label_24569c;
        case 0x2456bcu: goto label_2456bc;
        case 0x2456d8u: goto label_2456d8;
        case 0x2456e0u: goto label_2456e0;
        case 0x2456e8u: goto label_2456e8;
        case 0x2456f4u: goto label_2456f4;
        case 0x245704u: goto label_245704;
        case 0x245710u: goto label_245710;
        case 0x245720u: goto label_245720;
        case 0x245738u: goto label_245738;
        case 0x245740u: goto label_245740;
        case 0x245748u: goto label_245748;
        case 0x245754u: goto label_245754;
        case 0x245768u: goto label_245768;
        case 0x245774u: goto label_245774;
        case 0x245788u: goto label_245788;
        case 0x2457a0u: goto label_2457a0;
        case 0x2457a8u: goto label_2457a8;
        case 0x2457b0u: goto label_2457b0;
        case 0x2457bcu: goto label_2457bc;
        case 0x2457d0u: goto label_2457d0;
        case 0x2457dcu: goto label_2457dc;
        case 0x2457e8u: goto label_2457e8;
        case 0x2457f0u: goto label_2457f0;
        case 0x245800u: goto label_245800;
        case 0x245818u: goto label_245818;
        case 0x245820u: goto label_245820;
        case 0x245830u: goto label_245830;
        case 0x245838u: goto label_245838;
        case 0x245840u: goto label_245840;
        case 0x245848u: goto label_245848;
        default: break;
    }

    ctx->pc = 0x245480u;

    // 0x245480: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x245480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x245484: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x245484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x245488: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x245488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x24548c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x24548cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x245490: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x245490u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245494: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x245494u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245498: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x245498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24549c: 0x3c052200  lui         $a1, 0x2200
    ctx->pc = 0x24549cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)8704 << 16));
    // 0x2454a0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2454a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2454a4: 0x34a40029  ori         $a0, $a1, 0x29
    ctx->pc = 0x2454a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)41);
    // 0x2454a8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2454a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2454ac: 0x126400dc  beq         $s3, $a0, . + 4 + (0xDC << 2)
    ctx->pc = 0x2454ACu;
    {
        const bool branch_taken_0x2454ac = (GPR_U64(ctx, 19) == GPR_U64(ctx, 4));
        ctx->pc = 0x2454B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2454ACu;
        // 0x2454b0: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2454ac) {
            ctx->pc = 0x245820u;
            goto label_245820;
        }
    }
    ctx->pc = 0x2454B4u;
    // 0x2454b4: 0x34a20101  ori         $v0, $a1, 0x101
    ctx->pc = 0x2454b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)257);
    // 0x2454b8: 0x526200cd  beql        $s3, $v0, . + 4 + (0xCD << 2)
    ctx->pc = 0x2454B8u;
    {
        const bool branch_taken_0x2454b8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2454b8) {
            ctx->pc = 0x2454BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2454B8u;
            // 0x2454bc: 0x34a40039  ori         $a0, $a1, 0x39 (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)57);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2457F0u;
            goto label_2457f0;
        }
    }
    ctx->pc = 0x2454C0u;
    // 0x2454c0: 0x3c038200  lui         $v1, 0x8200
    ctx->pc = 0x2454c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)33280 << 16));
    // 0x2454c4: 0x3462000e  ori         $v0, $v1, 0xE
    ctx->pc = 0x2454c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)14);
    // 0x2454c8: 0x526200b7  beql        $s3, $v0, . + 4 + (0xB7 << 2)
    ctx->pc = 0x2454C8u;
    {
        const bool branch_taken_0x2454c8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2454c8) {
            ctx->pc = 0x2454CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2454C8u;
            // 0x2454cc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2457A8u;
            goto label_2457a8;
        }
    }
    ctx->pc = 0x2454D0u;
    // 0x2454d0: 0x34a2000d  ori         $v0, $a1, 0xD
    ctx->pc = 0x2454d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)13);
    // 0x2454d4: 0x5262009a  beql        $s3, $v0, . + 4 + (0x9A << 2)
    ctx->pc = 0x2454D4u;
    {
        const bool branch_taken_0x2454d4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2454d4) {
            ctx->pc = 0x2454D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2454D4u;
            // 0x2454d8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x245740u;
            goto label_245740;
        }
    }
    ctx->pc = 0x2454DCu;
    // 0x2454dc: 0x34a2000c  ori         $v0, $a1, 0xC
    ctx->pc = 0x2454dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)12);
    // 0x2454e0: 0x5262007f  beql        $s3, $v0, . + 4 + (0x7F << 2)
    ctx->pc = 0x2454E0u;
    {
        const bool branch_taken_0x2454e0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2454e0) {
            ctx->pc = 0x2454E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2454E0u;
            // 0x2454e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2456E0u;
            goto label_2456e0;
        }
    }
    ctx->pc = 0x2454E8u;
    // 0x2454e8: 0x34620005  ori         $v0, $v1, 0x5
    ctx->pc = 0x2454e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x2454ec: 0x52620060  beql        $s3, $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x2454ECu;
    {
        const bool branch_taken_0x2454ec = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2454ec) {
            ctx->pc = 0x2454F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2454ECu;
            // 0x2454f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x245670u;
            goto label_245670;
        }
    }
    ctx->pc = 0x2454F4u;
    // 0x2454f4: 0x34620004  ori         $v0, $v1, 0x4
    ctx->pc = 0x2454f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
    // 0x2454f8: 0x52620059  beql        $s3, $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x2454F8u;
    {
        const bool branch_taken_0x2454f8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2454f8) {
            ctx->pc = 0x2454FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2454F8u;
            // 0x2454fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x245660u;
            goto label_245660;
        }
    }
    ctx->pc = 0x245500u;
    // 0x245500: 0x34620003  ori         $v0, $v1, 0x3
    ctx->pc = 0x245500u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3);
    // 0x245504: 0x52620052  beql        $s3, $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x245504u;
    {
        const bool branch_taken_0x245504 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x245504) {
            ctx->pc = 0x245508u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x245504u;
            // 0x245508: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x245650u;
            goto label_245650;
        }
    }
    ctx->pc = 0x24550Cu;
    // 0x24550c: 0x34620002  ori         $v0, $v1, 0x2
    ctx->pc = 0x24550cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x245510: 0x5262002a  beql        $s3, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x245510u;
    {
        const bool branch_taken_0x245510 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x245510) {
            ctx->pc = 0x245514u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x245510u;
            // 0x245514: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2455BCu;
            goto label_2455bc;
        }
    }
    ctx->pc = 0x245518u;
    // 0x245518: 0x34620001  ori         $v0, $v1, 0x1
    ctx->pc = 0x245518u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x24551c: 0x52620016  beql        $s3, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x24551Cu;
    {
        const bool branch_taken_0x24551c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x24551c) {
            ctx->pc = 0x245520u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24551Cu;
            // 0x245520: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x245578u;
            goto label_245578;
        }
    }
    ctx->pc = 0x245524u;
    // 0x245524: 0x52630003  beql        $s3, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x245524u;
    {
        const bool branch_taken_0x245524 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 3));
        if (branch_taken_0x245524) {
            ctx->pc = 0x245528u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x245524u;
            // 0x245528: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x245534u;
            goto label_245534;
        }
    }
    ctx->pc = 0x24552Cu;
    // 0x24552c: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x24552Cu;
    {
        const bool branch_taken_0x24552c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x245530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24552Cu;
        // 0x245530: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24552c) {
            ctx->pc = 0x2456C8u;
            goto label_2456c8;
        }
    }
    ctx->pc = 0x245534u;
label_245534:
    // 0x245534: 0xc091c78  jal         func_2471E0
    ctx->pc = 0x245534u;
    SET_GPR_U32(ctx, 31, 0x24553Cu);
    ctx->pc = 0x245538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245534u;
    // 0x245538: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2471E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2471E0u, 0x245534u, 0x24553Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24553Cu;
label_24553c:
    // 0x24553c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x24553cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x245540: 0xc091c78  jal         func_2471E0
    ctx->pc = 0x245540u;
    SET_GPR_U32(ctx, 31, 0x245548u);
    ctx->pc = 0x245544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245540u;
    // 0x245544: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2471E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2471E0u, 0x245540u, 0x245548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245548u;
label_245548:
    // 0x245548: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x245548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24554c: 0xc091c78  jal         func_2471E0
    ctx->pc = 0x24554Cu;
    SET_GPR_U32(ctx, 31, 0x245554u);
    ctx->pc = 0x245550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24554Cu;
    // 0x245550: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2471E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2471E0u, 0x24554Cu, 0x245554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245554u;
label_245554:
    // 0x245554: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x245554u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x245558: 0xc091c78  jal         func_2471E0
    ctx->pc = 0x245558u;
    SET_GPR_U32(ctx, 31, 0x245560u);
    ctx->pc = 0x24555Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245558u;
    // 0x24555c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2471E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2471E0u, 0x245558u, 0x245560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245560u;
label_245560:
    // 0x245560: 0xc091d74  jal         func_2475D0
    ctx->pc = 0x245560u;
    SET_GPR_U32(ctx, 31, 0x245568u);
    ctx->pc = 0x245564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245560u;
    // 0x245564: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2475D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2475D0u, 0x245560u, 0x245568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245568u;
label_245568:
    // 0x245568: 0xc091d5c  jal         func_247570
    ctx->pc = 0x245568u;
    SET_GPR_U32(ctx, 31, 0x245570u);
    ctx->pc = 0x24556Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245568u;
    // 0x24556c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247570u, 0x245568u, 0x245570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245570u;
label_245570:
    // 0x245570: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x245570u;
    {
        const bool branch_taken_0x245570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x245570) {
            ctx->pc = 0x2456C4u;
            goto label_2456c4;
        }
    }
    ctx->pc = 0x245578u;
label_245578:
    // 0x245578: 0xc091c78  jal         func_2471E0
    ctx->pc = 0x245578u;
    SET_GPR_U32(ctx, 31, 0x245580u);
    ctx->pc = 0x24557Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245578u;
    // 0x24557c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2471E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2471E0u, 0x245578u, 0x245580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245580u;
label_245580:
    // 0x245580: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x245580u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x245584: 0xc091c78  jal         func_2471E0
    ctx->pc = 0x245584u;
    SET_GPR_U32(ctx, 31, 0x24558Cu);
    ctx->pc = 0x245588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245584u;
    // 0x245588: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2471E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2471E0u, 0x245584u, 0x24558Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24558Cu;
label_24558c:
    // 0x24558c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x24558cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x245590: 0xc091c78  jal         func_2471E0
    ctx->pc = 0x245590u;
    SET_GPR_U32(ctx, 31, 0x245598u);
    ctx->pc = 0x245594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245590u;
    // 0x245594: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2471E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2471E0u, 0x245590u, 0x245598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245598u;
label_245598:
    // 0x245598: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x245598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x24559c: 0xc091c78  jal         func_2471E0
    ctx->pc = 0x24559Cu;
    SET_GPR_U32(ctx, 31, 0x2455A4u);
    ctx->pc = 0x2455A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24559Cu;
    // 0x2455a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2471E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2471E0u, 0x24559Cu, 0x2455A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2455A4u;
label_2455a4:
    // 0x2455a4: 0xc091d74  jal         func_2475D0
    ctx->pc = 0x2455A4u;
    SET_GPR_U32(ctx, 31, 0x2455ACu);
    ctx->pc = 0x2455A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2455A4u;
    // 0x2455a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2475D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2475D0u, 0x2455A4u, 0x2455ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2455ACu;
label_2455ac:
    // 0x2455ac: 0xc091d5c  jal         func_247570
    ctx->pc = 0x2455ACu;
    SET_GPR_U32(ctx, 31, 0x2455B4u);
    ctx->pc = 0x2455B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2455ACu;
    // 0x2455b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247570u, 0x2455ACu, 0x2455B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2455B4u;
label_2455b4:
    // 0x2455b4: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x2455B4u;
    {
        const bool branch_taken_0x2455b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2455b4) {
            ctx->pc = 0x2456C4u;
            goto label_2456c4;
        }
    }
    ctx->pc = 0x2455BCu;
label_2455bc:
    // 0x2455bc: 0xc091c28  jal         func_2470A0
    ctx->pc = 0x2455BCu;
    SET_GPR_U32(ctx, 31, 0x2455C4u);
    ctx->pc = 0x2455C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2455BCu;
    // 0x2455c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2470A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2470A0u, 0x2455BCu, 0x2455C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2455C4u;
label_2455c4:
    // 0x2455c4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2455c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2455c8: 0xc091c28  jal         func_2470A0
    ctx->pc = 0x2455C8u;
    SET_GPR_U32(ctx, 31, 0x2455D0u);
    ctx->pc = 0x2455CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2455C8u;
    // 0x2455cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2470A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2470A0u, 0x2455C8u, 0x2455D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2455D0u;
label_2455d0:
    // 0x2455d0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2455d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2455d4: 0xc091c28  jal         func_2470A0
    ctx->pc = 0x2455D4u;
    SET_GPR_U32(ctx, 31, 0x2455DCu);
    ctx->pc = 0x2455D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2455D4u;
    // 0x2455d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2470A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2470A0u, 0x2455D4u, 0x2455DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2455DCu;
label_2455dc:
    // 0x2455dc: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2455dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2455e0: 0xc091c28  jal         func_2470A0
    ctx->pc = 0x2455E0u;
    SET_GPR_U32(ctx, 31, 0x2455E8u);
    ctx->pc = 0x2455E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2455E0u;
    // 0x2455e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2470A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2470A0u, 0x2455E0u, 0x2455E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2455E8u;
label_2455e8:
    // 0x2455e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2455e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2455ec: 0xc091c78  jal         func_2471E0
    ctx->pc = 0x2455ECu;
    SET_GPR_U32(ctx, 31, 0x2455F4u);
    ctx->pc = 0x2455F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2455ECu;
    // 0x2455f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2471E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2471E0u, 0x2455ECu, 0x2455F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2455F4u;
label_2455f4:
    // 0x2455f4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2455f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2455f8: 0xc091c78  jal         func_2471E0
    ctx->pc = 0x2455F8u;
    SET_GPR_U32(ctx, 31, 0x245600u);
    ctx->pc = 0x2455FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2455F8u;
    // 0x2455fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2471E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2471E0u, 0x2455F8u, 0x245600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245600u;
label_245600:
    // 0x245600: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x245600u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x245604: 0xc091c78  jal         func_2471E0
    ctx->pc = 0x245604u;
    SET_GPR_U32(ctx, 31, 0x24560Cu);
    ctx->pc = 0x245608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245604u;
    // 0x245608: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2471E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2471E0u, 0x245604u, 0x24560Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24560Cu;
label_24560c:
    // 0x24560c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x24560cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x245610: 0xc091c78  jal         func_2471E0
    ctx->pc = 0x245610u;
    SET_GPR_U32(ctx, 31, 0x245618u);
    ctx->pc = 0x245614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245610u;
    // 0x245614: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2471E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2471E0u, 0x245610u, 0x245618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245618u;
label_245618:
    // 0x245618: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x245618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24561c: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x24561cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x245620: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x245620u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245624: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x245624u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245628: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x245628u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24562c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x24562cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245630: 0xc09262c  jal         func_2498B0
    ctx->pc = 0x245630u;
    SET_GPR_U32(ctx, 31, 0x245638u);
    ctx->pc = 0x245634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245630u;
    // 0x245634: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2498B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2498B0u, 0x245630u, 0x245638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245638u;
label_245638:
    // 0x245638: 0xc091d74  jal         func_2475D0
    ctx->pc = 0x245638u;
    SET_GPR_U32(ctx, 31, 0x245640u);
    ctx->pc = 0x24563Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245638u;
    // 0x24563c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2475D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2475D0u, 0x245638u, 0x245640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245640u;
label_245640:
    // 0x245640: 0xc091d5c  jal         func_247570
    ctx->pc = 0x245640u;
    SET_GPR_U32(ctx, 31, 0x245648u);
    ctx->pc = 0x245644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245640u;
    // 0x245644: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247570u, 0x245640u, 0x245648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245648u;
label_245648:
    // 0x245648: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x245648u;
    {
        const bool branch_taken_0x245648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x245648) {
            ctx->pc = 0x2456C4u;
            goto label_2456c4;
        }
    }
    ctx->pc = 0x245650u;
label_245650:
    // 0x245650: 0xc091214  jal         func_244850
    ctx->pc = 0x245650u;
    SET_GPR_U32(ctx, 31, 0x245658u);
    ctx->pc = 0x244850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244850u, 0x245650u, 0x245658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245658u;
label_245658:
    // 0x245658: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x245658u;
    {
        const bool branch_taken_0x245658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x245658) {
            ctx->pc = 0x2456C4u;
            goto label_2456c4;
        }
    }
    ctx->pc = 0x245660u;
label_245660:
    // 0x245660: 0xc091214  jal         func_244850
    ctx->pc = 0x245660u;
    SET_GPR_U32(ctx, 31, 0x245668u);
    ctx->pc = 0x244850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244850u, 0x245660u, 0x245668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245668u;
label_245668:
    // 0x245668: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x245668u;
    {
        const bool branch_taken_0x245668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x245668) {
            ctx->pc = 0x2456C4u;
            goto label_2456c4;
        }
    }
    ctx->pc = 0x245670u;
label_245670:
    // 0x245670: 0xc091c28  jal         func_2470A0
    ctx->pc = 0x245670u;
    SET_GPR_U32(ctx, 31, 0x245678u);
    ctx->pc = 0x245674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245670u;
    // 0x245674: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2470A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2470A0u, 0x245670u, 0x245678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245678u;
label_245678:
    // 0x245678: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x245678u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24567c: 0xc091c28  jal         func_2470A0
    ctx->pc = 0x24567Cu;
    SET_GPR_U32(ctx, 31, 0x245684u);
    ctx->pc = 0x245680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24567Cu;
    // 0x245680: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2470A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2470A0u, 0x24567Cu, 0x245684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245684u;
label_245684:
    // 0x245684: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x245684u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x245688: 0xc091c28  jal         func_2470A0
    ctx->pc = 0x245688u;
    SET_GPR_U32(ctx, 31, 0x245690u);
    ctx->pc = 0x24568Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245688u;
    // 0x24568c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2470A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2470A0u, 0x245688u, 0x245690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245690u;
label_245690:
    // 0x245690: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x245690u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x245694: 0xc091c28  jal         func_2470A0
    ctx->pc = 0x245694u;
    SET_GPR_U32(ctx, 31, 0x24569Cu);
    ctx->pc = 0x245698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245694u;
    // 0x245698: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2470A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2470A0u, 0x245694u, 0x24569Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24569Cu;
label_24569c:
    // 0x24569c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24569cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2456a0: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x2456a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2456a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2456a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2456a8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2456a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2456ac: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2456acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2456b0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2456b0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2456b4: 0xc09262c  jal         func_2498B0
    ctx->pc = 0x2456B4u;
    SET_GPR_U32(ctx, 31, 0x2456BCu);
    ctx->pc = 0x2456B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2456B4u;
    // 0x2456b8: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2498B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2498B0u, 0x2456B4u, 0x2456BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2456BCu;
label_2456bc:
    // 0x2456bc: 0x3c028200  lui         $v0, 0x8200
    ctx->pc = 0x2456bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33280 << 16));
    // 0x2456c0: 0x34530117  ori         $s3, $v0, 0x117
    ctx->pc = 0x2456c0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)279);
label_2456c4:
    // 0x2456c4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2456c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2456c8:
    // 0x2456c8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2456c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2456cc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2456ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2456d0: 0xc0914d8  jal         func_245360
    ctx->pc = 0x2456D0u;
    SET_GPR_U32(ctx, 31, 0x2456D8u);
    ctx->pc = 0x2456D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2456D0u;
    // 0x2456d4: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245360u, 0x2456D0u, 0x2456D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2456D8u;
label_2456d8:
    // 0x2456d8: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x2456D8u;
    {
        const bool branch_taken_0x2456d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2456DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2456D8u;
        // 0x2456dc: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2456d8) {
            ctx->pc = 0x24584Cu;
            goto label_24584c;
        }
    }
    ctx->pc = 0x2456E0u;
label_2456e0:
    // 0x2456e0: 0xc091d58  jal         func_247560
    ctx->pc = 0x2456E0u;
    SET_GPR_U32(ctx, 31, 0x2456E8u);
    ctx->pc = 0x247560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247560u, 0x2456E0u, 0x2456E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2456E8u;
label_2456e8:
    // 0x2456e8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2456e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2456ec: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x2456ECu;
    SET_GPR_U32(ctx, 31, 0x2456F4u);
    ctx->pc = 0x2456F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2456ECu;
    // 0x2456f0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x2456ECu, 0x2456F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2456F4u;
label_2456f4:
    // 0x2456f4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2456F4u;
    {
        const bool branch_taken_0x2456f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2456f4) {
            ctx->pc = 0x245704u;
            goto label_245704;
        }
    }
    ctx->pc = 0x2456FCu;
    // 0x2456fc: 0xc091814  jal         func_246050
    ctx->pc = 0x2456FCu;
    SET_GPR_U32(ctx, 31, 0x245704u);
    ctx->pc = 0x245700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2456FCu;
    // 0x245700: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246050u, 0x2456FCu, 0x245704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245704u;
label_245704:
    // 0x245704: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x245704u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x245708: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x245708u;
    SET_GPR_U32(ctx, 31, 0x245710u);
    ctx->pc = 0x24570Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245708u;
    // 0x24570c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x245708u, 0x245710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245710u;
label_245710:
    // 0x245710: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x245710u;
    {
        const bool branch_taken_0x245710 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x245710) {
            ctx->pc = 0x245720u;
            goto label_245720;
        }
    }
    ctx->pc = 0x245718u;
    // 0x245718: 0xc091814  jal         func_246050
    ctx->pc = 0x245718u;
    SET_GPR_U32(ctx, 31, 0x245720u);
    ctx->pc = 0x24571Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245718u;
    // 0x24571c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246050u, 0x245718u, 0x245720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245720u;
label_245720:
    // 0x245720: 0x3c028200  lui         $v0, 0x8200
    ctx->pc = 0x245720u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33280 << 16));
    // 0x245724: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x245724u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245728: 0x34440006  ori         $a0, $v0, 0x6
    ctx->pc = 0x245728u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6);
    // 0x24572c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24572cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245730: 0xc0914d8  jal         func_245360
    ctx->pc = 0x245730u;
    SET_GPR_U32(ctx, 31, 0x245738u);
    ctx->pc = 0x245734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245730u;
    // 0x245734: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245360u, 0x245730u, 0x245738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245738u;
label_245738:
    // 0x245738: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x245738u;
    {
        const bool branch_taken_0x245738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x245738) {
            ctx->pc = 0x245848u;
            goto label_245848;
        }
    }
    ctx->pc = 0x245740u;
label_245740:
    // 0x245740: 0xc091d54  jal         func_247550
    ctx->pc = 0x245740u;
    SET_GPR_U32(ctx, 31, 0x245748u);
    ctx->pc = 0x247550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247550u, 0x245740u, 0x245748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245748u;
label_245748:
    // 0x245748: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x245748u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24574c: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x24574Cu;
    SET_GPR_U32(ctx, 31, 0x245754u);
    ctx->pc = 0x245750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24574Cu;
    // 0x245750: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x24574Cu, 0x245754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245754u;
label_245754:
    // 0x245754: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x245754u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x245758: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x245758u;
    {
        const bool branch_taken_0x245758 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x245758) {
            ctx->pc = 0x245768u;
            goto label_245768;
        }
    }
    ctx->pc = 0x245760u;
    // 0x245760: 0xc091814  jal         func_246050
    ctx->pc = 0x245760u;
    SET_GPR_U32(ctx, 31, 0x245768u);
    ctx->pc = 0x246050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246050u, 0x245760u, 0x245768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245768u;
label_245768:
    // 0x245768: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x245768u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x24576c: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x24576Cu;
    SET_GPR_U32(ctx, 31, 0x245774u);
    ctx->pc = 0x245770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24576Cu;
    // 0x245770: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x24576Cu, 0x245774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245774u;
label_245774:
    // 0x245774: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x245774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x245778: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x245778u;
    {
        const bool branch_taken_0x245778 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x245778) {
            ctx->pc = 0x245788u;
            goto label_245788;
        }
    }
    ctx->pc = 0x245780u;
    // 0x245780: 0xc091814  jal         func_246050
    ctx->pc = 0x245780u;
    SET_GPR_U32(ctx, 31, 0x245788u);
    ctx->pc = 0x245784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245780u;
    // 0x245784: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246050u, 0x245780u, 0x245788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245788u;
label_245788:
    // 0x245788: 0x3c028200  lui         $v0, 0x8200
    ctx->pc = 0x245788u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33280 << 16));
    // 0x24578c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x24578cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245790: 0x34440007  ori         $a0, $v0, 0x7
    ctx->pc = 0x245790u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7);
    // 0x245794: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x245794u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245798: 0xc0914d8  jal         func_245360
    ctx->pc = 0x245798u;
    SET_GPR_U32(ctx, 31, 0x2457A0u);
    ctx->pc = 0x24579Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245798u;
    // 0x24579c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245360u, 0x245798u, 0x2457A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2457A0u;
label_2457a0:
    // 0x2457a0: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x2457A0u;
    {
        const bool branch_taken_0x2457a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2457a0) {
            ctx->pc = 0x245848u;
            goto label_245848;
        }
    }
    ctx->pc = 0x2457A8u;
label_2457a8:
    // 0x2457a8: 0xc091d50  jal         func_247540
    ctx->pc = 0x2457A8u;
    SET_GPR_U32(ctx, 31, 0x2457B0u);
    ctx->pc = 0x247540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247540u, 0x2457A8u, 0x2457B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2457B0u;
label_2457b0:
    // 0x2457b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2457b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2457b4: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x2457B4u;
    SET_GPR_U32(ctx, 31, 0x2457BCu);
    ctx->pc = 0x2457B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2457B4u;
    // 0x2457b8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x2457B4u, 0x2457BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2457BCu;
label_2457bc:
    // 0x2457bc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2457bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2457c0: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2457C0u;
    {
        const bool branch_taken_0x2457c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2457c0) {
            ctx->pc = 0x2457D0u;
            goto label_2457d0;
        }
    }
    ctx->pc = 0x2457C8u;
    // 0x2457c8: 0xc091814  jal         func_246050
    ctx->pc = 0x2457C8u;
    SET_GPR_U32(ctx, 31, 0x2457D0u);
    ctx->pc = 0x2457CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2457C8u;
    // 0x2457cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246050u, 0x2457C8u, 0x2457D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2457D0u;
label_2457d0:
    // 0x2457d0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2457d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2457d4: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x2457D4u;
    SET_GPR_U32(ctx, 31, 0x2457DCu);
    ctx->pc = 0x2457D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2457D4u;
    // 0x2457d8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x2457D4u, 0x2457DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2457DCu;
label_2457dc:
    // 0x2457dc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2457dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2457e0: 0x10440015  beq         $v0, $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2457E0u;
    {
        const bool branch_taken_0x2457e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x2457e0) {
            ctx->pc = 0x245838u;
            goto label_245838;
        }
    }
    ctx->pc = 0x2457E8u;
label_2457e8:
    // 0x2457e8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2457E8u;
    {
        const bool branch_taken_0x2457e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2457ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2457E8u;
        // 0x2457ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2457e8) {
            ctx->pc = 0x245848u;
            goto label_245848;
        }
    }
    ctx->pc = 0x2457F0u;
label_2457f0:
    // 0x2457f0: 0x24060032  addiu       $a2, $zero, 0x32
    ctx->pc = 0x2457f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x2457f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2457f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2457f8: 0xc0914d8  jal         func_245360
    ctx->pc = 0x2457F8u;
    SET_GPR_U32(ctx, 31, 0x245800u);
    ctx->pc = 0x2457FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2457F8u;
    // 0x2457fc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245360u, 0x2457F8u, 0x245800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245800u;
label_245800:
    // 0x245800: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x245800u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
    // 0x245804: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x245804u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x245808: 0x34440039  ori         $a0, $v0, 0x39
    ctx->pc = 0x245808u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57);
    // 0x24580c: 0x24060032  addiu       $a2, $zero, 0x32
    ctx->pc = 0x24580cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x245810: 0xc0914d8  jal         func_245360
    ctx->pc = 0x245810u;
    SET_GPR_U32(ctx, 31, 0x245818u);
    ctx->pc = 0x245814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245810u;
    // 0x245814: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245360u, 0x245810u, 0x245818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245818u;
label_245818:
    // 0x245818: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x245818u;
    {
        const bool branch_taken_0x245818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24581Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245818u;
        // 0x24581c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245818) {
            ctx->pc = 0x245848u;
            goto label_245848;
        }
    }
    ctx->pc = 0x245820u;
label_245820:
    // 0x245820: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x245820u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x245824: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x245824u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245828: 0xc0914d8  jal         func_245360
    ctx->pc = 0x245828u;
    SET_GPR_U32(ctx, 31, 0x245830u);
    ctx->pc = 0x24582Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245828u;
    // 0x24582c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245360u, 0x245828u, 0x245830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245830u;
label_245830:
    // 0x245830: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x245830u;
    {
        const bool branch_taken_0x245830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x245830) {
            ctx->pc = 0x245848u;
            goto label_245848;
        }
    }
    ctx->pc = 0x245838u;
label_245838:
    // 0x245838: 0xc091814  jal         func_246050
    ctx->pc = 0x245838u;
    SET_GPR_U32(ctx, 31, 0x245840u);
    ctx->pc = 0x246050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246050u, 0x245838u, 0x245840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245840u;
label_245840:
    // 0x245840: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x245840u;
    {
        const bool branch_taken_0x245840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x245840) {
            ctx->pc = 0x2457E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2457e8;
        }
    }
    ctx->pc = 0x245848u;
label_245848:
    // 0x245848: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x245848u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_24584c:
    // 0x24584c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x24584cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x245850: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x245850u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x245854: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x245854u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x245858: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x245858u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24585c: 0x3e00008  jr          $ra
    ctx->pc = 0x24585Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x245860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24585Cu;
        // 0x245860: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24585Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x245864u;
    // 0x245864: 0x0  nop
    ctx->pc = 0x245864u;
    // NOP
    // 0x245868: 0x0  nop
    ctx->pc = 0x245868u;
    // NOP
    // 0x24586c: 0x0  nop
    ctx->pc = 0x24586cu;
    // NOP
    ctx->pc = 0x245870u;
}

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

// Function: sub_00163248
// Address: 0x163248 - 0x1633a8
void sub_00163248_0x163248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163248_0x163248");
#endif

    switch (ctx->pc) {
        case 0x163268u: goto label_163268;
        case 0x163278u: goto label_163278;
        case 0x1632e4u: goto label_1632e4;
        case 0x163310u: goto label_163310;
        case 0x163350u: goto label_163350;
        case 0x163374u: goto label_163374;
        case 0x163384u: goto label_163384;
        case 0x16338cu: goto label_16338c;
        default: break;
    }

    ctx->pc = 0x163248u;

    // 0x163248: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x163248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16324c: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x16324Cu;
    {
        const bool branch_taken_0x16324c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x163250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16324Cu;
        // 0x163250: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16324c) {
            ctx->pc = 0x163268u;
            goto label_163268;
        }
    }
    ctx->pc = 0x163254u;
    // 0x163254: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x163254u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x163258: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x163258u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16325c: 0x2484b130  addiu       $a0, $a0, -0x4ED0
    ctx->pc = 0x16325cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947120));
    // 0x163260: 0x8055a16  j           func_156858
    ctx->pc = 0x163260u;
    ctx->pc = 0x163264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163260u;
    // 0x163264: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    sub_00156858_0x156858(rdram, ctx, runtime); return;
    ctx->pc = 0x163268u;
label_163268:
    // 0x163268: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x163268u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x16326c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16326cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163270: 0x805771c  j           func_15DC70
    ctx->pc = 0x163270u;
    ctx->pc = 0x163274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163270u;
    // 0x163274: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DC70u, 0x163270u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x163278u;
label_163278:
    // 0x163278: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x163278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x16327c: 0x28a30002  slti        $v1, $a1, 0x2
    ctx->pc = 0x16327cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x163280: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x163280u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x163284: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x163284u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163288: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x163288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x16328c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x16328cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163290: 0x1460001b  bnez        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x163290u;
    {
        const bool branch_taken_0x163290 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x163294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163290u;
        // 0x163294: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x163290) {
            ctx->pc = 0x163300u;
            goto label_163300;
        }
    }
    ctx->pc = 0x163298u;
    // 0x163298: 0x94c30000  lhu         $v1, 0x0($a2)
    ctx->pc = 0x163298u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x16329c: 0x34078000  ori         $a3, $zero, 0x8000
    ctx->pc = 0x16329cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1632a0: 0x33200  sll         $a2, $v1, 8
    ctx->pc = 0x1632a0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1632a4: 0x31a02  srl         $v1, $v1, 8
    ctx->pc = 0x1632a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x1632a8: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x1632a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x1632ac: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1632acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1632b0: 0x54670014  bnel        $v1, $a3, . + 4 + (0x14 << 2)
    ctx->pc = 0x1632B0u;
    {
        const bool branch_taken_0x1632b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        if (branch_taken_0x1632b0) {
            ctx->pc = 0x1632B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1632B0u;
            // 0x1632b4: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x163304u;
            goto label_163304;
        }
    }
    ctx->pc = 0x1632B8u;
    // 0x1632b8: 0x27a20018  addiu       $v0, $sp, 0x18
    ctx->pc = 0x1632b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x1632bc: 0x27a3001c  addiu       $v1, $sp, 0x1C
    ctx->pc = 0x1632bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x1632c0: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1632c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1632c4: 0x27a70012  addiu       $a3, $sp, 0x12
    ctx->pc = 0x1632c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 18));
    // 0x1632c8: 0x27a80013  addiu       $t0, $sp, 0x13
    ctx->pc = 0x1632c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 19));
    // 0x1632cc: 0x27a90014  addiu       $t1, $sp, 0x14
    ctx->pc = 0x1632ccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1632d0: 0x27aa0015  addiu       $t2, $sp, 0x15
    ctx->pc = 0x1632d0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 21));
    // 0x1632d4: 0x27ab0020  addiu       $t3, $sp, 0x20
    ctx->pc = 0x1632d4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1632d8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1632d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1632dc: 0xc05554c  jal         func_155530
    ctx->pc = 0x1632DCu;
    SET_GPR_U32(ctx, 31, 0x1632E4u);
    ctx->pc = 0x1632E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1632DCu;
    // 0x1632e0: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155530u, 0x1632DCu, 0x1632E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1632E4u;
label_1632e4:
    // 0x1632e4: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1632E4u;
    {
        const bool branch_taken_0x1632e4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1632E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1632E4u;
        // 0x1632e8: 0x87a30010  lh          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1632e4) {
            ctx->pc = 0x1632F8u;
            goto label_1632f8;
        }
    }
    ctx->pc = 0x1632ECu;
    // 0x1632ec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1632ECu;
    {
        const bool branch_taken_0x1632ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1632F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1632ECu;
        // 0x1632f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1632ec) {
            ctx->pc = 0x163300u;
            goto label_163300;
        }
    }
    ctx->pc = 0x1632F4u;
    // 0x1632f4: 0x0  nop
    ctx->pc = 0x1632f4u;
    // NOP
label_1632f8:
    // 0x1632f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1632f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1632fc: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x1632fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_163300:
    // 0x163300: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x163300u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_163304:
    // 0x163304: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x163304u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x163308: 0x3e00008  jr          $ra
    ctx->pc = 0x163308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16330Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163308u;
        // 0x16330c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x163310u;
label_163310:
    // 0x163310: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x163310u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163314: 0x28e30002  slti        $v1, $a3, 0x2
    ctx->pc = 0x163314u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x163318: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x163318u;
    {
        const bool branch_taken_0x163318 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x16331Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163318u;
        // 0x16331c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x163318) {
            ctx->pc = 0x163348u;
            goto label_163348;
        }
    }
    ctx->pc = 0x163320u;
    // 0x163320: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x163320u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x163324: 0x34058001  ori         $a1, $zero, 0x8001
    ctx->pc = 0x163324u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x163328: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x163328u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x16332c: 0x31a02  srl         $v1, $v1, 8
    ctx->pc = 0x16332cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x163330: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x163330u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x163334: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x163334u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x163338: 0x14650003  bne         $v1, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x163338u;
    {
        const bool branch_taken_0x163338 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x163338) {
            ctx->pc = 0x163348u;
            goto label_163348;
        }
    }
    ctx->pc = 0x163340u;
    // 0x163340: 0xacc70000  sw          $a3, 0x0($a2)
    ctx->pc = 0x163340u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 7));
    // 0x163344: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x163344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_163348:
    // 0x163348: 0x3e00008  jr          $ra
    ctx->pc = 0x163348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x163350u;
label_163350:
    // 0x163350: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x163350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x163354: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x163354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x163358: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x163358u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16335c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16335cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x163360: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x163360u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163364: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x163364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x163368: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x163368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x16336c: 0xc0554a6  jal         func_155298
    ctx->pc = 0x16336Cu;
    SET_GPR_U32(ctx, 31, 0x163374u);
    ctx->pc = 0x163370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16336Cu;
    // 0x163370: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x16336Cu, 0x163374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163374u;
label_163374:
    // 0x163374: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x163374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163378: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x163378u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16337c: 0xc058cea  jal         func_1633A8
    ctx->pc = 0x16337Cu;
    SET_GPR_U32(ctx, 31, 0x163384u);
    ctx->pc = 0x163380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16337Cu;
    // 0x163380: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1633A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1633A8u, 0x16337Cu, 0x163384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163384u;
label_163384:
    // 0x163384: 0xc0554a8  jal         func_1552A0
    ctx->pc = 0x163384u;
    SET_GPR_U32(ctx, 31, 0x16338Cu);
    ctx->pc = 0x163388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163384u;
    // 0x163388: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1552A0u, 0x163384u, 0x16338Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16338Cu;
label_16338c:
    // 0x16338c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16338cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x163390: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x163390u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163394: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x163394u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x163398: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x163398u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16339c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x16339cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1633a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1633A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1633A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1633A0u;
        // 0x1633a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1633A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1633A8u;
}

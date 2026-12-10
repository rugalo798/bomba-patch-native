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

// Function: sub_00175260
// Address: 0x175260 - 0x1753d8
void sub_00175260_0x175260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00175260_0x175260");
#endif

    switch (ctx->pc) {
        case 0x175260u: goto label_175260;
        case 0x175264u: goto label_175264;
        case 0x175268u: goto label_175268;
        case 0x17526cu: goto label_17526c;
        case 0x175270u: goto label_175270;
        case 0x175274u: goto label_175274;
        case 0x175278u: goto label_175278;
        case 0x17527cu: goto label_17527c;
        case 0x175280u: goto label_175280;
        case 0x175284u: goto label_175284;
        case 0x175288u: goto label_175288;
        case 0x17528cu: goto label_17528c;
        case 0x175290u: goto label_175290;
        case 0x175294u: goto label_175294;
        case 0x175298u: goto label_175298;
        case 0x17529cu: goto label_17529c;
        case 0x1752a0u: goto label_1752a0;
        case 0x1752a4u: goto label_1752a4;
        case 0x1752a8u: goto label_1752a8;
        case 0x1752acu: goto label_1752ac;
        case 0x1752b0u: goto label_1752b0;
        case 0x1752b4u: goto label_1752b4;
        case 0x1752b8u: goto label_1752b8;
        case 0x1752bcu: goto label_1752bc;
        case 0x1752c0u: goto label_1752c0;
        case 0x1752c4u: goto label_1752c4;
        case 0x1752c8u: goto label_1752c8;
        case 0x1752ccu: goto label_1752cc;
        case 0x1752d0u: goto label_1752d0;
        case 0x1752d4u: goto label_1752d4;
        case 0x1752d8u: goto label_1752d8;
        case 0x1752dcu: goto label_1752dc;
        case 0x1752e0u: goto label_1752e0;
        case 0x1752e4u: goto label_1752e4;
        case 0x1752e8u: goto label_1752e8;
        case 0x1752ecu: goto label_1752ec;
        case 0x1752f0u: goto label_1752f0;
        case 0x1752f4u: goto label_1752f4;
        case 0x1752f8u: goto label_1752f8;
        case 0x1752fcu: goto label_1752fc;
        case 0x175300u: goto label_175300;
        case 0x175304u: goto label_175304;
        case 0x175308u: goto label_175308;
        case 0x17530cu: goto label_17530c;
        case 0x175310u: goto label_175310;
        case 0x175314u: goto label_175314;
        case 0x175318u: goto label_175318;
        case 0x17531cu: goto label_17531c;
        case 0x175320u: goto label_175320;
        case 0x175324u: goto label_175324;
        case 0x175328u: goto label_175328;
        case 0x17532cu: goto label_17532c;
        case 0x175330u: goto label_175330;
        case 0x175334u: goto label_175334;
        case 0x175338u: goto label_175338;
        case 0x17533cu: goto label_17533c;
        case 0x175340u: goto label_175340;
        case 0x175344u: goto label_175344;
        case 0x175348u: goto label_175348;
        case 0x17534cu: goto label_17534c;
        case 0x175350u: goto label_175350;
        case 0x175354u: goto label_175354;
        case 0x175358u: goto label_175358;
        case 0x17535cu: goto label_17535c;
        case 0x175360u: goto label_175360;
        case 0x175364u: goto label_175364;
        case 0x175368u: goto label_175368;
        case 0x17536cu: goto label_17536c;
        case 0x175370u: goto label_175370;
        case 0x175374u: goto label_175374;
        case 0x175378u: goto label_175378;
        case 0x17537cu: goto label_17537c;
        case 0x175380u: goto label_175380;
        case 0x175384u: goto label_175384;
        case 0x175388u: goto label_175388;
        case 0x17538cu: goto label_17538c;
        case 0x175390u: goto label_175390;
        case 0x175394u: goto label_175394;
        case 0x175398u: goto label_175398;
        case 0x17539cu: goto label_17539c;
        case 0x1753a0u: goto label_1753a0;
        case 0x1753a4u: goto label_1753a4;
        case 0x1753a8u: goto label_1753a8;
        case 0x1753acu: goto label_1753ac;
        case 0x1753b0u: goto label_1753b0;
        case 0x1753b4u: goto label_1753b4;
        case 0x1753b8u: goto label_1753b8;
        case 0x1753bcu: goto label_1753bc;
        case 0x1753c0u: goto label_1753c0;
        case 0x1753c4u: goto label_1753c4;
        case 0x1753c8u: goto label_1753c8;
        case 0x1753ccu: goto label_1753cc;
        case 0x1753d0u: goto label_1753d0;
        case 0x1753d4u: goto label_1753d4;
        default: break;
    }

    ctx->pc = 0x175260u;

label_175260:
    // 0x175260: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x175260u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
label_175264:
    // 0x175264: 0x24420a28  addiu       $v0, $v0, 0xA28
    ctx->pc = 0x175264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2600));
label_175268:
    // 0x175268: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x175268u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 5));
label_17526c:
    // 0x17526c: 0x3e00008  jr          $ra
label_175270:
    if (ctx->pc == 0x175270u) {
        ctx->pc = 0x175270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17526Cu;
        // 0x175270: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x175274u;
        goto label_175274;
    }
    ctx->pc = 0x17526Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x175270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17526Cu;
        // 0x175270: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17526Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x175274u;
label_175274:
    // 0x175274: 0x0  nop
    ctx->pc = 0x175274u;
    // NOP
label_175278:
    // 0x175278: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x175278u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_17527c:
    // 0x17527c: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x17527cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_175280:
    // 0x175280: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x175280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_175284:
    // 0x175284: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x175284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_175288:
    // 0x175288: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x175288u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_17528c:
    // 0x17528c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x17528cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_175290:
    // 0x175290: 0x4a080  sll         $s4, $a0, 2
    ctx->pc = 0x175290u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_175294:
    // 0x175294: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x175294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_175298:
    // 0x175298: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x175298u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_17529c:
    // 0x17529c: 0x3c110038  lui         $s1, 0x38
    ctx->pc = 0x17529cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)56 << 16));
label_1752a0:
    // 0x1752a0: 0x26319578  addiu       $s1, $s1, -0x6A88
    ctx->pc = 0x1752a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294940024));
label_1752a4:
    // 0x1752a4: 0x2348821  addu        $s1, $s1, $s4
    ctx->pc = 0x1752a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
label_1752a8:
    // 0x1752a8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1752a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1752ac:
    // 0x1752ac: 0x24120005  addiu       $s2, $zero, 0x5
    ctx->pc = 0x1752acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1752b0:
    // 0x1752b0: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1752b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_1752b4:
    // 0x1752b4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1752b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1752b8:
    // 0x1752b8: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1752b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_1752bc:
    // 0x1752bc: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1752bcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1752c0:
    // 0x1752c0: 0x3c10004f  lui         $s0, 0x4F
    ctx->pc = 0x1752c0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)79 << 16));
label_1752c4:
    // 0x1752c4: 0x261007a0  addiu       $s0, $s0, 0x7A0
    ctx->pc = 0x1752c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1952));
label_1752c8:
    // 0x1752c8: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x1752c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_1752cc:
    // 0x1752cc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1752ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1752d0:
    // 0x1752d0: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1752d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1752d4:
    // 0x1752d4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_1752d8:
    if (ctx->pc == 0x1752D8u) {
        ctx->pc = 0x1752D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1752D4u;
        // 0x1752d8: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1752DCu;
        goto label_1752dc;
    }
    ctx->pc = 0x1752D4u;
    {
        const bool branch_taken_0x1752d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1752D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1752D4u;
        // 0x1752d8: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1752d4) {
            ctx->pc = 0x1752F0u;
            goto label_1752f0;
        }
    }
    ctx->pc = 0x1752DCu;
label_1752dc:
    // 0x1752dc: 0xae350000  sw          $s5, 0x0($s1)
    ctx->pc = 0x1752dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 21));
label_1752e0:
    // 0x1752e0: 0x40f809  jalr        $v0
label_1752e4:
    if (ctx->pc == 0x1752E4u) {
        ctx->pc = 0x1752E8u;
        goto label_1752e8;
    }
    ctx->pc = 0x1752E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1752E8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1752E0u, 0x1752E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1752E8u;
label_1752e8:
    // 0x1752e8: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x1752e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_1752ec:
    // 0x1752ec: 0x2629825  or          $s3, $s3, $v0
    ctx->pc = 0x1752ecu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
label_1752f0:
    // 0x1752f0: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x1752f0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
label_1752f4:
    // 0x1752f4: 0x643fff6  bgezl       $s2, . + 4 + (-0xA << 2)
label_1752f8:
    if (ctx->pc == 0x1752F8u) {
        ctx->pc = 0x1752F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1752F4u;
        // 0x1752f8: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1752FCu;
        goto label_1752fc;
    }
    ctx->pc = 0x1752F4u;
    {
        const bool branch_taken_0x1752f4 = (GPR_S64(ctx, 18) >= 0);
        if (branch_taken_0x1752f4) {
            ctx->pc = 0x1752F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1752F4u;
            // 0x1752f8: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1752D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1752d0;
        }
    }
    ctx->pc = 0x1752FCu;
label_1752fc:
    // 0x1752fc: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1752fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
label_175300:
    // 0x175300: 0x24849558  addiu       $a0, $a0, -0x6AA8
    ctx->pc = 0x175300u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939992));
label_175304:
    // 0x175304: 0x942021  addu        $a0, $a0, $s4
    ctx->pc = 0x175304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
label_175308:
    // 0x175308: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x175308u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_17530c:
    // 0x17530c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x17530cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_175310:
    // 0x175310: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x175310u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_175314:
    // 0x175314: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x175314u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_175318:
    // 0x175318: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x175318u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_17531c:
    // 0x17531c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x17531cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_175320:
    // 0x175320: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x175320u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_175324:
    // 0x175324: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x175324u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_175328:
    // 0x175328: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x175328u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_17532c:
    // 0x17532c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x17532cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_175330:
    // 0x175330: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x175330u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_175334:
    // 0x175334: 0x3e00008  jr          $ra
label_175338:
    if (ctx->pc == 0x175338u) {
        ctx->pc = 0x175338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175334u;
        // 0x175338: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17533Cu;
        goto label_17533c;
    }
    ctx->pc = 0x175334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x175338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175334u;
        // 0x175338: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x175334u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17533Cu;
label_17533c:
    // 0x17533c: 0x0  nop
    ctx->pc = 0x17533cu;
    // NOP
label_175340:
    // 0x175340: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x175340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_175344:
    // 0x175344: 0x2ca20006  sltiu       $v0, $a1, 0x6
    ctx->pc = 0x175344u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_175348:
    // 0x175348: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x175348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_17534c:
    // 0x17534c: 0x2c830008  sltiu       $v1, $a0, 0x8
    ctx->pc = 0x17534cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_175350:
    // 0x175350: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_175354:
    if (ctx->pc == 0x175354u) {
        ctx->pc = 0x175354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175350u;
        // 0x175354: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x175358u;
        goto label_175358;
    }
    ctx->pc = 0x175350u;
    {
        const bool branch_taken_0x175350 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x175354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175350u;
        // 0x175354: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175350) {
            ctx->pc = 0x175368u;
            goto label_175368;
        }
    }
    ctx->pc = 0x175358u;
label_175358:
    // 0x175358: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x175358u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_17535c:
    // 0x17535c: 0x10000006  b           . + 4 + (0x6 << 2)
label_175360:
    if (ctx->pc == 0x175360u) {
        ctx->pc = 0x175360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17535Cu;
        // 0x175360: 0x2484e988  addiu       $a0, $a0, -0x1678 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961544));
        ctx->in_delay_slot = false;
        ctx->pc = 0x175364u;
        goto label_175364;
    }
    ctx->pc = 0x17535Cu;
    {
        const bool branch_taken_0x17535c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x175360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17535Cu;
        // 0x175360: 0x2484e988  addiu       $a0, $a0, -0x1678 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961544));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17535c) {
            ctx->pc = 0x175378u;
            goto label_175378;
        }
    }
    ctx->pc = 0x175364u;
label_175364:
    // 0x175364: 0x0  nop
    ctx->pc = 0x175364u;
    // NOP
label_175368:
    // 0x175368: 0x54600007  bnel        $v1, $zero, . + 4 + (0x7 << 2)
label_17536c:
    if (ctx->pc == 0x17536Cu) {
        ctx->pc = 0x17536Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175368u;
        // 0x17536c: 0x410c0  sll         $v0, $a0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x175370u;
        goto label_175370;
    }
    ctx->pc = 0x175368u;
    {
        const bool branch_taken_0x175368 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x175368) {
            ctx->pc = 0x17536Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x175368u;
            // 0x17536c: 0x410c0  sll         $v0, $a0, 3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x175388u;
            goto label_175388;
        }
    }
    ctx->pc = 0x175370u;
label_175370:
    // 0x175370: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x175370u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_175374:
    // 0x175374: 0x2484e9b0  addiu       $a0, $a0, -0x1650
    ctx->pc = 0x175374u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961584));
label_175378:
    // 0x175378: 0xc05d2da  jal         func_174B68
label_17537c:
    if (ctx->pc == 0x17537Cu) {
        ctx->pc = 0x175380u;
        goto label_175380;
    }
    ctx->pc = 0x175378u;
    SET_GPR_U32(ctx, 31, 0x175380u);
    ctx->pc = 0x174B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174B68u, 0x175378u, 0x175380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175380u;
label_175380:
    // 0x175380: 0x10000011  b           . + 4 + (0x11 << 2)
label_175384:
    if (ctx->pc == 0x175384u) {
        ctx->pc = 0x175384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175380u;
        // 0x175384: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x175388u;
        goto label_175388;
    }
    ctx->pc = 0x175380u;
    {
        const bool branch_taken_0x175380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x175384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175380u;
        // 0x175384: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175380) {
            ctx->pc = 0x1753C8u;
            goto label_1753c8;
        }
    }
    ctx->pc = 0x175388u;
label_175388:
    // 0x175388: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x175388u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
label_17538c:
    // 0x17538c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x17538cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_175390:
    // 0x175390: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x175390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_175394:
    // 0x175394: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x175394u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_175398:
    // 0x175398: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x175398u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_17539c:
    // 0x17539c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17539cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1753a0:
    // 0x1753a0: 0x3c01004f  lui         $at, 0x4F
    ctx->pc = 0x1753a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)79 << 16));
label_1753a4:
    // 0x1753a4: 0x242107a0  addiu       $at, $at, 0x7A0
    ctx->pc = 0x1753a4u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 1), 1952));
label_1753a8:
    // 0x1753a8: 0x221021  addu        $v0, $at, $v0
    ctx->pc = 0x1753a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 1), GPR_U32(ctx, 2)));
label_1753ac:
    // 0x1753ac: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1753acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1753b0:
    // 0x1753b0: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
label_1753b4:
    if (ctx->pc == 0x1753B4u) {
        ctx->pc = 0x1753B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1753B0u;
        // 0x1753b4: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1753B8u;
        goto label_1753b8;
    }
    ctx->pc = 0x1753B0u;
    {
        const bool branch_taken_0x1753b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1753b0) {
            ctx->pc = 0x1753B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1753B0u;
            // 0x1753b4: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1753C8u;
            goto label_1753c8;
        }
    }
    ctx->pc = 0x1753B8u;
label_1753b8:
    // 0x1753b8: 0x60f809  jalr        $v1
label_1753bc:
    if (ctx->pc == 0x1753BCu) {
        ctx->pc = 0x1753BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1753B8u;
        // 0x1753bc: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1753C0u;
        goto label_1753c0;
    }
    ctx->pc = 0x1753B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1753C0u);
        ctx->pc = 0x1753BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1753B8u;
        // 0x1753bc: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1753B8u, 0x1753C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1753C0u;
label_1753c0:
    // 0x1753c0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1753c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1753c4:
    // 0x1753c4: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x1753c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1753c8:
    // 0x1753c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1753c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1753cc:
    // 0x1753cc: 0x3e00008  jr          $ra
label_1753d0:
    if (ctx->pc == 0x1753D0u) {
        ctx->pc = 0x1753D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1753CCu;
        // 0x1753d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1753D4u;
        goto label_1753d4;
    }
    ctx->pc = 0x1753CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1753D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1753CCu;
        // 0x1753d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1753CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1753D4u;
label_1753d4:
    // 0x1753d4: 0x0  nop
    ctx->pc = 0x1753d4u;
    // NOP
    ctx->pc = 0x1753d8u;
}

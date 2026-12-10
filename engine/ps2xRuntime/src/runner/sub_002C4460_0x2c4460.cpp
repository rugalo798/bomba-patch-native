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

// Function: sub_002C4460
// Address: 0x2c4460 - 0x2c4720
void sub_002C4460_0x2c4460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C4460_0x2c4460");
#endif

    switch (ctx->pc) {
        case 0x2c4460u: goto label_2c4460;
        case 0x2c4464u: goto label_2c4464;
        case 0x2c4468u: goto label_2c4468;
        case 0x2c446cu: goto label_2c446c;
        case 0x2c4470u: goto label_2c4470;
        case 0x2c4474u: goto label_2c4474;
        case 0x2c4478u: goto label_2c4478;
        case 0x2c447cu: goto label_2c447c;
        case 0x2c4480u: goto label_2c4480;
        case 0x2c4484u: goto label_2c4484;
        case 0x2c4488u: goto label_2c4488;
        case 0x2c448cu: goto label_2c448c;
        case 0x2c4490u: goto label_2c4490;
        case 0x2c4494u: goto label_2c4494;
        case 0x2c4498u: goto label_2c4498;
        case 0x2c449cu: goto label_2c449c;
        case 0x2c44a0u: goto label_2c44a0;
        case 0x2c44a4u: goto label_2c44a4;
        case 0x2c44a8u: goto label_2c44a8;
        case 0x2c44acu: goto label_2c44ac;
        case 0x2c44b0u: goto label_2c44b0;
        case 0x2c44b4u: goto label_2c44b4;
        case 0x2c44b8u: goto label_2c44b8;
        case 0x2c44bcu: goto label_2c44bc;
        case 0x2c44c0u: goto label_2c44c0;
        case 0x2c44c4u: goto label_2c44c4;
        case 0x2c44c8u: goto label_2c44c8;
        case 0x2c44ccu: goto label_2c44cc;
        case 0x2c44d0u: goto label_2c44d0;
        case 0x2c44d4u: goto label_2c44d4;
        case 0x2c44d8u: goto label_2c44d8;
        case 0x2c44dcu: goto label_2c44dc;
        case 0x2c44e0u: goto label_2c44e0;
        case 0x2c44e4u: goto label_2c44e4;
        case 0x2c44e8u: goto label_2c44e8;
        case 0x2c44ecu: goto label_2c44ec;
        case 0x2c44f0u: goto label_2c44f0;
        case 0x2c44f4u: goto label_2c44f4;
        case 0x2c44f8u: goto label_2c44f8;
        case 0x2c44fcu: goto label_2c44fc;
        case 0x2c4500u: goto label_2c4500;
        case 0x2c4504u: goto label_2c4504;
        case 0x2c4508u: goto label_2c4508;
        case 0x2c450cu: goto label_2c450c;
        case 0x2c4510u: goto label_2c4510;
        case 0x2c4514u: goto label_2c4514;
        case 0x2c4518u: goto label_2c4518;
        case 0x2c451cu: goto label_2c451c;
        case 0x2c4520u: goto label_2c4520;
        case 0x2c4524u: goto label_2c4524;
        case 0x2c4528u: goto label_2c4528;
        case 0x2c452cu: goto label_2c452c;
        case 0x2c4530u: goto label_2c4530;
        case 0x2c4534u: goto label_2c4534;
        case 0x2c4538u: goto label_2c4538;
        case 0x2c453cu: goto label_2c453c;
        case 0x2c4540u: goto label_2c4540;
        case 0x2c4544u: goto label_2c4544;
        case 0x2c4548u: goto label_2c4548;
        case 0x2c454cu: goto label_2c454c;
        case 0x2c4550u: goto label_2c4550;
        case 0x2c4554u: goto label_2c4554;
        case 0x2c4558u: goto label_2c4558;
        case 0x2c455cu: goto label_2c455c;
        case 0x2c4560u: goto label_2c4560;
        case 0x2c4564u: goto label_2c4564;
        case 0x2c4568u: goto label_2c4568;
        case 0x2c456cu: goto label_2c456c;
        case 0x2c4570u: goto label_2c4570;
        case 0x2c4574u: goto label_2c4574;
        case 0x2c4578u: goto label_2c4578;
        case 0x2c457cu: goto label_2c457c;
        case 0x2c4580u: goto label_2c4580;
        case 0x2c4584u: goto label_2c4584;
        case 0x2c4588u: goto label_2c4588;
        case 0x2c458cu: goto label_2c458c;
        case 0x2c4590u: goto label_2c4590;
        case 0x2c4594u: goto label_2c4594;
        case 0x2c4598u: goto label_2c4598;
        case 0x2c459cu: goto label_2c459c;
        case 0x2c45a0u: goto label_2c45a0;
        case 0x2c45a4u: goto label_2c45a4;
        case 0x2c45a8u: goto label_2c45a8;
        case 0x2c45acu: goto label_2c45ac;
        case 0x2c45b0u: goto label_2c45b0;
        case 0x2c45b4u: goto label_2c45b4;
        case 0x2c45b8u: goto label_2c45b8;
        case 0x2c45bcu: goto label_2c45bc;
        case 0x2c45c0u: goto label_2c45c0;
        case 0x2c45c4u: goto label_2c45c4;
        case 0x2c45c8u: goto label_2c45c8;
        case 0x2c45ccu: goto label_2c45cc;
        case 0x2c45d0u: goto label_2c45d0;
        case 0x2c45d4u: goto label_2c45d4;
        case 0x2c45d8u: goto label_2c45d8;
        case 0x2c45dcu: goto label_2c45dc;
        case 0x2c45e0u: goto label_2c45e0;
        case 0x2c45e4u: goto label_2c45e4;
        case 0x2c45e8u: goto label_2c45e8;
        case 0x2c45ecu: goto label_2c45ec;
        case 0x2c45f0u: goto label_2c45f0;
        case 0x2c45f4u: goto label_2c45f4;
        case 0x2c45f8u: goto label_2c45f8;
        case 0x2c45fcu: goto label_2c45fc;
        case 0x2c4600u: goto label_2c4600;
        case 0x2c4604u: goto label_2c4604;
        case 0x2c4608u: goto label_2c4608;
        case 0x2c460cu: goto label_2c460c;
        case 0x2c4610u: goto label_2c4610;
        case 0x2c4614u: goto label_2c4614;
        case 0x2c4618u: goto label_2c4618;
        case 0x2c461cu: goto label_2c461c;
        case 0x2c4620u: goto label_2c4620;
        case 0x2c4624u: goto label_2c4624;
        case 0x2c4628u: goto label_2c4628;
        case 0x2c462cu: goto label_2c462c;
        case 0x2c4630u: goto label_2c4630;
        case 0x2c4634u: goto label_2c4634;
        case 0x2c4638u: goto label_2c4638;
        case 0x2c463cu: goto label_2c463c;
        case 0x2c4640u: goto label_2c4640;
        case 0x2c4644u: goto label_2c4644;
        case 0x2c4648u: goto label_2c4648;
        case 0x2c464cu: goto label_2c464c;
        case 0x2c4650u: goto label_2c4650;
        case 0x2c4654u: goto label_2c4654;
        case 0x2c4658u: goto label_2c4658;
        case 0x2c465cu: goto label_2c465c;
        case 0x2c4660u: goto label_2c4660;
        case 0x2c4664u: goto label_2c4664;
        case 0x2c4668u: goto label_2c4668;
        case 0x2c466cu: goto label_2c466c;
        case 0x2c4670u: goto label_2c4670;
        case 0x2c4674u: goto label_2c4674;
        case 0x2c4678u: goto label_2c4678;
        case 0x2c467cu: goto label_2c467c;
        case 0x2c4680u: goto label_2c4680;
        case 0x2c4684u: goto label_2c4684;
        case 0x2c4688u: goto label_2c4688;
        case 0x2c468cu: goto label_2c468c;
        case 0x2c4690u: goto label_2c4690;
        case 0x2c4694u: goto label_2c4694;
        case 0x2c4698u: goto label_2c4698;
        case 0x2c469cu: goto label_2c469c;
        case 0x2c46a0u: goto label_2c46a0;
        case 0x2c46a4u: goto label_2c46a4;
        case 0x2c46a8u: goto label_2c46a8;
        case 0x2c46acu: goto label_2c46ac;
        case 0x2c46b0u: goto label_2c46b0;
        case 0x2c46b4u: goto label_2c46b4;
        case 0x2c46b8u: goto label_2c46b8;
        case 0x2c46bcu: goto label_2c46bc;
        case 0x2c46c0u: goto label_2c46c0;
        case 0x2c46c4u: goto label_2c46c4;
        case 0x2c46c8u: goto label_2c46c8;
        case 0x2c46ccu: goto label_2c46cc;
        case 0x2c46d0u: goto label_2c46d0;
        case 0x2c46d4u: goto label_2c46d4;
        case 0x2c46d8u: goto label_2c46d8;
        case 0x2c46dcu: goto label_2c46dc;
        case 0x2c46e0u: goto label_2c46e0;
        case 0x2c46e4u: goto label_2c46e4;
        case 0x2c46e8u: goto label_2c46e8;
        case 0x2c46ecu: goto label_2c46ec;
        case 0x2c46f0u: goto label_2c46f0;
        case 0x2c46f4u: goto label_2c46f4;
        case 0x2c46f8u: goto label_2c46f8;
        case 0x2c46fcu: goto label_2c46fc;
        case 0x2c4700u: goto label_2c4700;
        case 0x2c4704u: goto label_2c4704;
        case 0x2c4708u: goto label_2c4708;
        case 0x2c470cu: goto label_2c470c;
        case 0x2c4710u: goto label_2c4710;
        case 0x2c4714u: goto label_2c4714;
        case 0x2c4718u: goto label_2c4718;
        case 0x2c471cu: goto label_2c471c;
        default: break;
    }

    ctx->pc = 0x2c4460u;

label_2c4460:
    // 0x2c4460: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c4460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2c4464:
    // 0x2c4464: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x2c4464u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
label_2c4468:
    // 0x2c4468: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c4468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2c446c:
    // 0x2c446c: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x2c446cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
label_2c4470:
    // 0x2c4470: 0x906536fc  lbu         $a1, 0x36FC($v1)
    ctx->pc = 0x2c4470u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 14076)));
label_2c4474:
    // 0x2c4474: 0x248436ff  addiu       $a0, $a0, 0x36FF
    ctx->pc = 0x2c4474u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14079));
label_2c4478:
    // 0x2c4478: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2c4478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_2c447c:
    // 0x2c447c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x2c447cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2c4480:
    // 0x2c4480: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x2c4480u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_2c4484:
    // 0x2c4484: 0x1083001c  beq         $a0, $v1, . + 4 + (0x1C << 2)
label_2c4488:
    if (ctx->pc == 0x2C4488u) {
        ctx->pc = 0x2C448Cu;
        goto label_2c448c;
    }
    ctx->pc = 0x2C4484u;
    {
        const bool branch_taken_0x2c4484 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c4484) {
            ctx->pc = 0x2C44F8u;
            goto label_2c44f8;
        }
    }
    ctx->pc = 0x2C448Cu;
label_2c448c:
    // 0x2c448c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2c448cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_2c4490:
    // 0x2c4490: 0x10830019  beq         $a0, $v1, . + 4 + (0x19 << 2)
label_2c4494:
    if (ctx->pc == 0x2C4494u) {
        ctx->pc = 0x2C4498u;
        goto label_2c4498;
    }
    ctx->pc = 0x2C4490u;
    {
        const bool branch_taken_0x2c4490 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c4490) {
            ctx->pc = 0x2C44F8u;
            goto label_2c44f8;
        }
    }
    ctx->pc = 0x2C4498u;
label_2c4498:
    // 0x2c4498: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2c4498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2c449c:
    // 0x2c449c: 0x10830016  beq         $a0, $v1, . + 4 + (0x16 << 2)
label_2c44a0:
    if (ctx->pc == 0x2C44A0u) {
        ctx->pc = 0x2C44A4u;
        goto label_2c44a4;
    }
    ctx->pc = 0x2C449Cu;
    {
        const bool branch_taken_0x2c449c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c449c) {
            ctx->pc = 0x2C44F8u;
            goto label_2c44f8;
        }
    }
    ctx->pc = 0x2C44A4u;
label_2c44a4:
    // 0x2c44a4: 0x8f838218  lw          $v1, -0x7DE8($gp)
    ctx->pc = 0x2c44a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
label_2c44a8:
    // 0x2c44a8: 0xac600058  sw          $zero, 0x58($v1)
    ctx->pc = 0x2c44a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 88), GPR_U32(ctx, 0));
label_2c44ac:
    // 0x2c44ac: 0x8f838218  lw          $v1, -0x7DE8($gp)
    ctx->pc = 0x2c44acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
label_2c44b0:
    // 0x2c44b0: 0x8c640034  lw          $a0, 0x34($v1)
    ctx->pc = 0x2c44b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_2c44b4:
    // 0x2c44b4: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
label_2c44b8:
    if (ctx->pc == 0x2C44B8u) {
        ctx->pc = 0x2C44B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C44B4u;
        // 0x2c44b8: 0x24650034  addiu       $a1, $v1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 52));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C44BCu;
        goto label_2c44bc;
    }
    ctx->pc = 0x2C44B4u;
    {
        const bool branch_taken_0x2c44b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C44B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C44B4u;
        // 0x2c44b8: 0x24650034  addiu       $a1, $v1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c44b4) {
            ctx->pc = 0x2C44D0u;
            goto label_2c44d0;
        }
    }
    ctx->pc = 0x2C44BCu;
label_2c44bc:
    // 0x2c44bc: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x2c44bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
label_2c44c0:
    // 0x2c44c0: 0x24634460  addiu       $v1, $v1, 0x4460
    ctx->pc = 0x2c44c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17504));
label_2c44c4:
    // 0x2c44c4: 0x14640002  bne         $v1, $a0, . + 4 + (0x2 << 2)
label_2c44c8:
    if (ctx->pc == 0x2C44C8u) {
        ctx->pc = 0x2C44CCu;
        goto label_2c44cc;
    }
    ctx->pc = 0x2C44C4u;
    {
        const bool branch_taken_0x2c44c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x2c44c4) {
            ctx->pc = 0x2C44D0u;
            goto label_2c44d0;
        }
    }
    ctx->pc = 0x2C44CCu;
label_2c44cc:
    // 0x2c44cc: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x2c44ccu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
label_2c44d0:
    // 0x2c44d0: 0x8f838218  lw          $v1, -0x7DE8($gp)
    ctx->pc = 0x2c44d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
label_2c44d4:
    // 0x2c44d4: 0x24640034  addiu       $a0, $v1, 0x34
    ctx->pc = 0x2c44d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 52));
label_2c44d8:
    // 0x2c44d8: 0x8c630034  lw          $v1, 0x34($v1)
    ctx->pc = 0x2c44d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_2c44dc:
    // 0x2c44dc: 0x14600038  bnez        $v1, . + 4 + (0x38 << 2)
label_2c44e0:
    if (ctx->pc == 0x2C44E0u) {
        ctx->pc = 0x2C44E4u;
        goto label_2c44e4;
    }
    ctx->pc = 0x2C44DCu;
    {
        const bool branch_taken_0x2c44dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c44dc) {
            ctx->pc = 0x2C45C0u;
            goto label_2c45c0;
        }
    }
    ctx->pc = 0x2C44E4u;
label_2c44e4:
    // 0x2c44e4: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x2c44e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
label_2c44e8:
    // 0x2c44e8: 0x24634340  addiu       $v1, $v1, 0x4340
    ctx->pc = 0x2c44e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17216));
label_2c44ec:
    // 0x2c44ec: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x2c44ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_2c44f0:
    // 0x2c44f0: 0x10000034  b           . + 4 + (0x34 << 2)
label_2c44f4:
    if (ctx->pc == 0x2C44F4u) {
        ctx->pc = 0x2C44F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C44F0u;
        // 0x2c44f4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C44F8u;
        goto label_2c44f8;
    }
    ctx->pc = 0x2C44F0u;
    {
        const bool branch_taken_0x2c44f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C44F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C44F0u;
        // 0x2c44f4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c44f0) {
            ctx->pc = 0x2C45C4u;
            goto label_2c45c4;
        }
    }
    ctx->pc = 0x2C44F8u;
label_2c44f8:
    // 0x2c44f8: 0xc238ce8  jal         func_8E33A0
label_2c44fc:
    if (ctx->pc == 0x2C44FCu) {
        ctx->pc = 0x2C4500u;
        goto label_2c4500;
    }
    ctx->pc = 0x2C44F8u;
    SET_GPR_U32(ctx, 31, 0x2C4500u);
    ctx->pc = 0x8E33A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8E33A0u, 0x2C44F8u, 0x2C4500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4500u;
label_2c4500:
    // 0x2c4500: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
label_2c4504:
    if (ctx->pc == 0x2C4504u) {
        ctx->pc = 0x2C4508u;
        goto label_2c4508;
    }
    ctx->pc = 0x2C4500u;
    {
        const bool branch_taken_0x2c4500 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c4500) {
            ctx->pc = 0x2C45C0u;
            goto label_2c45c0;
        }
    }
    ctx->pc = 0x2C4508u;
label_2c4508:
    // 0x2c4508: 0x8f858218  lw          $a1, -0x7DE8($gp)
    ctx->pc = 0x2c4508u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
label_2c450c:
    // 0x2c450c: 0x24030078  addiu       $v1, $zero, 0x78
    ctx->pc = 0x2c450cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
label_2c4510:
    // 0x2c4510: 0x8ca40058  lw          $a0, 0x58($a1)
    ctx->pc = 0x2c4510u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 88)));
label_2c4514:
    // 0x2c4514: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2c4514u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2c4518:
    // 0x2c4518: 0xaca40058  sw          $a0, 0x58($a1)
    ctx->pc = 0x2c4518u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 88), GPR_U32(ctx, 4));
label_2c451c:
    // 0x2c451c: 0x8f868218  lw          $a2, -0x7DE8($gp)
    ctx->pc = 0x2c451cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
label_2c4520:
    // 0x2c4520: 0x8cc40058  lw          $a0, 0x58($a2)
    ctx->pc = 0x2c4520u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 88)));
label_2c4524:
    // 0x2c4524: 0x14830026  bne         $a0, $v1, . + 4 + (0x26 << 2)
label_2c4528:
    if (ctx->pc == 0x2C4528u) {
        ctx->pc = 0x2C452Cu;
        goto label_2c452c;
    }
    ctx->pc = 0x2C4524u;
    {
        const bool branch_taken_0x2c4524 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2c4524) {
            ctx->pc = 0x2C45C0u;
            goto label_2c45c0;
        }
    }
    ctx->pc = 0x2C452Cu;
label_2c452c:
    // 0x2c452c: 0x8cc40034  lw          $a0, 0x34($a2)
    ctx->pc = 0x2c452cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 52)));
label_2c4530:
    // 0x2c4530: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
label_2c4534:
    if (ctx->pc == 0x2C4534u) {
        ctx->pc = 0x2C4534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4530u;
        // 0x2c4534: 0x24c50034  addiu       $a1, $a2, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 52));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C4538u;
        goto label_2c4538;
    }
    ctx->pc = 0x2C4530u;
    {
        const bool branch_taken_0x2c4530 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4530u;
        // 0x2c4534: 0x24c50034  addiu       $a1, $a2, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4530) {
            ctx->pc = 0x2C454Cu;
            goto label_2c454c;
        }
    }
    ctx->pc = 0x2C4538u;
label_2c4538:
    // 0x2c4538: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x2c4538u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
label_2c453c:
    // 0x2c453c: 0x24634460  addiu       $v1, $v1, 0x4460
    ctx->pc = 0x2c453cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17504));
label_2c4540:
    // 0x2c4540: 0x14640002  bne         $v1, $a0, . + 4 + (0x2 << 2)
label_2c4544:
    if (ctx->pc == 0x2C4544u) {
        ctx->pc = 0x2C4548u;
        goto label_2c4548;
    }
    ctx->pc = 0x2C4540u;
    {
        const bool branch_taken_0x2c4540 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x2c4540) {
            ctx->pc = 0x2C454Cu;
            goto label_2c454c;
        }
    }
    ctx->pc = 0x2C4548u;
label_2c4548:
    // 0x2c4548: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x2c4548u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
label_2c454c:
    // 0x2c454c: 0x8f838218  lw          $v1, -0x7DE8($gp)
    ctx->pc = 0x2c454cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
label_2c4550:
    // 0x2c4550: 0x24640034  addiu       $a0, $v1, 0x34
    ctx->pc = 0x2c4550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 52));
label_2c4554:
    // 0x2c4554: 0x8c630034  lw          $v1, 0x34($v1)
    ctx->pc = 0x2c4554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_2c4558:
    // 0x2c4558: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_2c455c:
    if (ctx->pc == 0x2C455Cu) {
        ctx->pc = 0x2C4560u;
        goto label_2c4560;
    }
    ctx->pc = 0x2C4558u;
    {
        const bool branch_taken_0x2c4558 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c4558) {
            ctx->pc = 0x2C457Cu;
            goto label_2c457c;
        }
    }
    ctx->pc = 0x2C4560u;
label_2c4560:
    // 0x2c4560: 0x8f838218  lw          $v1, -0x7DE8($gp)
    ctx->pc = 0x2c4560u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
label_2c4564:
    // 0x2c4564: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x2c4564u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
label_2c4568:
    // 0x2c4568: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
label_2c456c:
    if (ctx->pc == 0x2C456Cu) {
        ctx->pc = 0x2C4570u;
        goto label_2c4570;
    }
    ctx->pc = 0x2C4568u;
    {
        const bool branch_taken_0x2c4568 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c4568) {
            ctx->pc = 0x2C458Cu;
            goto label_2c458c;
        }
    }
    ctx->pc = 0x2C4570u;
label_2c4570:
    // 0x2c4570: 0x8f838218  lw          $v1, -0x7DE8($gp)
    ctx->pc = 0x2c4570u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
label_2c4574:
    // 0x2c4574: 0x1000ffde  b           . + 4 + (-0x22 << 2)
label_2c4578:
    if (ctx->pc == 0x2C4578u) {
        ctx->pc = 0x2C4578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4574u;
        // 0x2c4578: 0xac600058  sw          $zero, 0x58($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 88), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C457Cu;
        goto label_2c457c;
    }
    ctx->pc = 0x2C4574u;
    {
        const bool branch_taken_0x2c4574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4574u;
        // 0x2c4578: 0xac600058  sw          $zero, 0x58($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 88), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4574) {
            ctx->pc = 0x2C44F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c44f0;
        }
    }
    ctx->pc = 0x2C457Cu;
label_2c457c:
    // 0x2c457c: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x2c457cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
label_2c4580:
    // 0x2c4580: 0x24634340  addiu       $v1, $v1, 0x4340
    ctx->pc = 0x2c4580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17216));
label_2c4584:
    // 0x2c4584: 0x1000fff6  b           . + 4 + (-0xA << 2)
label_2c4588:
    if (ctx->pc == 0x2C4588u) {
        ctx->pc = 0x2C4588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4584u;
        // 0x2c4588: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C458Cu;
        goto label_2c458c;
    }
    ctx->pc = 0x2C4584u;
    {
        const bool branch_taken_0x2c4584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4584u;
        // 0x2c4588: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4584) {
            ctx->pc = 0x2C4560u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c4560;
        }
    }
    ctx->pc = 0x2C458Cu;
label_2c458c:
    // 0x2c458c: 0xc0534c8  jal         func_14D320
label_2c4590:
    if (ctx->pc == 0x2C4590u) {
        ctx->pc = 0x2C4590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C458Cu;
        // 0x2c4590: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C4594u;
        goto label_2c4594;
    }
    ctx->pc = 0x2C458Cu;
    SET_GPR_U32(ctx, 31, 0x2C4594u);
    ctx->pc = 0x2C4590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C458Cu;
    // 0x2c4590: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x2C458Cu, 0x2C4594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4594u;
label_2c4594:
    // 0x2c4594: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2c4594u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2c4598:
    // 0x2c4598: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2c4598u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2c459c:
    // 0x2c459c: 0x8f828218  lw          $v0, -0x7DE8($gp)
    ctx->pc = 0x2c459cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
label_2c45a0:
    // 0x2c45a0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2c45a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2c45a4:
    // 0x2c45a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c45a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c45a8:
    // 0x2c45a8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2c45a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2c45ac:
    // 0x2c45ac: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x2c45acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_2c45b0:
    // 0x2c45b0: 0xc0b051c  jal         func_2C1470
label_2c45b4:
    if (ctx->pc == 0x2C45B4u) {
        ctx->pc = 0x2C45B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C45B0u;
        // 0x2c45b4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C45B8u;
        goto label_2c45b8;
    }
    ctx->pc = 0x2C45B0u;
    SET_GPR_U32(ctx, 31, 0x2C45B8u);
    ctx->pc = 0x2C45B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C45B0u;
    // 0x2c45b4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C1470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1470u, 0x2C45B0u, 0x2C45B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C45B8u;
label_2c45b8:
    // 0x2c45b8: 0x1000ffee  b           . + 4 + (-0x12 << 2)
label_2c45bc:
    if (ctx->pc == 0x2C45BCu) {
        ctx->pc = 0x2C45BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C45B8u;
        // 0x2c45bc: 0x8f838218  lw          $v1, -0x7DE8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C45C0u;
        goto label_2c45c0;
    }
    ctx->pc = 0x2C45B8u;
    {
        const bool branch_taken_0x2c45b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C45BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C45B8u;
        // 0x2c45bc: 0x8f838218  lw          $v1, -0x7DE8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c45b8) {
            ctx->pc = 0x2C4574u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c4574;
        }
    }
    ctx->pc = 0x2C45C0u;
label_2c45c0:
    // 0x2c45c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c45c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2c45c4:
    // 0x2c45c4: 0x3e00008  jr          $ra
label_2c45c8:
    if (ctx->pc == 0x2C45C8u) {
        ctx->pc = 0x2C45C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C45C4u;
        // 0x2c45c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C45CCu;
        goto label_2c45cc;
    }
    ctx->pc = 0x2C45C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C45C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C45C4u;
        // 0x2c45c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C45C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C45CCu;
label_2c45cc:
    // 0x2c45cc: 0x0  nop
    ctx->pc = 0x2c45ccu;
    // NOP
label_2c45d0:
    // 0x2c45d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c45d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2c45d4:
    // 0x2c45d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c45d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2c45d8:
    // 0x2c45d8: 0xc0b0514  jal         func_2C1450
label_2c45dc:
    if (ctx->pc == 0x2C45DCu) {
        ctx->pc = 0x2C45DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C45D8u;
        // 0x2c45dc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C45E0u;
        goto label_2c45e0;
    }
    ctx->pc = 0x2C45D8u;
    SET_GPR_U32(ctx, 31, 0x2C45E0u);
    ctx->pc = 0x2C45DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C45D8u;
    // 0x2c45dc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C1450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1450u, 0x2C45D8u, 0x2C45E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C45E0u;
label_2c45e0:
    // 0x2c45e0: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
label_2c45e4:
    if (ctx->pc == 0x2C45E4u) {
        ctx->pc = 0x2C45E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C45E0u;
        // 0x2c45e4: 0x8f838218  lw          $v1, -0x7DE8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C45E8u;
        goto label_2c45e8;
    }
    ctx->pc = 0x2C45E0u;
    {
        const bool branch_taken_0x2c45e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c45e0) {
            ctx->pc = 0x2C45E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C45E0u;
            // 0x2c45e4: 0x8f838218  lw          $v1, -0x7DE8($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C45F0u;
            goto label_2c45f0;
        }
    }
    ctx->pc = 0x2C45E8u;
label_2c45e8:
    // 0x2c45e8: 0x10000006  b           . + 4 + (0x6 << 2)
label_2c45ec:
    if (ctx->pc == 0x2C45ECu) {
        ctx->pc = 0x2C45ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C45E8u;
        // 0x2c45ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C45F0u;
        goto label_2c45f0;
    }
    ctx->pc = 0x2C45E8u;
    {
        const bool branch_taken_0x2c45e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C45ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C45E8u;
        // 0x2c45ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c45e8) {
            ctx->pc = 0x2C4604u;
            goto label_2c4604;
        }
    }
    ctx->pc = 0x2C45F0u;
label_2c45f0:
    // 0x2c45f0: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x2c45f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
label_2c45f4:
    // 0x2c45f4: 0x34440107  ori         $a0, $v0, 0x107
    ctx->pc = 0x2c45f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)263);
label_2c45f8:
    // 0x2c45f8: 0xc098fac  jal         func_263EB0
label_2c45fc:
    if (ctx->pc == 0x2C45FCu) {
        ctx->pc = 0x2C45FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C45F8u;
        // 0x2c45fc: 0xac600058  sw          $zero, 0x58($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 88), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C4600u;
        goto label_2c4600;
    }
    ctx->pc = 0x2C45F8u;
    SET_GPR_U32(ctx, 31, 0x2C4600u);
    ctx->pc = 0x2C45FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C45F8u;
    // 0x2c45fc: 0xac600058  sw          $zero, 0x58($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 88), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x2C45F8u, 0x2C4600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4600u;
label_2c4600:
    // 0x2c4600: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c4600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2c4604:
    // 0x2c4604: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c4604u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2c4608:
    // 0x2c4608: 0x3e00008  jr          $ra
label_2c460c:
    if (ctx->pc == 0x2C460Cu) {
        ctx->pc = 0x2C460Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4608u;
        // 0x2c460c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C4610u;
        goto label_2c4610;
    }
    ctx->pc = 0x2C4608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C460Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4608u;
        // 0x2c460c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C4608u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C4610u;
label_2c4610:
    // 0x2c4610: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c4610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2c4614:
    // 0x2c4614: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2c4614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2c4618:
    // 0x2c4618: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c4618u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2c461c:
    // 0x2c461c: 0x8f858218  lw          $a1, -0x7DE8($gp)
    ctx->pc = 0x2c461cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
label_2c4620:
    // 0x2c4620: 0x90a40002  lbu         $a0, 0x2($a1)
    ctx->pc = 0x2c4620u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
label_2c4624:
    // 0x2c4624: 0x10830017  beq         $a0, $v1, . + 4 + (0x17 << 2)
label_2c4628:
    if (ctx->pc == 0x2C4628u) {
        ctx->pc = 0x2C462Cu;
        goto label_2c462c;
    }
    ctx->pc = 0x2C4624u;
    {
        const bool branch_taken_0x2c4624 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c4624) {
            ctx->pc = 0x2C4684u;
            goto label_2c4684;
        }
    }
    ctx->pc = 0x2C462Cu;
label_2c462c:
    // 0x2c462c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_2c4630:
    if (ctx->pc == 0x2C4630u) {
        ctx->pc = 0x2C4634u;
        goto label_2c4634;
    }
    ctx->pc = 0x2C462Cu;
    {
        const bool branch_taken_0x2c462c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c462c) {
            ctx->pc = 0x2C463Cu;
            goto label_2c463c;
        }
    }
    ctx->pc = 0x2C4634u;
label_2c4634:
    // 0x2c4634: 0x10000030  b           . + 4 + (0x30 << 2)
label_2c4638:
    if (ctx->pc == 0x2C4638u) {
        ctx->pc = 0x2C463Cu;
        goto label_2c463c;
    }
    ctx->pc = 0x2C4634u;
    {
        const bool branch_taken_0x2c4634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c4634) {
            ctx->pc = 0x2C46F8u;
            goto label_2c46f8;
        }
    }
    ctx->pc = 0x2C463Cu;
label_2c463c:
    // 0x2c463c: 0x8ca30034  lw          $v1, 0x34($a1)
    ctx->pc = 0x2c463cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_2c4640:
    // 0x2c4640: 0x1060002f  beqz        $v1, . + 4 + (0x2F << 2)
label_2c4644:
    if (ctx->pc == 0x2C4644u) {
        ctx->pc = 0x2C4644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4640u;
        // 0x2c4644: 0x24a40034  addiu       $a0, $a1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 52));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C4648u;
        goto label_2c4648;
    }
    ctx->pc = 0x2C4640u;
    {
        const bool branch_taken_0x2c4640 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4640u;
        // 0x2c4644: 0x24a40034  addiu       $a0, $a1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4640) {
            ctx->pc = 0x2C4700u;
            goto label_2c4700;
        }
    }
    ctx->pc = 0x2C4648u;
label_2c4648:
    // 0x2c4648: 0x8f838218  lw          $v1, -0x7DE8($gp)
    ctx->pc = 0x2c4648u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
label_2c464c:
    // 0x2c464c: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x2c464cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
label_2c4650:
    // 0x2c4650: 0x24844010  addiu       $a0, $a0, 0x4010
    ctx->pc = 0x2c4650u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16400));
label_2c4654:
    // 0x2c4654: 0xac640040  sw          $a0, 0x40($v1)
    ctx->pc = 0x2c4654u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 64), GPR_U32(ctx, 4));
label_2c4658:
    // 0x2c4658: 0x8f838218  lw          $v1, -0x7DE8($gp)
    ctx->pc = 0x2c4658u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
label_2c465c:
    // 0x2c465c: 0xac600044  sw          $zero, 0x44($v1)
    ctx->pc = 0x2c465cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 68), GPR_U32(ctx, 0));
label_2c4660:
    // 0x2c4660: 0x8f838218  lw          $v1, -0x7DE8($gp)
    ctx->pc = 0x2c4660u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
label_2c4664:
    // 0x2c4664: 0xac600048  sw          $zero, 0x48($v1)
    ctx->pc = 0x2c4664u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 72), GPR_U32(ctx, 0));
label_2c4668:
    // 0x2c4668: 0x8f848218  lw          $a0, -0x7DE8($gp)
    ctx->pc = 0x2c4668u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
label_2c466c:
    // 0x2c466c: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x2c466cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_2c4670:
    // 0x2c4670: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2c4670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2c4674:
    // 0x2c4674: 0xa0830002  sb          $v1, 0x2($a0)
    ctx->pc = 0x2c4674u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 3));
label_2c4678:
    // 0x2c4678: 0x8f838218  lw          $v1, -0x7DE8($gp)
    ctx->pc = 0x2c4678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
label_2c467c:
    // 0x2c467c: 0x1000001e  b           . + 4 + (0x1E << 2)
label_2c4680:
    if (ctx->pc == 0x2C4680u) {
        ctx->pc = 0x2C4680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C467Cu;
        // 0x2c4680: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C4684u;
        goto label_2c4684;
    }
    ctx->pc = 0x2C467Cu;
    {
        const bool branch_taken_0x2c467c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C467Cu;
        // 0x2c4680: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c467c) {
            ctx->pc = 0x2C46F8u;
            goto label_2c46f8;
        }
    }
    ctx->pc = 0x2C4684u;
label_2c4684:
    // 0x2c4684: 0x8ca30034  lw          $v1, 0x34($a1)
    ctx->pc = 0x2c4684u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_2c4688:
    // 0x2c4688: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_2c468c:
    if (ctx->pc == 0x2C468Cu) {
        ctx->pc = 0x2C4690u;
        goto label_2c4690;
    }
    ctx->pc = 0x2C4688u;
    {
        const bool branch_taken_0x2c4688 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c4688) {
            ctx->pc = 0x2C4698u;
            goto label_2c4698;
        }
    }
    ctx->pc = 0x2C4690u;
label_2c4690:
    // 0x2c4690: 0x60f809  jalr        $v1
label_2c4694:
    if (ctx->pc == 0x2C4694u) {
        ctx->pc = 0x2C4698u;
        goto label_2c4698;
    }
    ctx->pc = 0x2C4690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2C4698u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C4690u, 0x2C4698u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2C4698u;
label_2c4698:
    // 0x2c4698: 0x8f838218  lw          $v1, -0x7DE8($gp)
    ctx->pc = 0x2c4698u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
label_2c469c:
    // 0x2c469c: 0x8c630038  lw          $v1, 0x38($v1)
    ctx->pc = 0x2c469cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_2c46a0:
    // 0x2c46a0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_2c46a4:
    if (ctx->pc == 0x2C46A4u) {
        ctx->pc = 0x2C46A8u;
        goto label_2c46a8;
    }
    ctx->pc = 0x2C46A0u;
    {
        const bool branch_taken_0x2c46a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c46a0) {
            ctx->pc = 0x2C46B0u;
            goto label_2c46b0;
        }
    }
    ctx->pc = 0x2C46A8u;
label_2c46a8:
    // 0x2c46a8: 0x60f809  jalr        $v1
label_2c46ac:
    if (ctx->pc == 0x2C46ACu) {
        ctx->pc = 0x2C46B0u;
        goto label_2c46b0;
    }
    ctx->pc = 0x2C46A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2C46B0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C46A8u, 0x2C46B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2C46B0u;
label_2c46b0:
    // 0x2c46b0: 0x8f838218  lw          $v1, -0x7DE8($gp)
    ctx->pc = 0x2c46b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
label_2c46b4:
    // 0x2c46b4: 0x8c63003c  lw          $v1, 0x3C($v1)
    ctx->pc = 0x2c46b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_2c46b8:
    // 0x2c46b8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_2c46bc:
    if (ctx->pc == 0x2C46BCu) {
        ctx->pc = 0x2C46C0u;
        goto label_2c46c0;
    }
    ctx->pc = 0x2C46B8u;
    {
        const bool branch_taken_0x2c46b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c46b8) {
            ctx->pc = 0x2C46C8u;
            goto label_2c46c8;
        }
    }
    ctx->pc = 0x2C46C0u;
label_2c46c0:
    // 0x2c46c0: 0x60f809  jalr        $v1
label_2c46c4:
    if (ctx->pc == 0x2C46C4u) {
        ctx->pc = 0x2C46C8u;
        goto label_2c46c8;
    }
    ctx->pc = 0x2C46C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2C46C8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C46C0u, 0x2C46C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2C46C8u;
label_2c46c8:
    // 0x2c46c8: 0x8f838218  lw          $v1, -0x7DE8($gp)
    ctx->pc = 0x2c46c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
label_2c46cc:
    // 0x2c46cc: 0x8c630040  lw          $v1, 0x40($v1)
    ctx->pc = 0x2c46ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 64)));
label_2c46d0:
    // 0x2c46d0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_2c46d4:
    if (ctx->pc == 0x2C46D4u) {
        ctx->pc = 0x2C46D8u;
        goto label_2c46d8;
    }
    ctx->pc = 0x2C46D0u;
    {
        const bool branch_taken_0x2c46d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c46d0) {
            ctx->pc = 0x2C46E0u;
            goto label_2c46e0;
        }
    }
    ctx->pc = 0x2C46D8u;
label_2c46d8:
    // 0x2c46d8: 0x60f809  jalr        $v1
label_2c46dc:
    if (ctx->pc == 0x2C46DCu) {
        ctx->pc = 0x2C46E0u;
        goto label_2c46e0;
    }
    ctx->pc = 0x2C46D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2C46E0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C46D8u, 0x2C46E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2C46E0u;
label_2c46e0:
    // 0x2c46e0: 0x8f838218  lw          $v1, -0x7DE8($gp)
    ctx->pc = 0x2c46e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
label_2c46e4:
    // 0x2c46e4: 0x8c630044  lw          $v1, 0x44($v1)
    ctx->pc = 0x2c46e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_2c46e8:
    // 0x2c46e8: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
label_2c46ec:
    if (ctx->pc == 0x2C46ECu) {
        ctx->pc = 0x2C46F0u;
        goto label_2c46f0;
    }
    ctx->pc = 0x2C46E8u;
    {
        const bool branch_taken_0x2c46e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c46e8) {
            ctx->pc = 0x2C4710u;
            goto label_2c4710;
        }
    }
    ctx->pc = 0x2C46F0u;
label_2c46f0:
    // 0x2c46f0: 0x60f809  jalr        $v1
label_2c46f4:
    if (ctx->pc == 0x2C46F4u) {
        ctx->pc = 0x2C46F8u;
        goto label_2c46f8;
    }
    ctx->pc = 0x2C46F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2C46F8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C46F0u, 0x2C46F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2C46F8u;
label_2c46f8:
    // 0x2c46f8: 0x10000006  b           . + 4 + (0x6 << 2)
label_2c46fc:
    if (ctx->pc == 0x2C46FCu) {
        ctx->pc = 0x2C46FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C46F8u;
        // 0x2c46fc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C4700u;
        goto label_2c4700;
    }
    ctx->pc = 0x2C46F8u;
    {
        const bool branch_taken_0x2c46f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C46FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C46F8u;
        // 0x2c46fc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c46f8) {
            ctx->pc = 0x2C4714u;
            goto label_2c4714;
        }
    }
    ctx->pc = 0x2C4700u;
label_2c4700:
    // 0x2c4700: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x2c4700u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
label_2c4704:
    // 0x2c4704: 0x24634460  addiu       $v1, $v1, 0x4460
    ctx->pc = 0x2c4704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17504));
label_2c4708:
    // 0x2c4708: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
label_2c470c:
    if (ctx->pc == 0x2C470Cu) {
        ctx->pc = 0x2C470Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4708u;
        // 0x2c470c: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C4710u;
        goto label_2c4710;
    }
    ctx->pc = 0x2C4708u;
    {
        const bool branch_taken_0x2c4708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C470Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4708u;
        // 0x2c470c: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4708) {
            ctx->pc = 0x2C4648u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c4648;
        }
    }
    ctx->pc = 0x2C4710u;
label_2c4710:
    // 0x2c4710: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c4710u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2c4714:
    // 0x2c4714: 0x3e00008  jr          $ra
label_2c4718:
    if (ctx->pc == 0x2C4718u) {
        ctx->pc = 0x2C4718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4714u;
        // 0x2c4718: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C471Cu;
        goto label_2c471c;
    }
    ctx->pc = 0x2C4714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C4718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4714u;
        // 0x2c4718: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C4714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C471Cu;
label_2c471c:
    // 0x2c471c: 0x0  nop
    ctx->pc = 0x2c471cu;
    // NOP
    ctx->pc = 0x2c4720u;
}
